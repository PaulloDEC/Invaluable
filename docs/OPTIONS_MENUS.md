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
