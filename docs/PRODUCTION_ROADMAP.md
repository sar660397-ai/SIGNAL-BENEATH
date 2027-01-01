# Production Roadmap

- [Chapter 4 Episodes 36–60 Consistency Audit](STORY/CHAPTER_04_EPISODE_36_60_CONSISTENCY_AUDIT.md) — cross-episode canon, state-schema, scene-structure, ratification and remaining script-completion gates.

## Master quality standard

See [AAA Quality & Production Completion Standard](AAA_QUALITY_AND_PRODUCTION_COMPLETION_STANDARD.md) for the project-wide quality definition, discipline requirements, production gates, risk register, and remaining documentation backlog. This standard is a specification, not evidence that assets or playable systems have been implemented.


## Production rule
The target is a premium, cinematic game presentation on Windows PC and a deliberately optimized Android version. Every phase must produce reviewable assets and documented decisions. A written specification is not counted as a finished model, scene, animation, or playable feature.

## Phase 0 — Source foundation
- Unreal project descriptor and runtime module.
- Player character, third-person camera, basic movement bindings.
- Core design, architecture, and production documentation.
- Repository hygiene and source-only version control.

## Phase 1 — Character and visual development
- Approve the canonical character bible for Rey, Vael, Juno, Mara, and Halden.
- Create front, profile, three-quarter, back, and silhouette concept sheets.
- Approve facial expression sheets, costume turnarounds, material callouts, and prop continuity.
- Define voice direction, pronunciation, emotional range, and line-performance sheets.
- Establish character topology, facial rig, body rig, skin/hair/material standards, and animation requirements.
- Create environment mood boards and modular asset specifications for all five districts.

## Phase 2 — Core interaction and narrative systems
- Enhanced Input actions and mapping contexts.
- Player controller and interaction interface.
- Context prompts and interaction framework.
- Dialogue choice consequence routing to story flags and character relationships.
- Mission state restoration and save migration.
- Journal and evidence records.

### Phase 2 exit criteria
- Typed persistent-state contract with explicit defaults, enum domains, and mutually exclusive branch validation.
- Save schema migration plan and active mission restoration design.
- Evidence provenance and journal data model.
- Mission state read/write contracts documented for every authored branch.

## Phase 3 — Cinematic vertical slice: Harbor
- Build a compact Harbor blockout with final composition and readable traversal.
- Create hero props, modular container yard, repair shed, customs gate, damaged container, and pursuit route.
- Produce Rey and Juno representative final-quality assets; Vael first-contact presentation.
- Implement dialogue performance, facial reactions, camera coverage, soundscape, spatial audio routing, and gameplay handoff.
- Author a short, readable cinematic action beat sequence with synchronized camera, performance, foley, ambience, and music cues.
- Deliver the Harbor first-contact mission with persistent narrative choice consequences.
- Define PC and Android visual/performance profiles from representative hardware.

### Phase 3 exit criteria
- A compact Harbor sequence demonstrates traversal, interaction, dialogue consequences, investigation, one authored cinematic beat, save/load continuity, and PC/Android presentation intent.
- No full-city scope expansion until the slice is reviewed against the quality gates.

## Phase 4 — Production quality pipeline
- Character LODs, facial animation pipeline, retargeting, IK, locomotion, and cinematic animation workflow.
- Audio bus routing, spatialization, attenuation, occlusion, reverb zones, dialogue ducking, dynamic-range presets, and headphone/stereo/supported surround mixes.
- Dolby Atmos-compatible delivery investigation and platform/licensing verification before any Atmos support or certification claim.
- Environment modular kits, material library, lighting presets, weather, ambience, and streaming rules.
- Vehicle, pedestrian, crowd, traffic, and faction behavior systems.
- A bounded living-world prototype: schedule-driven NPC routines, event reactions, and distance-based simulation tiers.
- Evidence graph and journal presentation with provenance and confidence states.
- Data-driven faction relationships kept separate from individual character trust.
- Accessibility, subtitles, dialogue presentation, input remapping, and save reliability.
- Asset provenance, licensing, naming, source control, and review gates.

