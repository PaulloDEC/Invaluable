# Camera (research, 12 Dec 2026)

Why the camera follows the player in jerky steps, and what could be done.

## How it works

The camera runs on **camera nodes** placed in each level: a table at 0x1BC3C60, 0x24 bytes each
(count 0x1BC2C18): position (+0, +4, +8), a pull-back distance (+0xC), angles (+0x10/+0x12), rotation
speed (+0x14), flags (+0x1C: 1 lock x, 4 lock z, 0x20 track sideways only, 0x40 has neighbours,
0x80 unused), neighbour links (+0x20/+0x22) and a tilt (+0x1E).

- **0x405540** camera reset (level start, respawn): the nearest node to the player, camera placed
  from it.
- **0x405140** the focus point (0x1F27670): player 1, player 2, or a point between the two (the
  factor at 0x48730C) when both play; 0x49A5E8 blends over a switch of player.
- **0x406110** the per-step update (one call per 15 ms logic step):
  - picks the active node: the nearest, or one of its two neighbours, from where the focus is;
  - **between nodes** (0x1F2763C set): every camera value (position 0x1F275C0, angles 0x1F27578,
    distance 0x1F27654, tilt) is a straight blend from the old node to the new one, with the
    factor 0x1F27648 = how far the *player* has gone along the line between the two nodes (not
    time). It snaps to the new node at the end (factor -100/-200 markers);
  - **on a node**: the camera's position moves towards the focus with `vec_StepTowards(..., 40, 20,
    40)`: up to 40 units a step on x and z **separately**, then stops dead on reaching it; its angles
    turn towards the node's with `ang_StepTowards(..., 0x100)`: a fixed 0x100 a step (about 94
    degrees a second), starting and stopping at full speed;
  - the pull-back (0x1F27548) moves towards its target by fixed amounts (0x487380/0x487384 a step);
  - result: camera position 0x1F27530, angles 0x1F27680 (yaw 0x1F27682 also gets the node's
    rotation speed added).
- **0x4058E0** (another camera mode, 0x1F2754C): turns to follow the player's facing with a speed
  that ramps up by 0x40 and down by 0x20 a step.

## Why it looks jerky

Every follower is **constant speed with a hard stop**, never eased:
1. Position: 40 units a step on each axis separately. The player runs at about 30 a step, so the
   camera usually keeps up exactly; but whenever it falls behind (a turn, a node change, a dash),
   it moves at full speed, and on x and z independently, so the direction of its motion kinks when
   one axis catches up before the other, then stops at once. Around corners this reads as a jolt.
2. Angles: a fixed turn rate that starts and stops instantly. Small adjustments become short
   constant-speed nudges.
3. Node changes: the blend follows the player's position along the line between nodes, so the
   camera's speed through the change is whatever the player does (stop, turn back, strafe) and it
   snaps at the end of the change.
4. Each is per 15 ms logic step; Invaluable's in-between frames already smooth *within* a step, so
   the remaining jerks are these speed changes, not the step rate.

## What could be done

- **A. Smooth the camera that's drawn (recommended first).** In interp.c, after the in-between
  camera is worked out, follow it with a critically damped spring (smooth start and stop, no
  overshoot), for position and angles, drawn only: the game's own camera (used by the logic, the
  modern controls' directions, the demos) is untouched. One setting, e.g. `[gfx] camera_smoothing`
  off / light / strong (time constant about 60 / 120 ms). Risks: a little lag, so aiming at the
  mouse pointer must use the drawn camera (it projects through cam_WorldToView, which the renderer
  sets, so it should already follow); cuts (level start, respawn, scripted cameras 0x1D09700) must
  jump, not glide (detect a large jump and reset the spring). Effort: small.
- **B. Ease the game's own followers.** Replace the two step functions in 0x406110 with eased ones
  (speed proportional to the distance, capped, both axes together), and drive node changes by time
  as well as position. Better at the source, but changes the game's camera logic (invaluable.exe
  only; demos must keep the original), and needs care with the node flags. Effort: medium.
- A first step either way: log camera position/angle changes per step around a corner to confirm
  which of 1-3 dominates in the moments Paul sees.
