# SIGNAL BENEATH — Eight Critical Quality-Gap Closure Specification

**Status:** Production specification committed; implementation and runtime verification remain pending.
**Scope:** Windows PC and Android. Applies to the complete four-chapter campaign and the Harbor vertical slice.
**Authority:** This document supplements (and does not override) GAME_DESIGN, TECHNICAL_ARCHITECTURE, PRODUCTION_ROADMAP, CHARACTER_BIBLE, WORLD_ART_DIRECTION, CINEMATIC_PRESENTATION_STANDARD, SPATIAL_AUDIO_AND_CINEMATIC_ACTION_STANDARD, INTERNATIONAL_RELEASE_AND_ACCESSIBILITY_STANDARD, and the campaign state registry.

## Quality principle

“AAA” is not a property that can be established by prose, a feature list, or a high graphics setting. It is a production outcome demonstrated by authored assets, integrated systems, repeatable review evidence, accessibility, stability, and measured performance on named target hardware. The project must not claim AAA status or feature completion before those gates are met.

## 1. Character identity, models, materials, and rigging

**Gap:** Character schemas and design documentation exist, but final production character assets and editor-authored instances are not present.

**Closure specification**
- Approve a canonical asset package for Rey, Juno, Vael, Mara, Halden, and recurring cast: front/profile/three-quarter/back turnarounds, neutral and expressive face sheets, costume layers, material callouts, scale references, and silhouette tests.
- Establish a shared human/alien rig strategy with documented skeleton conventions, retargeting rules, facial rig controls, corrective deformation policy, and attachment sockets.
- Define physically based material authoring standards for skin, hair, cloth, metal, glass, wet surfaces, and alien materials; provide calibrated reference lighting.
- Create LOD and platform variants without changing character identity, costume canon, or readable silhouette.
- Store source files, exports, texture settings, provenance, and license records together.

**Acceptance evidence:** approved turnarounds; final meshes and materials; rig validation record; facial-expression coverage; LOD review; provenance/license record. No character is “final” while only a C++ data schema exists.

## 2. Animation, locomotion, facial performance, and cinematic acting

**Gap:** Dialogue contains performance metadata, but no complete presentation layer consumes it; final animation assets and cinematic sequences are not present.

**Closure specification**
- Build a unified locomotion set: idle variants, starts/stops, walk/jog/run, turns, crouch if story-authorized, traversal, interaction, reaction, and recovery.
- Use animation state machines and motion matching only where justified by the authored movement set and target budgets; define deterministic fallback behavior.
- Bind dialogue emotion, physical action, and post-line hold metadata to facial pose, body performance, gaze, lip-sync, subtitle timing, and camera coverage.
- Provide interruptible transitions and gameplay handoff rules so cinematics never strand the player or desynchronize mission state.
- Use performance capture only if consent, processing, licensing, and retargeting quality are documented; hand-keyed animation remains a valid production method.

**Acceptance evidence:** approved animation library; facial and body performance review; dialogue-to-animation mapping; cinematic timing sheet; transition and interruption review.

## 3. World environments, level design, and environmental storytelling

**Gap:** District profiles and art direction are specifications, not authored playable environments. The Harbor slice is a plan rather than a completed level.

**Closure specification**
- Complete the Harbor vertical slice first: blockout, traversal graph, sightlines, interaction spaces, landmarks, mission route, pursuit route, safe fallback route, and final art pass.
- Build reusable modular kits with consistent grid, pivot, collision, texel-density, material-instance, naming, and LOD rules.
- Every district must have a visual identity, navigation hierarchy, landmark language, ambient narrative layer, and mission-state-dependent changes.
- Use World Partition/HLOD selectively for PC after scale and streaming topology are approved. Android receives a separately authored and profiled streaming strategy; never assume PC settings transfer.
- Keep critical mission navigation legible under all lighting/weather states; optional environmental details must not obscure objectives or accessibility cues.

**Acceptance evidence:** playable Harbor level; documented traversal and mission routes; lighting and readability review; modular kit inventory; PC/Android streaming design.

## 4. Gameplay systems, AI, interaction, and living-world behavior

**Gap:** Core player, interaction, dialogue, mission, and save foundations exist, but full AI, vehicle, crowd, schedule, and world simulation systems are planned or incomplete.

**Closure specification**
- Migrate production controls to Enhanced Input with distinct PC keyboard/mouse and Android touch mapping contexts; controller support must be decided before control lock.
- Complete interaction feedback: target acquisition, prompt priority, hold/tap semantics, cancellation, accessibility alternatives, and clear failure feedback.
- Implement mission state as explicit transitions with stable IDs, prerequisites, objective states, optional branches, terminal outcomes, and recovery paths.
- Build a bounded NPC prototype before population scale: schedule anchors, event reactions, distance-based simulation tiers, deterministic behavior, and save only meaningful deviations.
- Keep vehicle, crowd, faction, and pedestrian systems modular and budgeted; do not add high population counts before representative scenes demonstrate value and performance.
- Separate individual trust, faction standing, evidence confidence, and objective world facts.

**Acceptance evidence:** system contracts; authored AI behavior cases; interaction feedback specification; mission transition tables; bounded NPC prototype review; PC/Android input maps.

## 5. Narrative state, evidence, branching, and save integrity

**Gap:** Narrative state contracts are extensive, but runtime restoration, schema migration, and a single authoritative state service remain incomplete.

