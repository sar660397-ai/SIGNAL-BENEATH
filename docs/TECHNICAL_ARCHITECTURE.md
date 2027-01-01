# Technical Architecture

## Runtime module
The initial C++ runtime module is `SignalBeneath`. The project descriptor targets Windows and Android and pins the Unreal Engine association to 5.5, matching the target include-order baseline. Enhanced Input is enabled as a project plugin, but the current player bindings remain transitional legacy mappings. This is an evolving source foundation, not a complete playable game.

## Current source layout
- `SignalBeneath.uproject` — Unreal project descriptor.
- `Source/SignalBeneath/` — runtime gameplay module.
- `Public/Characters` and `Private/Characters` — third-person player character, camera, movement, configured jump/interact bindings, component composition, and data-driven character profile schema.
- `Public/World` — data-driven district profile schema.
- `Public/Audio` — data-driven audio mix profile schema for output intent, bus levels, dialogue priority, dynamic range, spatialization preferences, and accessibility fallbacks.
- `Public/Interaction` and `Private/Interaction` — interactable interface and trace-based interaction component. The current source scans at a 10 Hz component tick, emits focus-change events only when the target/prompt changes, and refreshes the trace at interaction time to avoid stale-target activation.
- `Public/Dialogue` and `Private/Dialogue` — branching dialogue, choice consequences, and per-line performance metadata.
- `Public/Missions` and `Private/Missions` — mission records, objective progression, and save-subsystem persistence hooks.
- `Public/Save` and `Private/Save` — local save model, story flags, character relationship values, mission history, and save subsystem.
- `Config/` — shared game-mode defaults plus platform-specific Windows and Android renderer baselines; transitional legacy input defaults.
- `docs/` — design, architecture, character bible, world art direction, cinematic standard, voice workflow, Harbor asset plan, roadmap, and vertical-slice definition.

## Runtime system boundaries
1. **Character:** movement, camera, interaction, dialogue, and mission component ownership.
2. **Character data:** `USBCharacterProfile` provides editor-authored identity, visual, costume, palette, voice-direction, and performance metadata. It is a data schema; approved character Data Asset instances and final production models still need to be authored in Unreal Editor.
3. **Interaction:** visibility-channel trace, interactable interface, contextual prompt retrieval, and interaction dispatch.
4. **Dialogue:** data-driven nodes, choices, next-node routing, speaker identity, line performance direction, emotional intent, physical action, post-line hold, and Blueprint event dispatch. Dialogue assets are validated at start for unique IDs, required text/speaker fields, bounded timing, valid destinations/consequences, and reachability from the selected entry node. Nodes support either a linear next-node continuation or player choices, never both; the component exposes an explicit continue action for linear/terminal lines.
5. **Choice consequences:** each dialogue choice can write a story flag and/or adjust a character relationship through `USBSaveSubsystem`. The current source validates a non-terminal next-node reference and commits both consequence fields through one validated save-subsystem operation before advancing, preventing malformed routing or a missing persistence service from silently dropping or partially applying a consequential choice. The presentation layer must still consume line performance metadata to drive facial/body animation, timing, and cinematic behavior.
6. **Mission:** mission activation, objective completion, terminal states, update notifications, and persistence of the active mission record. The current source rejects missing or duplicate objective IDs, prevents replacing an already-active mission, commits a candidate mission record before changing the live component state, and restores the active record after a successful save load; a missing save service therefore cannot produce a reported-success mission transition.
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
- The save schema is version 3. Source now includes a narrow version-2-to-version-3 migration that maps the retired THE_LEAK chapter identifier to canonical SAHARA while preserving other serialized fields. This source change has not been compiled or verified. The current source validates canonical chapter IDs and mission/objective record integrity, preserves the previous primary save as a single `_Backup` slot before overwriting, and falls back to that backup when the primary is missing or invalid. Active mission runtime restoration is also wired to successful load. These source safeguards remain uncompiled and unverified. Atomic file replacement, multi-generation recovery, interrupted-write simulation, corruption-injection coverage, and platform interruption handling remain open release requirements.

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
- Mission state is copied into the in-memory save model. The current source now broadcasts a successful save-load event and mission components subscribe to restore the active mission record, including when a save is loaded after the component begins play. This source integration remains uncompiled and unverified.
- The save subsystem does not automatically write to disk after every state change; call `SaveProgress` at designed save points. The current source migrates version-2 saves, validates canonical chapter and mission/objective data, and uses one last-known-good backup slot. The migrated data is persisted on the next successful SaveProgress call. Version-1 and unknown legacy formats are rejected rather than guessed.
- Initial keyboard mappings are transitional. Enhanced Input is enabled but mapping contexts, input actions, remapping, and Android touch bindings are not yet integrated.
- Windows and Android now have separate renderer ini baselines; these are configuration starting points, not evidence of performance or device compatibility.
- No build, test, or runtime verification has been performed. The version-3 save migration, backup-slot fallback, save-data validation, dialogue graph validation, linear continuation, destination and atomic in-memory consequence guard, transactional mission-state updates, active-mission restoration on save-load, objective-ID validation, throttled interaction focus events, stale-target revalidation, configured jump input binding, and platform-specific renderer ini baselines are source-authored but remain unverified.


---

## 15. Next-generation gameplay architecture — planned, not implemented

The following systems extend the existing C++/Blueprint foundation. They are design targets and must not be described as implemented until source, assets, integration, and review evidence exist.

