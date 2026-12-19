# Options menus: original layout and plans for the port

Paul's notes (December 2026): every entry in the original game's options menus, and points to consider when the menus are recreated with the port's new settings.

```
OPTIONS
├── Video Options
│   ├── Gore (ON/OFF)
│   ├── Mipmapping (ON/OFF)
│   ├── Lensflare Effects (ON/OFF)
│   ├── Corona Effects (ON/OFF)
│   ├── Red Gamma (% value)
│   ├── Blue Gamma (% value)
│   ├── Green Gamma (% value)
│   ├── Shadows (Disk Style/Projected)
│   ├── Frame Locking (ON/OFF)
│   ├── Video Texturing (ON/OFF)
│   ├── Bumpmapping (ON/OFF)
│   ├── Detail Level (Low/Med/High)
│   └── Back
├── Audio Options
│   ├── Master Volume (Gradient bar, steps unclear)
│   ├── Music Volume (Gradient bar, steps unclear)
│   ├── Sound Effects (ON/OFF)
│   ├── 3D Sound Effects (ON/OFF)
│   ├── Speaker Type (Headphones/Mono/Quad/Stereo/Surround)
│   ├── Speaker Geometry (Increments of 5, from 5 to 180 degrees)
│   └── Back
├── Control Options
│   ├── Player 1 Controls (Leads to a basic button remapping page)
│   │   ├── Forward (Choice of button input)
│   │   ├── Backpedal (Choice of button input)
│   │   ├── Turn Left (Choice of button input)
│   │   ├── Turn Right (Choice of button input)
│   │   ├── Fire Weapon (Choice of button input)
│   │   ├── Strafe (Choice of button input)
│   │   ├── Fire Grenade (Choice of button input)
│   │   ├── Switch Weapon (Choice of button input)
│   │   ├── Sidestep Left (Choice of button input)
│   │   └── Sidestep Right (Choice of button input)
│   ├── Player 2 Controls (Leads to a basic button remapping page)
│   │   ├── Forward (Choice of button input)
│   │   ├── Backpedal (Choice of button input)
│   │   ├── Turn Left (Choice of button input)
│   │   ├── Turn Right (Choice of button input)
│   │   ├── Fire Weapon (Choice of button input)
│   │   ├── Strafe (Choice of button input)
│   │   ├── Fire Grenade (Choice of button input)
│   │   ├── Switch Weapon (Choice of button input)
│   │   ├── Sidestep Left (Choice of button input)
│   │   └── Sidestep Right (Choice of button input)
│   ├── Setup Controllers
│   │   ├── Joystick Sensitivity (Low/Med/High)
│   │   ├── Force Feedback (ON/OFF)
│   │   ├── Force Feedback Strength (Low/Med/High)
│   │   └── Mouse Sensitivity (Low/Low-Med/Med/Med-High/High)
│   ├── Joystick Panel (This just opens up the Windows joystick settings)
│   └── Back
└── Back
```

Observations:

- A new area top-level area will be needed. I suggest renaming the current "Video Options" to "Graphics Options" and calling the new section "Display Options".
- "Display Options" would be where things like resolution, aspect ratio, fullscreen/windowed, framerate cap, antialiasing, texture filtering, downsampling, internal res multiplier, etc would live.
- I'm not sure what the existing "Frame Locking" option does, but if it's a framerate cap feature, it will be superseded by our new features and can be removed.
- The three colour gamma options are greyed out on my system. Not sure if they are needed.
- The "Joystick Panel" option is not really needed for modern users, who'd almost never need to look at the Windows joystick settings screen.
- References to "Force Feedback" could be rebranded to "Rumble", which is more familiar to modern users.
- Some of the audio options are quite unusual, like the "Speaker Geometry" option. We should examine each of those and determine if they are needed in a modern PC world.

Several aspects of the control settings will need a rethink. There's a few groups we'll need our menus to cater to (once we've got the modern twin-stick controls feature working):

	1) Keyboard only
	2) Mouse and keyboard (original control scheme)
	3) Mouse and keyboard (modern twin-stick controls)
	4) Controller (original control scheme)
	5) Controller (modern twin-stick controls)

