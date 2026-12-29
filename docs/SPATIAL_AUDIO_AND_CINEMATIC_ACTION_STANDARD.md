# Spatial Audio and Cinematic Action Standard

## Creative objective
The sound and action presentation must create a convincing sense of presence: the audience should understand where events occur, what is important, and how the scene changes without losing dialogue clarity or player control. The target is premium cinematic impact, not uncontrolled loudness or constant spectacle.

## 1. Audio architecture

### Independent mix buses
Author and mix these as independently controllable buses:
- Dialogue and character performance
- Foley and movement
- Player and NPC actions
- Weapons or impact-like fictional effects, kept non-graphic
- Vehicles and machinery
- Environment and weather
- Music
- UI and accessibility cues
- Cinematic sweeteners and transitions

Bus separation is a production requirement. It enables dynamic mixing, accessibility controls, platform-specific balance, and clean dialogue prioritization.

### Spatial placement
- Use source-based 3D positioning for world sounds with authored attenuation and obstruction/occlusion behavior.
- Preserve stable world position for moving sources; pan and distance cues must follow the source rather than the camera arbitrarily.
- Use early reflections and environment reverb that reflect the current space: open waterfront, metal container corridors, enclosed repair shed, concrete security facility, and large conference hall.
- Use HRTF/binaural rendering where supported for headphone output.
- Use platform-supported surround or object-based spatial output only when the device, operating system, engine path, and output chain support it.
- Provide robust stereo and mono-compatible fallbacks. Never make a critical gameplay cue audible only in a rear or height channel.

### Dolby and format policy
Design assets and mixes to be compatible with a future Dolby Atmos delivery path where the target platform and licensing/encoding workflow permit it. Do not label the game Dolby Atmos certified, Atmos-enabled, or officially supported until the actual Unreal audio configuration, platform output path, required licensing, and final mix have been verified. A binaural headphone mix is a separate rendering path, not proof of Atmos support.

### Dialogue intelligibility
- Dialogue has priority over nonessential ambience and music.
- Apply controlled side-chain ducking to music and selected ambience during important lines.
- Keep voice tone, distance, room response, and perspective consistent with the visible speaker.
- Avoid excessive compression, clipping, harsh high frequencies, or artificial loudness.
- Keep subtitles synchronized with spoken lines and support adjustable subtitle size/background.

### Dynamic and contextual mix
- Transition ambience by district, interior/exterior state, weather, time, and narrative tension.
- Use smooth parameter transitions; avoid abrupt global volume changes.
- Reserve silence and reduced ambience for deliberate dramatic beats.
- Use loudness and peak targets appropriate to each platform's delivery specification; set final numerical targets during the mastering stage, not by guesswork.

## 2. Harbor sound identity
- Waterfront bed: distant surf, wind, gulls, ship engines, ropes, and dock structure movement.
- Freight yard: container resonance, distant reversing alerts, rolling carts, forklift movement, and PA announcements.
- Repair shed: close mechanical foley, tool handling, ventilation, and controlled room reflections.
- Security perimeter: radio traffic, electrical systems, gates, and restrained warning tones.
- Vael reveal: environmental perspective narrows briefly; a restrained, original tonal motif and spatial transition signal the impossible event without masking dialogue.

Every signature sound must have a defined source, distance, acoustic space, narrative purpose, loop/one-shot classification, variation plan, and mix priority.

## 3. Cinematic action language

### Audience perspective
Action scenes should feel physically present through motivated camera placement, readable geography, actor eyelines, believable inertia, layered foley, and responsive environmental sound. The camera must communicate the action rather than obscure it.

### Shot progression
Use authored coverage rather than one continuous shaky camera:
1. Establish geography and exits with a readable wide or medium-wide shot.
2. Move to an over-shoulder or profile angle that preserves screen direction.
3. Use controlled close coverage for character intent and reactions.
4. Use short, motivated tracking or lateral movement for changes in position.
5. Return to a stable readable composition before player control resumes.

### Choreography principles
- Prioritize anticipation, readable movement, spacing, timing, and clear cause-and-effect.
- Keep action non-graphic; communicate impact through performance, sound, camera response, and environmental reaction rather than injury detail.
- Avoid excessive camera shake, rapid cuts, prolonged slow motion, or repeated identical impact sounds.
- Preserve the player's spatial understanding and agency. Any temporary cinematic takeover must have a clear beginning, end, and gameplay handoff.
- Provide a reduced-camera-motion option and avoid disorienting flashes or unnecessarily aggressive audio peaks.

### Camera and sound synchronization
- Camera movement, actor movement, foley, environmental response, music accents, and dialogue must be authored against a shared beat timeline.
- Impacts should have a dry transient, body resonance, and environment tail appropriate to the material and distance; do not use one generic impact for every surface.
- Cloth, footwear, breath, props, and nearby set dressing should respond as separate layers.
- Sound perspective must match the camera perspective without falsely relocating the source in the world.
- Leave short perceptual gaps between major beats so the audience can read each action.

## 4. Player control and accessibility
- Keep gameplay input responsive outside authored cinematic locks.
- Communicate when control is temporarily limited and restore it predictably.
- Support subtitle controls, dialogue volume, music volume, effects volume, dynamic-range presets, mono compatibility, and camera-motion reduction.
- Provide headphone, stereo, and surround/spatial output profiles where supported.
- Avoid relying on audio alone for mission-critical information; pair key cues with visual or subtitle indicators.

## 5. Platform profiles
### Windows PC
Target high-quality spatial rendering where the output device and software path support it. Offer user-selectable headphone, stereo, and compatible surround modes.

### Android
Use device-aware quality settings, restrained voice count, efficient ambience layering, and stable stereo/headphone output. Spatial features must gracefully fall back when unavailable and must not compromise frame pacing or dialogue clarity.

## 6. Asset and implementation requirements
Each sound asset record should include:
- Stable asset ID and source/provenance
- Bus assignment and priority
- Intended distance and spatial behavior
- Loop/one-shot classification and variation set
- Interior/exterior and surface context
- Loudness/peak review status
- Localization and subtitle relationship where applicable
- Platform variants and memory/voice budget

Each cinematic action sequence should include:
- Sequence and beat IDs
- Starting gameplay state and control-lock policy
- Camera framing, lens/FOV, movement, and screen direction
- Character intent, eyelines, and movement timing
- Foley, environment, music, and dialogue cues
- Transition back to player control
- Accessibility alternatives and review status

## 7. Production gates
- **Design gate:** approved sound map, bus taxonomy, action beat sheet, and camera coverage.
- **Asset gate:** original/cleared recordings, designed effects, foley, and music stems with provenance.
- **Integration gate:** authored Unreal audio routing, attenuation, spatialization, reverb, dialogue ducking, and cinematic cue integration.
- **Mix gate:** reviewed headphone, stereo, mono, and supported surround/spatial paths.
- **Platform gate:** measured performance and verified output behavior on representative Windows and Android devices.

This document is a production standard. It does not mean Dolby certification, final mixes, recorded assets, cinematic sequences, or platform verification already exist.