**Closure specification**
- Introduce one typed campaign-state service as the authoritative source for story flags, enums, relationships, evidence, discoveries, mission history, and chapter handoffs.
- Every state key must declare owner, type, allowed values, default, write condition, readers, provenance, and migration behavior.
- Keep evidence states distinct: discovered, interpreted, corroborated, attributed, and confirmed. Hypotheses must never silently become world facts.
- Preserve consent, privacy, and source-protection restrictions across chapters and save files.
- Implement versioned save migrations, atomic writes, recovery from interrupted saves, slot metadata, and restoration of the active mission/objective—not merely the serialized save object.
- Make educational completion flags separate from story permissions and outcomes; missed optional learning interactions must not create punitive narrative failure.
- Maintain canonical Chapter 1 (Sahara, ten episodes) → Chapter 2 (The Green Engine) → Chapter 3 (Street Diplomacy) → Chapter 4 (The Accord) continuity.

**Acceptance evidence:** typed state schema; branch read/write matrix; migration table; save/restore design; evidence provenance model; chapter handoff review.

## 6. Cinematography, audio, voice, and presentation

**Gap:** Audio, voice, cinematic, and spatial-audio standards exist, but authored recordings, final mixes, runtime routing, and synchronized cinematic assets are not included.

**Closure specification**
- Implement a presentation director that coordinates camera, actor performance, animation, dialogue, subtitles, foley, ambience, and music against one timeline.
- Define dialogue mix priority, ducking, attenuation, occlusion, reverb zones, spatialization, dynamic-range presets, and headphone/stereo fallbacks.
- Maintain voice identity, pronunciation, emotional range, line intent, and recording metadata for each character; secure performer consent and usage rights.
- Use silence and environmental sound as deliberate narrative tools; do not use constant music or excessive effects to mask weak pacing.
- Treat Dolby Atmos or other premium format support as unverified until platform, engine, device, licensing, and actual output path are independently confirmed.

**Acceptance evidence:** authored cinematic beat; final voice sample set; mix routing map; spatial-audio review; subtitle/audio synchronization review; rights and consent records.

## 7. UI, accessibility, localization, and player comprehension

**Gap:** Accessibility and international release standards exist, but final in-game UI, touch UI, localization pipeline, and usability evidence are not present.

**Closure specification**
- Establish a consistent UI design system: typography, hierarchy, spacing, iconography, focus states, motion, contrast, safe areas, and scalable layouts.
- Build PC and Android HUD/input layouts separately while preserving identical gameplay information and state semantics.
- Support subtitle size/background/speaker identification, remappable controls, non-color cues, readable interaction prompts, adjustable camera sensitivity, and reduced-motion options where applicable.
- Design journal/evidence screens to communicate source, confidence, uncertainty, and chronology without implying unsupported conclusions.
- Use localization-ready string tables, font fallback, text expansion checks, culturally reviewed terminology, and separation of voiced dialogue from UI strings.
- Do not rely on color, audio-only cues, or timed input alone for essential information.

**Acceptance evidence:** UI component inventory; accessibility matrix; PC/Android screen review; localization string pipeline; subtitle and journal comprehension review.

## 8. Performance, platform engineering, release safety, and production control

**Gap:** PC/Android are declared targets, but representative device tiers, numeric budgets, profiling evidence, release controls, and certification work are not complete.

**Closure specification**
- Define minimum/recommended/high-end PC tiers and a named Android device matrix before setting numeric performance claims.
- Establish per-tier budgets for frame time, memory, texture streaming, geometry, draw calls, shadows, lighting, effects, crowds, audio voices, loading, and thermal behavior.
- Use separate scalability profiles. PC may use selective Nanite/Lumen where measured; Android prioritizes controlled geometry, material complexity, memory, simplified/baked lighting where appropriate, and thermal stability.
- Instrument frame pacing, loading, memory, input latency, thermal throttling, crashes, and save reliability. Set acceptance thresholds only after the target device matrix is agreed.
- Maintain reproducible source control, asset provenance, license records, dependency inventory, secrets hygiene, crash triage, and release notes.
- Establish quality gates: concept approval; asset approval; integrated scene approval; platform measurement; accessibility/localization/legal review; release-candidate approval.
- Do not describe a phase as complete because its document exists. Require actual assets, integration, review evidence, and measured results.

**Acceptance evidence:** signed device matrix; performance budget; profiling report; stability and save-reliability report; license/provenance ledger; release checklist.

## Required implementation order

1. Lock canonical character, story, platform, and input decisions.
2. Complete the Harbor vertical slice with representative character, animation, environment, interaction, dialogue, save/load, audio, UI, and one cinematic beat.
3. Review the slice against all eight workstreams and freeze measurable quality gates.
4. Build production pipelines and reusable systems from the approved slice.
5. Expand districts and campaign only after the relevant gates pass.
6. Profile PC and Android separately on named hardware before making performance or quality claims.
7. Complete accessibility, localization, ratings, privacy, licensing, support, and release-candidate review.

## Explicit non-claims

This specification does not assert that the project currently has final AAA assets, a playable vertical slice, complete AI, final cinematics, production audio, certified spatial audio, finished Android optimization, or release readiness. Those require implementation and review evidence. No build, test, playthrough, QA, profiling, or store validation is authorized or claimed by this documentation change.


## Project-wide evaluation and execution controls

The detailed 100-criterion evaluation framework is maintained in [AAA Evaluation and Evidence Matrix](AAA_EVALUATION_AND_EVIDENCE_MATRIX.md). Workstream ownership, dependencies, critical risks, state/save rules, and completion vocabulary are maintained in [Production Execution Control](PRODUCTION_EXECUTION_CONTROL.md). These documents do not convert any planned item into an implemented or verified feature.
