# Technical Architecture

## Runtime module
The initial C++ runtime module is `SignalBeneath`. The project descriptor targets Windows and Android. This is an evolving source foundation, not a complete playable game.

## Current source layout
- `SignalBeneath.uproject` — Unreal project descriptor.
- `Source/SignalBeneath/` — runtime gameplay module.
- `Public/Characters` and `Private/Characters` — third-person player character, camera, component composition, and data-driven character profile schema.
- `Public/World` — data-driven district profile schema.
- `Public/Audio` — data-driven audio mix profile schema for output intent, bus levels, dialogue priority, dynamic range, spatialization preferences, and accessibility fallbacks.
- `Public/Interaction` and `Private/Interaction` — interactable interface and trace-based interaction component.
- `Public/Dialogue` and `Private/Dialogue` — branching dialogue, choice consequences, and per-line performance metadata.
- `Public/Missions` and `Private/Missions` — mission records, objective progression, and save-subsystem persistence hooks.
- `Public/Save` and `Private/Save` — local save model, story flags, character relationship values, mission history, and save subsystem.
- `Config/` — initial engine and transitional input defaults.
- `docs/` — design, architecture, character bible, world art direction, cinematic standard, voice workflow, Harbor asset plan, roadmap, and vertical-slice definition.

## Runtime system boundaries
1. **Character:** movement, camera, interaction, dialogue, and mission component ownership.
2. **Character data:** `USBCharacterProfile` provides editor-authored identity, visual, costume, palette, voice-direction, and performance metadata. It is a data schema; approved character Data Asset instances and final production models still need to be authored in Unreal Editor.
3. **Interaction:** visibility-channel trace, interactable interface, contextual prompt retrieval, and interaction dispatch.
4. **Dialogue:** data-driven nodes, choices, next-node routing, speaker identity, line performance direction, emotional intent, physical action, post-line hold, and Blueprint event dispatch.
5. **Choice consequences:** each dialogue choice can write a story flag and/or adjust a character relationship through `USBSaveSubsystem`. Consequences are applied when the choice is selected. The presentation layer must still consume line performance metadata to drive facial/body animation, timing, and cinematic behavior.
6. **Mission:** mission activation, objective completion, terminal states, update notifications, and persistence of the active mission record.
7. **Story state:** integer story flags and character relationship values, exposed through the save subsystem for Blueprint and gameplay use.
8. **Persistence:** local save object for chapter, current mission, mission history, story flags, character relationships, and save timestamp.
9. **District data:** `USBDistrictProfile` provides editor-authored identity, layout, material, lighting, audio, navigation, and platform presentation notes. It does not itself create or stream a level.
10. **World:** district streaming, world state, traffic, and pedestrian runtime systems remain planned.
11. **Vehicle:** planned enter/exit, driving model, camera, and input mapping.
12. **Mobile:** planned touch UI, scalable controls, quality profiles, and device-aware settings.
13. **Audio presentation:** `USBAudioMixProfile` defines editor-authored mix intent and output preferences. Actual submix routing, spatialization, attenuation, reverb, ducking, platform output configuration, and authored audio assets remain integration work.
14. **Cinematic action:** the production standard defines camera coverage, readable choreography, synchronized sound beats, accessibility, and gameplay handoff. A runtime sequence player and authored cinematic assets are not yet implemented.

## Persistence behavior
- Mission start, objective completion, and mission failure update the in-memory save model through `USBSaveSubsystem`.
- Dialogue choices can update persistent story flags and character relationship values in the in-memory save model.
- The game must still call `SaveProgress` at an appropriate checkpoint or save point to write the in-memory model to a slot.
- Story flags use integer values so narrative branches can store simple states or compact consequence values.
- Character relationship values are clamped to the range -100 through 100.
- The save schema is currently version 2. A formal migration path for future schema changes remains required.

## Engineering constraints
- Keep reusable gameplay behavior in C++; expose tuning and presentation to Blueprints.
- Migrate the transitional input layer to Enhanced Input before production control authoring.
- Avoid hard dependencies on paid online services.
- Keep credentials out of source control.
- Use platform-specific scalability settings.
- Record provenance and licensing for third-party assets.
- Character identity and district art direction must follow the canonical production documents; do not improvise alternate faces, costume palettes, accents, or architectural styles without a reviewed change.

## Current limitations
- No authored maps, meshes, animation assets, sound recordings, final audio mixes, UI widgets, or full mission content are included yet.
- `USBAudioMixProfile` is a data schema only. No Dolby Atmos certification or verified Atmos output path is claimed; actual format support depends on engine configuration, platform, device, licensing, and final verification.
- Cinematic action standards are documented, but no final choreographed sequences, camera tracks, synchronized foley, or action animation assets are included yet.
- Character and district C++ Data Asset schemas exist, but editor-authored instances, final models, rigs, materials, animation, voice recordings, and levels do not yet exist in the repository.
- Dialogue metadata is authored as data, but no cinematic/animation presentation layer currently consumes emotional intent, physical action, or hold duration.
- Mission state is copied into the in-memory save model, but loading a save does not yet restore the mission component's active runtime state.
- The save subsystem does not yet automatically write to disk after every state change; call `SaveProgress` at designed save points.
- Initial keyboard mappings are transitional.
- No build, test, or runtime verification has been performed.