Controls are currently handled in two areas; the rebinding pages ("Player 1 Controls" and "Player 2 Controls") and the "Setup Controllers" page. The latter only has a few entries at present, which is good as that gives us room to add new entries if necessary. The rebinding pages only offer straightforward "assign this key to this action" functionality, and we'll have to consider how those pages will present when the player wants to use modern twin-stick controls. Will that be enabled with a toggle in the "Setup Controllers" page? If it is enabled, how will rebinding work? We'll need to consider these things.
## Settings already in invaluable.ini that should become menu options

- Perspective ([gfx] perspective): "original" (the 640x480 look at any resolution, the default) or "screen" (the game's own behaviour: flatter and wider at high resolutions). Paul: the original is probably wide enough, but a wider view would appeal to some players.
- Resolution, fullscreen/windowed, supersampling (scale), anti-aliasing, texture filtering, vsync, frame cap, in-between frames (interpolate), 4:3 menus/HUD (keep_2d_aspect), smoothing of the 640x480 screens (smooth_2d).

## Added to invaluable.ini since these notes (8-12 December 2026)

Candidates for menu options, by where they would naturally sit:

- Display: **wide_view** (draw terrain and objects at the sides of wide screens; on by default), **menu_fps** (menu screens held to 60 so their animations run at the original speed), **max_fps** (a cap on all frames with in-between frames on; overlaps fps_limit, see below), **stretch** (4:3 screens stretched to fill instead of black bars), window **width/height** (the windowed size).
- Graphics: **shadow_distance** (how far projected shadows reach, x1-x10, default x2; sits naturally next to the original "Shadows (Disk Style/Projected)"), **anisotropy** (strength for texture filtering 3).
- Movies (new, or under Display/Graphics): **movie_fill** (scaled to fill the screen) and **movie_scanlines** (keep the intro movies' black lines).
- Controls: **controls** (modern twin-stick / original), **autofire** (fire by pushing the right stick, modern controls), **swap_players** (whoever starts with the controller is player 1).

Notes for the menu design:

- fps_limit (cap on the game's own frames) and max_fps (cap on all frames with interpolation) overlap and confuse; a menu could offer one "Frame rate limit" (Off / 30 / 60 / 120 / 144 / ...) mapped onto both.
- keep_2d_aspect (4:3 HUD and screens) and stretch (stretch them to fill) could be one three-way choice: 4:3 with bars / stretched / (HUD only at 4:3).
- With menu_fps in place, the original "Frame Locking" option may not be needed; check what it does before removing it.
- Settings that are for development or diagnosis stay in the ini only: renderer, backend, ddlog, log, hidpi, reserve_fallback, background_monitor, probes, hooks.
- Settings that need a restart (renderer, backend, hidpi, msaa? scale?) should say so in the menu, or be applied live where possible.

## Proposed sort (12 December 2026; Paul: drop redundant options and ones no reasonable user would turn off; those stay in the ini)

In the menus (new):
- Display: Menu scaling (smooth_2d: Sharp (default) / Smooth / Sharp pixels); Resolution; Fullscreen/Windowed; Vsync; Frame rate limit (one choice for fps_limit + max_fps); Motion smoothing (interpolate: it adds about 34 ms of delay, so some players may want it off); Anti-aliasing (one choice: Off, 2x/4x/8x MSAA, 2x supersampling: msaa + scale); Texture filtering (as the game asks / sharp pixels / smooth / anisotropic); Perspective (Original / Wide); Menus and HUD (4:3 / stretched: keep_2d_aspect + stretch); Movie scanlines (purists may want them).
- Controls: Control style (modern twin-stick / original); Autofire (modern only).

ini only (always on for nearly everyone, or for tinkerers): wide_view, menu_fps, movie_fill, smooth_2d, shadow_distance, anisotropy strength, swap_players, window width/height (the window can be resized), hidpi, and the development settings (renderer, backend, ddlog, log, reserve_fallback, background_monitor, probes, hooks).

Original options to check before keeping:
- Frame Locking: probably redundant (menu_fps, frame rate limit); find what it does.
- Mipmapping: off only makes distant textures shimmer; likely redundant with texture filtering.
- Red/Green/Blue Gamma: greyed out on Paul's PC (DirectDraw gamma ramps); could become one Brightness setting done by the renderer, or go.
- Joystick Panel: drop.
- Audio: 3D Sound Effects, Speaker Type, Speaker Geometry (Miles Sound System settings): check what they do on modern Windows.
- Setup Controllers: Force Feedback -> Rumble (on/off, strength); Joystick and Mouse Sensitivity only matter with original controls.

## Decisions (Paul, 12 December 2026)

- Structure: rename Video Options to Graphics Options and add Display Options; new control settings go in Setup Controllers.
- With modern controls, the Player 1/2 rebinding pages list and rebind the modern actions (move up/down/left/right, fire, grenade, next weapon).
- Settings apply live wherever reasonable; a "takes effect after restart" note only where live would be risky.
- Menus act when a key or button is pressed, not when it is let go.

## Findings on the original options (12 December 2026)

- **Frame Locking is not a frame cap.** It is config.txt's FrameScaling (0x536AD4), and it chooses how the level loop (game_RunLevel, game_b14.c ~3887 and ~4234) paces the game: with FrameScaling 0 a pass of the loop runs every 15 ms or more and the number of logic steps comes from the measured frame time (constants 0x487928 / 0x487998 / 0x487A28); with FrameScaling 1 a pass waits at least 32 ms and runs elapsed x 70 / 1000 steps, 2 to 7. Paul's logs (batches of 15 ms) show it at 0. With in-between frames the 15 ms pacing gives the smaller delay, so the port should probably fix it at 0 and take it out of the menu (ini only, or nowhere); check which menu label is which value first.
- Gamma: DisplayGammaRed/Green/Blue in config.txt (256 = normal), set through DirectDraw gamma ramps, which most modern drivers don't offer (hence greyed out). The OpenGL renderer could apply it itself (one Brightness setting, or the three).
- 3D sound: config.txt's 3D_Sound_Provider picks a Miles Sound System provider (the MSS*.M3D files: Fast 2D, DirectSound3D hardware/software, EAX, A3D, RSX, Dolby). On modern Windows only Fast 2D and the DirectSound3D software/hardware ones (emulated) do anything; EAX, A3D and RSX need hardware and drivers from the 90s. Speaker_Setup / Speaker_Orientation (speaker type and geometry) are Miles settings for those providers. To check in play: whether 3D sound on sounds any different, and whether the speaker settings change anything with Windows' own audio.
- The config.txt names of the Graphics options: ApplePieMode (Gore), FilterMode (probably Mipmapping), LensflareMode, CoronaMode, ShadowStyle, VideoTexture, BumpMapping, DetailLevel (the menu labels still to be matched one by one).
- Confirmed (Paul): Frame Locking ON = FrameScaling 1 (a pass at least every 32 ms, 2-7 steps), OFF = 0 (15 ms passes). Decision: the port fixes it at 0 (the smaller delay for in-between frames) and the option leaves the menu.
- Decisions (Paul): gamma becomes one Brightness setting done by the renderer. 3D sound left to Claude: plan is one "3D Sound" on/off (Miles Fast 2D vs DirectSound3D software, the only ones that work on modern Windows), with Speaker Type and Speaker Geometry dropped unless testing shows they change anything.

## How the options menus work (12 December 2026)

- **The options loop is 0x429560** (1434 bytes, original code; not converted). Both the front end (0x42A0EB) and the in-game Esc menu (0x42D965) call it, so the same pages serve both. Each pass it draws the background, then runs the current page's draw function and input function, then presents (0x424EC0, our gl_menu_present) and flips. The page is 0x1C2BFCC: 0 Options (draw 0x426A70, input 0x427E20), 1 Video (0x426BE0 / 0x427330), 2 Audio (0x4277E0 / 0x427BE0), 3 Control Options (0x428450 / 0x428610), 4 and 5 Player 1/2 Controls (0x428B00 / 0x429380, with the bindings copied in and out), 6 Setup Controllers (0x428040 / 0x4282A0).
- **Pages are hard-coded**: each draw function writes its entries with txt_DrawString(str_Get(n), x = 200, y, colour) at y = 0xA0, 0xB4, ... (20 pixels apart) on the 640x480 screen; the selected entry is 0x1C6C64C (1-based), drawn in 0x49D4A8 (cycling highlight), others 0x49D4AC, greyed 0x49D4B0, titles 0x49D4B4. Each input function moves the selection on up/down (skipping greyed entries) and changes the selected setting on left/right/select.
- **Input**: fn_004252d0 (C, ours) returns the presses: 1 up, 2 down, 0x10 right or select (Enter/Space/joystick), 0x20 left, 0x40 Escape. It waits inside for select/right/left and Escape to be let go (why the menus freeze while a key is held, and act on release). Left/right repeat with a delay set per entry (0x49D4EC / 0x49D4F4: 200/500 ms, 10 for sliders).
- **Strings**: misc\<language>.lbf; 2000 offsets, then the strings (str_Get). Unused in the shipped menus: GENERAL OPTIONS (184), POLY BACKBUFFER CLEARING (198/199), MIST DETAIL (200/201), S3TC, SOUND/GRAPHIC DETAIL.

## Proposal

1. **Take over the options loop in C** (convert 0x429560 and hook it, invaluable.exe only), keeping its drawing and flow, so pages can be added and changed. The DLL build keeps the original.
2. **Pages are written as small tables** (label, current value, the values to step through, greyed or not, what to do when changed), drawn with the game's own txt_DrawString in the same positions and colours, so they look like the originals. New labels are English text in our code (the font is upper case only); other languages fall back to English for the new entries.
3. **Options (page 0)**: GRAPHICS OPTIONS (the Video page, renamed), DISPLAY OPTIONS (new), AUDIO OPTIONS, CONTROL OPTIONS, BACK.
4. **Display Options (new page)**: menu scaling, resolution, fullscreen/windowed, vsync, frame rate limit, motion smoothing, anti-aliasing, texture filtering, perspective, menus and HUD (4:3 / stretched), brightness, movie scanlines. Applied live through the renderer (resolution and anti-aliasing rebuild its buffers); written to invaluable.ini.
5. **Graphics Options**: Gore, Lensflare, Corona, Shadows, Video Texturing, Bumpmapping, Detail Level (the original code for each). Frame Locking, Mipmapping and the three gamma entries go.
6. **Audio Options**: Master and Music volume, Sound Effects, 3D Sound (on/off); Speaker Type and Geometry go.
7. **Control Options / Setup Controllers**: Control Style (modern/original) and Autofire added; Force Feedback renamed Rumble (on/off, strength); joystick and mouse sensitivity greyed with modern controls; Joystick Panel goes.
8. **Act on press**: fn_004252d0 reports select and Escape when pressed (once per press) instead of waiting for release; holding left/right still repeats.
9. **Modern rebinding (pages 4/5)**: later, as its own step: modern actions need configurable bindings in dinput_sdl first.

Order: 1+2+3+4 (the framework and the page with the most new settings), then 5-7, then 8, then 9.

## Built (12 December 2026)

src/menu/options.c (invaluable.exe): the options loop's page calls are redirected (call sites 0x4297E5/EA page 0, 0x4297F4/F9 page 1, 0x42983D/42 page 2, 0x42989C/A1 page 3, 0x429AC9/CE page 6; each checked before patching).
- Page 0 shows the Options page (Graphics, Display, Audio, Control Options, Back) or the Display Options page (kept as page 0, g_sub).
- Graphics (page 1): Gore, Lensflare, Corona, Shadows, Video Texturing, Bumpmapping, Detail Level. Frame Locking is forced off when config.txt is read (core_config.c, INV_HOST).
- Audio (page 2): Master and Music volume (the original bars), Sound Effects, 3D Sound Effects (the game's own switch, with config.txt's provider).
- Control Options (page 3): Player 1/2 Controls, Setup Controllers, Back.
- Setup Controllers (page 6): Control Style, Autofire, Rumble (0x49B760), Rumble Strength (0x49B764), Joystick and Mouse Sensitivity (greyed with modern controls).
- Display Options also has Intro Movies ([gfx] intro_movies; the movie wrappers skip ragelogo/intro).
- The font register 0x12978C8 picks the font (3 large, 0 small), not the alignment; text wraps at the right edge, so long text near the bottom writes past the screen (the first crash).

### Menus act on press (12 Dec)

fn_004252d0 (game_b14.c), invaluable.exe only (inv_menu_enabled): Select, Back and Left/Right are
reported on the press instead of after the release (the original spins until they're let go). Each
counts once per press (edge against the last call; keys already held when a menu appears count as
already pressed). After Select/Back, inv_menu_hold (= in_after_movie) hides what's held from the game
until let go. Slider pages (0x49D4EC == 10) repeat Left/Right while held, after 300 ms. The key-binding
pages (0x1C2BFCC 4/5) keep the original release behaviour, since they read the next key straight away.

### Modern rebinding pages (12 Dec)

With modern controls, Control Options shows Keyboard and Mouse / Controller instead of Player 1 /
Player 2 Controls (those open the game's own pages 4/5 with original controls). Our pages are a
sub-state of page 3 (options.c g_bind): one entry per action with its binding, Defaults, Back.
Selecting an action waits for everything to be let go, then takes the first key/mouse button (or
controller button/trigger); Escape (or Start/B) cancels; an input already on another action swaps.
Presses are ignored for 250 ms after the wait ends. Bindings live in dinput_sdl.c (g_kbm, g_padb),
saved to [bindings] by name (SDL scancode names, Mouse1-5, SDL gamepad button strings,
lefttrigger/righttrigger). Fixed: moving with the left stick / D-pad, aiming (right stick, mouse),
the wheel as next weapon. Next weapon on a controller is now Y only by default (was Y or RB).

## Remaining tasks (12 Dec)

0. **First next session: smoother on slower machines** (Paul's 2017 ThinkPad log, Vega 10, 1080p 60 Hz:
   runs at 59-60 fps, 3-5 ms drawing, but frequent small hitches and some missed refreshes):
   a. Windows timer resolution was 10 ms there ("timer 10.00 ms"; 0.5 ms on the desktop only because
      other software raised it), so Sleep(1) in our frame waits overslept: call timeBeginPeriod(1)
      at start (timeEndPeriod at exit).
   b. The in-between delay rose to 94 ms at level start and crept down at 0.02 ms a frame (still
      49 ms 45 s later at 60 Hz): settle faster (scale the creep by frame time, or snap down once
      the batch window no longer needs it).
   c. Later, if needed: time each frame to when it will be shown (last flip + refresh period)
      rather than when drawing starts (3-5 ms of variation at 60 Hz).
1. **Camera smoothing** (docs/CAMERA.md, option A): the drawn camera follows the game's camera
   with a critically damped spring (position and angles), cuts jump; mouse aim must use the drawn
   camera. Setting Off / Light / Strong.
2. **Game Options page** (Paul): a new page; Options order becomes Display, Graphics, Game, Audio,
   Controls. Holds Camera Smoothing, Intro Movies, Movie Scanlines (and others, after Paul goes
   through the settings one by one).
3. **Translations** (on hold): the new menu text is English only (~60-80 strings). The game has 8
   languages (misc/*.LBF: English, German, French, Spanish, Italian, Dutch, Swedish, Portuguese;
   japanese.lbf is a copy of the Spanish). Plan: a string table per language chosen with the game's
   language; use only characters each LBF already uses (accented capitals); watch widths (German).
   First find how the game picks its language (not known yet).
4. **Demo checks** on the final build (`--all` and `--all --host`).

Dropped: mouse-aim ground projection (the current aim works well); movies drawn at the window's
resolution (movies look right as they are; it only mattered at low render scales).
Parked: Steam Deck / Proton (memory reservation rework).

### Game Options and camera smoothing (13 Dec)

Options page order is now Display, Graphics, Game, Audio, Controls, Back (options.c top_label;
g_leftTo = the entry a page returns to). Game Options is page 0 g_sub 3: Camera Smoothing,
Intro Movies, Movie Scanlines (the last two moved from Graphics; still in [gfx]). Camera smoothing
(interp.c cam_smooth, [game] camera_smoothing 0/1/2, default 2): the drawn camera position and angles close
1 - exp(-dt/T) of the gap each frame (T 60 / 120 ms); cuts (break, >2500 units, >45 degrees, big
time gaps) jump. Only the main camera (0x1F27530/0x1F27680), not the scripted one.