### 15.1 Persistent world-state service
- Maintain a typed, chapter-scoped world-state model separate from transient mission variables.
- Store story flags, enum states, numeric relationship values, evidence provenance, discovered locations, mission history, and selected world-state consequences.
- Provide one authoritative read/write interface; avoid separate copies of the same fact in dialogue, mission, and world actors.
- Support event records for major changes so the journal and world presentation can explain why a state changed.
- Keep local presentation state separate from canonical story state.

### 15.2 NPC schedule and reaction framework
- Use data-authored schedule blocks, home/work/leisure anchors, district assignment, and event overrides.
- Build a small, high-quality population first. Prefer believable schedules and contextual reactions over high NPC counts.
- Use distance-based update tiers: full behavior near the player, simplified schedule/state updates at medium distance, and low-cost population representation at far distance.
- Use deterministic schedule seeds and save only meaningful deviations; do not serialize every frame of ambient behavior.
- Story events may alter selected dialogue, crowd density, access states, signage, and ambient broadcasts.
- Crowd simulation must have explicit PC and Android budgets and safe fallback behavior.

### 15.3 Faction and relationship model
- Separate individual character relationships from faction standing and evidence confidence.
- Model faction relationships as data-driven values with named thresholds and explicit consequences.
- Do not infer guilt, hostility, or allegiance from silence, absence, low trust, or an unverified lead.
- Keep hidden faction membership hidden until a story-authorized reveal.
- Record the provenance of every faction inference: testimony, document, observation, or confirmed event.

### 15.4 Investigation and evidence graph
- Represent evidence as records with stable IDs, source, acquisition scene, confidence, attribution, and links to related people/places.
- Distinguish clue discovered, clue interpreted, lead corroborated, and fact confirmed.
- Allow the player to form hypotheses without converting those hypotheses into objective world facts.
- Use an evidence board/journal as a presentation layer over canonical evidence data, not as a second source of truth.
- Preserve evidence provenance across chapters and save migrations.

### 15.5 Mission and consequence framework
- Missions use stable IDs, explicit prerequisites, objective states, optional branches, and terminal outcomes.
- Each branch declares its state reads and writes.
- Validate mutually exclusive choices and enum domains at authoring boundaries.
- Keep educational completion flags separate from story-critical permissions and outcomes.
- Use soft recovery for missed prompts and optional clues; avoid punitive countdowns that contradict the story's safety framing.

### 15.6 World streaming and rendering policy
- World Partition and HLOD are candidates for the Windows PC world once the approved map scale and streaming topology justify them.
- Android must use a separately profiled world partition/level-streaming strategy; do not assume PC World Partition settings or asset density transfer directly.
- Nanite and Lumen are selective PC options, not unconditional requirements. Choose them per environment, target GPU tier, and measured cost.
- Android should prioritize controlled geometry, material complexity, texture memory, shadow cost, view distance, draw calls, and thermal stability. Use baked or simplified lighting where appropriate.
- PC and Android must share gameplay rules, canonical character identity, mission logic, and navigation semantics while using different rendering budgets.
- Use HLOD, occlusion, texture streaming, instancing, and level partitioning only where they solve measured or anticipated scale problems.

### 15.7 Input, UI, and accessibility
- Move production controls to Enhanced Input with separate PC and Android mapping contexts.
- PC supports remapping and mouse/keyboard; controller support remains a design decision to be finalized before control lock.
- Android supports configurable touch zones, camera sensitivity, contextual action buttons, safe-area handling, and scalable UI.
- All essential information must have a non-color cue and a text/icon equivalent.
- Include subtitle size/background, speaker labels, subtitle timing, dialogue/music/effects levels, mono compatibility, camera-motion reduction, and readable interaction prompts.
- Ensure all puzzle interactions are usable with touch and do not depend on tiny precision targets.

### 15.8 Audio and cinematic presentation
- Keep the existing audio bus taxonomy and spatial-audio standard as the authoring source of truth.
- Add adaptive ambience states driven by district, interior/exterior, weather, time, crowd activity, and narrative state.
- Dialogue remains intelligible above music and ambience; spatial cues must have stereo/mono fallbacks.
- Per-line performance metadata must be consumed by a presentation layer before it is considered an implemented facial/body performance feature.
- Dolby Atmos is not a current feature claim; any future support requires platform path, licensing, mix, and verification.

### 15.9 Save integrity and migration
- Current save schema is version 3. A narrow source migration maps legacy version-2 THE_LEAK chapter IDs to SAHARA. Future persistent-field changes still require explicit versioned migrations.
- Extend the current single-backup strategy with atomic checkpoint writes, multi-generation backup/restore, corruption-injection coverage, and a clear user-facing save status before release.
- Complete authored checkpoint orchestration and verify mission restoration on target devices; the source foundation now restores the active mission record after a successful load, but the integration remains unverified.
- Validate chapter-end state contracts before transition.
- Do not make cloud saves or online account services a hard dependency.

### 15.10 Performance instrumentation and release gates
- Define target device tiers before numeric performance budgets.
- Track frame pacing, memory, loading, shader compilation/stutter, input latency, thermal behavior, audio voices/memory, and save latency.
- Profile representative scenes, not empty test maps alone.
- Do not publish frame-rate, battery, memory, or platform compatibility claims without measurement on named hardware.
- No profiling, build, or test activity is authorized or claimed in this documentation-only revision.