## Phase 5 — Full world and campaign
- Use World Partition/HLOD selectively for the Windows PC world after map scale is approved; use a separately profiled streaming strategy for Android.
- Add authored day/night and weather variations only where they support mission readability and narrative state.
- Expand Downtown, Swamp Outskirts, Military Black Site, and Conference Center to the approved art standard.
- Connect districts through streaming and authored traversal routes.
- Produce the four canonical chapters in approved production batches: Chapter 1 — Sahara (10 authored episodes); Chapter 2 — The Green Engine; Chapter 3 — Street Diplomacy; Chapter 4 — The Accord. The 60-mission ambition remains a planning target and must be reconciled with the actual chapter breakdown before production estimates are locked.
- Maintain character, costume, prop, location, and story continuity.
- Add story-state-dependent world changes, crowd responses, radio/PA variations, and environmental staging.

## Phase 6 — Platform optimization
- Establish named minimum, recommended, and high-end device tiers before setting numeric performance targets.
- Separate Windows PC and Android quality profiles.
- Set device-tier budgets for memory, texture streaming, geometry, shadows, lighting, crowds, effects, and audio.
- Profile frame pacing, loading, input latency, thermal behavior, stability, and audio voice/memory budgets on representative devices.
- Preserve art direction and character identity across quality tiers.
- Do not publish performance claims until measured on target hardware.

## Phase 7 — Release preparation
- Accessibility and localization review.
- Ratings, privacy disclosures, licensing, credits, store assets, support process, and release documentation.
- Save migration and recovery policy.
- Final platform certification and release candidate review.

## Production gates

**Scope lock:** The current target platforms are Windows PC and Android. iOS is not in the active target scope. The canonical story order is Sahara → The Green Engine → Street Diplomacy → The Accord. Vespera Bay is a major setting in the later campaign; the first appearance of each district must be authored in sequence.

- **Gate A — Concept:** approved character sheets, district mood boards, voice references, and visual target.
- **Gate B — Asset:** final models, rigs, materials, animations, modular environment assets, LODs, and collision.
- **Gate C — Scene:** acting, cinematography, lighting, sound, gameplay transition, and narrative continuity.
- **Gate D — Platform:** measured PC and Android performance and stability on representative hardware.
- **Gate E — Release:** accessibility, localization, legal/licensing, ratings, store, and support readiness.

A gate is complete only when its deliverables exist and have been reviewed. No phase is considered finished solely because its documentation is written. The added living-world, evidence, faction, weather, and rendering systems remain planned until their implementation and review evidence exist.


## Research-led mission design gate

Before any episode enters pre-production, review it against docs/ACADEMIC_GAME_DESIGN_BENCHMARK.md and docs/MISSION_PRODUCTION_STANDARD.md. The review must include quest/level integration, primary gameplay verb, player agency, evidence provenance, character transformation, state defaults and readers, failure/recovery, runtime accounting, accessibility, and cross-discipline dependencies. This is a paper-design gate; it does not authorize or imply tests, builds, playthroughs, profiling, or QA.


## Chapter 4 cross-discipline production package

The detailed paper-design expansion for Episodes 36–60 is in `docs/STORY/CHAPTER_04_EPISODE_PRODUCTION_EXPANSION.md`. The canonical mystery closure plan is in `docs/STORY/CHAPTER_4_MYSTERY_PAYOFF_REGISTER.md`. Use `docs/PRODUCTION/CHAPTER_04_ART_AUDIO_ANIMATION_PIPELINE.md` as the asset and performance register.

Required handoffs: narrative/quest design, level design, environment and character art, animation/cinematics, voice/audio, UI/UX, accessibility, localization, and technical art. Each handoff needs an owner, dependency list, review record, and acceptance criteria. A written asset register is not a produced asset.

Existing project restrictions remain: no tests, builds, playthroughs, profiling, or QA runs are initiated by this documentation change.
