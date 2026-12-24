cmake_minimum_required(VERSION 3.20)
project(Invaluable C RC)

# The hook DLL is loaded into the 32-bit go_start.exe, so it must be 32-bit.
if(NOT CMAKE_SIZEOF_VOID_P EQUAL 4)
    message(FATAL_ERROR "Invaluable must be built as 32-bit (x86). With Visual Studio: cmake -A Win32")
endif()

set(INV_COMMON_SOURCES
    src/hook/dllmain.c
    src/hook/hook.c
    src/hook/log.c
    src/hook/test.c
    src/hook/probes.c
    src/hook/crash.c
    src/hook/diff.c
    src/hook/stub.c
    src/hooks_table.c
    src/game/fe_hiscore.c
    src/game/core_math.c
    src/game/core_sys.c
    src/game/core_config.c
    src/game/rnd_models.c
    src/game/lvl_setup.c
    src/game/scr_vm.c
    src/game/scr_ops9.c
    src/game/scr_ops10.c
    src/game/game_b11.c
    src/game/game_b12.c
    src/game/game_b13.c
    src/game/game_b13b.c
    src/game/game_b13_hand.c
    src/game/game_b14.c
    src/game/game_b14_hand.c
    src/game/wide_draw.c
    src/game/shadow_order.c
    src/game/game_b14b.c
    src/game/game_b14c.c
    src/game/game_b15.c
    src/game/game_m2.c
    src/game/game_m2b.c
    src/input/menu_press.c
)

# SDL3 (static), for invaluable.exe's input and window (port milestone 3). Built with the same
# static C runtime as Invaluable, and without the parts not used.
set(CMAKE_MSVC_RUNTIME_LIBRARY "MultiThreaded$<$<CONFIG:Debug>:Debug>")
include(FetchContent)
FetchContent_Declare(SDL3 GIT_REPOSITORY https://github.com/libsdl-org/SDL.git GIT_TAG release-3.2.10)
set(SDL_SHARED OFF CACHE BOOL "" FORCE)
set(SDL_STATIC ON CACHE BOOL "" FORCE)
set(SDL_TEST_LIBRARY OFF CACHE BOOL "" FORCE)
set(SDL_TESTS OFF CACHE BOOL "" FORCE)
set(SDL_EXAMPLES OFF CACHE BOOL "" FORCE)
set(SDL_AUDIO OFF CACHE BOOL "" FORCE)
set(SDL_GPU OFF CACHE BOOL "" FORCE)
set(SDL_RENDER OFF CACHE BOOL "" FORCE)
set(SDL_CAMERA OFF CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(SDL3)

add_library(invaluable SHARED src/hook/smack_proxy.c ${INV_COMMON_SOURCES})

target_include_directories(invaluable PRIVATE src src/game)
target_link_libraries(invaluable PRIVATE winmm)  # timeGetTime

# Build identifier shown in invaluable.log (GitHub Actions passes the commit id).
set(INV_BUILD_ID "local" CACHE STRING "Build identifier written to the log")
target_compile_definitions(invaluable PRIVATE INV_BUILD_ID="${INV_BUILD_ID}")

# The DLL stands in for the game's smackw32.dll.
set_target_properties(invaluable PROPERTIES OUTPUT_NAME "smackw32" PREFIX "")

if(MSVC)
    # /arch:IA32 = x87 floating point only, matching the original game's maths bit for bit.
    target_compile_options(invaluable PRIVATE /arch:IA32 /W3)
    target_compile_definitions(invaluable PRIVATE _CRT_SECURE_NO_WARNINGS)
    # A map file lets tools check the compiled x87 code against the original's.
    target_link_options(invaluable PRIVATE /MAP)
    # Static runtime: the DLL needs no Visual C++ redistributable.
    set_property(TARGET invaluable PROPERTY MSVC_RUNTIME_LIBRARY "MultiThreaded$<$<CONFIG:Debug>:Debug>")
else()
    # MSVC only for now: it exports __stdcall functions with the decorated names the game
    # imports (_SmackOpen@12 etc.). GCC/Clang drop the leading underscore, so the game
    # would not find them.
    message(FATAL_ERROR "Build Invaluable with MSVC (Visual Studio 2022, -A Win32).")
endif()

# invaluable.exe (port milestone 1, docs/PORT.md): maps go_start.exe at 0x400000 itself and runs it
# with the same patches and hooks linked in. Linked well away from the game's range, at a fixed
# address, so that range stays free.
# Since the Proton/Wine work it is a DLL, invaluable_core.dll, started by invaluable.exe
# (src/host/stub.c), whose own image covers the game's address range (see there).
add_library(invaluable_host SHARED src/host/host.c src/host/core.rc src/host/soundbank.c src/gfx/ddwrap.c src/gfx/ddwrap_gen.c
    src/gfx/ddgl.c src/gfx/ddgl_gen.c src/input/dinput_sdl.c src/gfx/hud2d.c src/gfx/shot.c src/gfx/interp.c src/menu/options.c ${INV_COMMON_SOURCES})
target_include_directories(invaluable_host PRIVATE src src/game)
target_link_libraries(invaluable_host PRIVATE winmm opengl32 gdi32 SDL3::SDL3-static)
target_compile_definitions(invaluable_host PRIVATE INV_BUILD_ID="${INV_BUILD_ID}" INV_HOST=1)
set_target_properties(invaluable_host PROPERTIES OUTPUT_NAME "invaluable_core" PREFIX "")
if(MSVC)
    target_compile_options(invaluable_host PRIVATE /arch:IA32 /W3)
    target_compile_definitions(invaluable_host PRIVATE _CRT_SECURE_NO_WARNINGS)
    target_link_options(invaluable_host PRIVATE /MAP /BASE:0x20000000 /FIXED /DYNAMICBASE:NO)
    set_property(TARGET invaluable_host PROPERTY MSVC_RUNTIME_LIBRARY "MultiThreaded$<$<CONFIG:Debug>:Debug>")
endif()

# invaluable.exe: the launcher. No C runtime, linked at 0x3F0000, its 30 MB of uninitialised data
# covering 0x400000-0x216D000 (src/host/stub.c).
add_executable(invaluable_stub WIN32 src/host/stub.c src/host/stub.rc)
set_target_properties(invaluable_stub PROPERTIES OUTPUT_NAME "invaluable")
target_link_libraries(invaluable_stub PRIVATE kernel32 user32)
if(MSVC)
    target_compile_options(invaluable_stub PRIVATE /GS- /O1)
    target_link_options(invaluable_stub PRIVATE /NODEFAULTLIB /ENTRY:stub_entry /SUBSYSTEM:WINDOWS
        /BASE:0x3F0000 /FIXED /DYNAMICBASE:NO /MAP)
endif()
add_dependencies(invaluable_stub invaluable_host)
