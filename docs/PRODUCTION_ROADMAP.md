# Production Roadmap

## Production rule
The target is a premium, cinematic game on Windows PC and a deliberately optimized Android version. Every phase must produce reviewable assets, source changes, and documented decisions. A written specification is not a finished model, scene, animation, or playable feature. Later phases cannot be declared complete while prerequisite gates remain open.

## Phase 0 — Source foundation and project integrity
- Unreal project descriptor and runtime module.
- Player character, third-person camera, basic movement bindings.
- Core design, architecture, canon, state, and production documentation.
- Repository hygiene, source-only version control, asset provenance, license register, and secrets hygiene.
- Canonical campaign IDs, save-version migration contract, evidence ledger, and risk register.
**Exit gate:** source layout and project configuration are documented; canonical chapter IDs and state ownership are consistent; unsupported completion claims are removed.

## Phase 1 — Visual development and asset pipeline
- Approve canonical character bible for Rey, Vael, Juno, Mara, Halden, and recurring cast.
- Create front, profile, three-quarter, back, and silhouette concept sheets.
- Approve facial expression sheets, costume turnarounds, material callouts, scale references, and prop continuity.
- Define voice direction, pronunciation, emotional range, and line-performance sheets.
- Establish topology, facial/body rig, skeleton conventions, retargeting, corrective deformation, attachment sockets, and animation requirements.
- Create environment mood boards and modular asset specifications for Vespera Bay and real-world locations.
- Define PBR material, texel density, naming, pivot, collision, LOD, source-file, export, and review conventions.
- Maintain asset inventory with unique IDs, ownership, source, license, status, and target platforms.
**Exit gate:** approved concept package and repeatable asset pipeline; concepts are not final assets.

## Phase 2 — Core interaction and narrative runtime
- Enhanced Input actions and mapping contexts for Windows and Android.
- Player controller and interaction interface with focus priority, prompts, cancellation, and accessibility alternatives.
- Dialogue presentation layer consuming speaker, line, emotion, physical action, timing, and hold metadata.
- Choice consequence routing to typed campaign state and character relationships.
- Mission transitions with stable IDs, prerequisites, objective states, terminal outcomes, and recovery paths.
- Journal/evidence records with provenance, confidence, consent, and chronology.
- Versioned save migration, canonical data validation, last-known-good backup/fallback, atomic-write strategy, slot metadata, and active mission restoration.
**Exit gate:** typed persistent-state contract, migration table, branch matrix, evidence model, and save/restore design approved.

## Phase 3 — Harbor cinematic vertical slice
- Compact Harbor blockout with final composition and readable traversal.
- Hero props, modular container yard, repair shed, customs gate, damaged container, and pursuit route.
- Representative final-quality Rey and Juno assets; Vael first-contact presentation.
- Dialogue performance, facial reactions, camera coverage, soundscape, spatial audio, and gameplay handoff.
- Readable cinematic action beat sequence with synchronized camera, performance, foley, ambience, and music.
- Harbor first-contact mission with persistent narrative choice consequences.
- PC and Android presentation profiles against named representative hardware.
**Exit gate:** integrated slice demonstrates traversal, interaction, dialogue consequences, investigation, cinematic beat, save/load continuity, accessibility, and platform intent. No full-city expansion before review.

## Phase 4 — Production pipeline and reusable systems
- Character LODs, facial animation, retargeting, IK, locomotion, and cinematic workflow.
- Audio bus routing, spatialization, attenuation, occlusion, reverb, dialogue ducking, dynamic-range presets, and headphone/stereo/supported surround mixes.
- Dolby Atmos compatibility investigation; no support/certification claim before platform, licensing, and output-path verification.
- Environment modular kits, materials, lighting, weather, ambience, streaming, and navigation standards.
- Vehicle, pedestrian, crowd, traffic, and faction behavior where justified by authored missions.
- Bounded living-world model with schedule-driven routines, event reactions, distance-based tiers, and deterministic fallbacks.
- Evidence graph, journal, faction relationships, accessibility, subtitles, input remapping, interruption handling, and save reliability.
- Asset provenance, licensing, naming, source control, and review gates.
**Exit gate:** reusable systems have implementation records, authoring instructions, and bounded budgets.

## Phase 5 — Full world and campaign production
- Use World Partition/HLOD selectively for PC after map scale approval; use separately profiled streaming for Android.
- Add day/night and weather only where they support mission readability and narrative state.
- Expand Downtown, Swamp Outskirts, Military Black Site, and Conference Center to approved art standard.
- Connect districts through streaming and authored traversal routes.
- Produce the locked campaign allocation:
  - Chapter 1 — SAHARA: Episodes 1–10 (10).
  - Chapter 2 — THE GREEN ENGINE: Episodes 11–20 (10).
  - Chapter 3 — STREET DIPLOMACY: Episodes 21–35 (15).
  - Chapter 4 — THE ACCORD: Episodes 36–60 (25).
  - Total: 60 authored episode targets.
- Maintain character, costume, prop, location, travel, and story continuity.
- Link every episode to state keys, assets, scenes, gameplay systems, accessibility, localization, and evidence.
**Exit gate:** content is authored and integrated in batches with chapter-handoff and save-migration evidence. Scripts alone are not playable completion.

## Phase 6 — Platform engineering and optimization
- Establish named minimum/recommended/high-end PC tiers and a named Android device matrix before numeric performance targets.
- Separate PC and Android quality profiles; keep desktop Lumen and mesh-distance-field features out of Android defaults.
- Set per-tier budgets for frame time, memory, texture streaming, geometry, shadows, lighting, crowds, effects, audio, loading, and thermal behavior.
- Measure frame pacing, loading, input latency, thermal behavior, stability, and audio budgets on representative devices.
- Preserve art direction and character identity across tiers.
**Exit gate:** approved device matrix, reproducible profiling reports, stability evidence, and documented tradeoffs.

## Phase 7 — Release and competition submission preparation
- Accessibility and localization review.
- Ratings, privacy disclosures, licensing, credits, store assets, support process, and release documentation.
- Save migration and recovery policy.
- Platform certification and release-candidate review.
- Competition package: pitch, design overview, originality statement, actual-build gameplay capture, credits, accessibility statement, technical evidence, and truthful status declaration.
**Exit gate:** critical blockers closed, evidence archived, platform/store/legal declarations accurate, and submission materials match the reviewed build.

## Production gates
- **Gate A — Concept:** approved character sheets, district mood boards, voice references, visual target.
- **Gate B — Asset:** final models, rigs, materials, animations, modular environment assets, LODs, collision, provenance, licenses.
- **Gate C — Scene:** acting, cinematography, lighting, sound, gameplay transition, continuity, accessibility.
- **Gate D — Platform:** measured PC/Android performance and stability on representative hardware.
- **Gate E — Release:** accessibility, localization, legal/licensing, ratings, store, privacy, support, submission readiness.

A gate is complete only when deliverables exist and have been reviewed. Added living-world, evidence, faction, weather, and rendering systems remain planned until implementation and evidence exist.

## Locked scope and continuity
- Platforms: Windows PC and Android. iOS is not active scope.
- Story order: SAHARA → THE GREEN ENGINE → STREET DIPLOMACY → THE ACCORD.
- Episode allocation: 10 + 10 + 15 + 25 = 60.
- Vespera Bay district appearances follow the campaign location/travel bible.
- Kenji Ashford remains remote-only.
- This roadmap does not authorize or claim a build, test, playthrough, profiling, QA execution, store submission, or public release.
