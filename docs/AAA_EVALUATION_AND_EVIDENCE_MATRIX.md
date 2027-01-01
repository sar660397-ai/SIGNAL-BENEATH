# SIGNAL BENEATH — AAA Evaluation and Evidence Matrix

**Owner:** HIROSEE STUDIOS  
**Scope:** Windows PC + Android; Chapters I–IV; Episodes 1–60  
**Status:** Criteria defined; project-wide verification has not been performed.

## Evaluation rule
AAA is not established by prose, a feature list, a large map, or a high graphics setting. It is an external production/product-quality judgment supported by a finished, coherent, accessible, stable, performant, commercially presentable game. These criteria are requirements, not completion claims.

## Status vocabulary
- **NS:** Not specified.
- **SP:** Specified.
- **AU:** Authored.
- **IN:** Integrated.
- **VR:** Verified with retained evidence and named reviewer.
- **BL:** Blocked by a dependency, decision, resource, right, or platform constraint.
- **NA:** Not applicable with written justification.

A document is not proof of an integrated feature. Only VR items may receive a verified-quality score.

## Weighted domains
| Domain | Weight |
|---|---:|
| Creative identity and narrative craft | 12 |
| Character, art direction, assets, animation | 16 |
| World, level design, environmental storytelling | 10 |
| Gameplay systems, AI, interaction | 12 |
| Narrative state, save integrity, continuity | 10 |
| Cinematics, acting, voice, audio | 10 |
| UI, accessibility, localization, comprehension | 8 |
| Engineering, performance, stability, platforms | 12 |
| Production operations, licensing, security, provenance | 5 |
| Release, commercial presentation, competition package | 5 |
| **Total** | **100** |

## 100 evaluation criteria

### A. Creative identity and narrative craft
1. Original premise, title, world, and dramatic question distinguishable from existing franchises.
2. Protagonist has coherent objective, limitation, arc, and player agency.
3. Major characters have independent motivation, contradictions, boundaries, and knowledge states.
4. Dialogue differentiates voice, subtext, rhythm, vocabulary, and emotional intent.
5. Four-chapter campaign has coherent escalation and thematic resolution.
6. Episode objectives, dramatic turns, and endings are causally connected.
7. Choices have defined immediate effects and selected long-term callbacks.
8. Optional content enriches without making the critical path irrecoverable.
9. Factual claims are separated from fiction and player hypotheses.
10. Cultural, geographic, scientific, and historical material has traceable sources and qualified review.
11. Continuity is checked across presence, travel, elapsed time, props, knowledge, and persistent states.
12. Every episode has approved script, scene/beat breakdown, gameplay contract, state contract, and recovery path.

### B. Character, art direction, assets, animation
13. Character turnarounds cover front, side, three-quarter, back, and silhouette.
14. Face sheets define neutral, emotional, listening, and dialogue performance ranges.
15. Costume packages define layers, materials, wear, variants, and continuity.
16. Character proportions, scale, anatomy, and silhouette remain consistent.
17. Final meshes have documented topology, deformation, rig compatibility, and source ownership.
18. Skin, hair, cloth, metal, glass, wet surfaces, and alien materials follow calibrated PBR standards.
19. Facial rigs support gaze, brows, lids, cheeks, jaw, lips, and corrective deformation.
20. Body rigs support locomotion, interaction, cinematic acting, retargeting, and sockets.
21. Animation covers starts/stops, turns, direction changes, idle variation, interaction, listening, and recovery.
22. Foot contact, weight transfer, anticipation, follow-through, and transitions are reviewed.
23. Lip-sync and facial/body acting align with recorded performances.
24. LODs and platform variants preserve identity, silhouette, readability, and animation.
25. Every asset has stable ID, source, export settings, owner, provenance, and license.
26. Hero props have consistent scale, material, collision, and narrative continuity.
27. Art direction is consistent across lighting, color, architecture, signage, props, and VFX.
28. Final assets are reviewed in gameplay framing and target display conditions.

### C. World, level design, environmental storytelling
29. Harbor slice has traversal graph, landmarks, sightlines, mission routes, and recovery routes.
30. Every district has distinct visual, acoustic, navigational, and cultural identity.
31. Modular kits follow grid, pivot, collision, texel-density, naming, and LOD conventions.
32. Routes communicate objective direction without relying only on intrusive markers.
33. Critical paths remain readable under supported lighting, weather, and quality settings.
34. Environmental storytelling has authored cause/effect and respects campaign state.
35. NPC, traffic, and crowd placement supports believable activity and navigation.
36. Streaming, occlusion, loading transitions, and world partitioning suit each platform.
37. Real locations are geographically/culturally reviewed; fictional locations are labelled in production notes.
38. Environmental content has accessibility alternatives and does not conceal essential information.

### D. Gameplay systems, AI, interaction
39. Movement, camera, collision, traversal, and input response are coherent and configurable.
40. PC and Android input mappings are platform-native, configurable, and recoverable.
41. Interaction targeting has focus priority, prompt clarity, cancellation, range feedback, and fallback.
42. Dialogue supports node validation, choice availability, consequence routing, interruption, and safe exit.
43. Missions have stable IDs, prerequisites, objective states, terminal states, and recovery paths.
44. Stealth and pursuit communicate detection, risk, failure, and recovery.
45. Vehicle/escort mechanics have consistent controls, camera, collision, and platform input where used.
46. NPCs have purposeful schedules, reactions, navigation, perception boundaries, and deterministic fallback.
47. Crowd/traffic simulation uses distance-based tiers and platform budgets.
48. Faction standing, individual trust, evidence confidence, and world facts are separate.
49. Feedback uses visual/audio/optional haptic channels without single-channel dependency.
50. Each mission's gameplay loop supports its dramatic purpose and avoids repetitive filler.

### E. Narrative state, save integrity, continuity
51. One authoritative state contract defines owner, type, values, default, writes, readers, and migration for every key.
52. Mutually exclusive routes are validated and cannot produce contradictory outcomes.
53. Unknown, false, withheld, declined, unavailable, and not-applicable remain distinct.
54. Evidence tracks source, time, consent, confidence, attribution, corroboration, and publication permission.
55. Chapter handoffs preserve prior state and canonical outcomes.
56. Save schema has explicit versioning and deterministic migration for every released version.
57. Save writes resist interruption and do not destroy the only recoverable save.
58. Loading restores chapter, mission, objective, evidence, choices, and player context coherently.
59. Optional content and missed clues have non-destructive recovery/recap paths.
60. Corruption, incompatible versions, missing content, and migration failure have safe behavior.

### F. Cinematics, acting, voice, audio
61. Every cinematic has beat sheet with intent, geography, camera, timing, and control handoff.
62. Shot/reverse-shot, eyelines, screen direction, lens intent, and spatial geography are coherent.
63. Facial/body performances include listening and reaction beats.
64. Dialogue recording has casting, pronunciation, direction, consent, usage rights, and pickup tracking.
65. Foley and ambience match surfaces, materials, distance, weather, and scene geography.
66. Audio buses separate dialogue, music, ambience, foley, UI, vehicles, and cinematic effects.
67. Spatial audio has stereo/mono/headphone fallbacks and no unsupported output dependency.
68. Mix preserves dialogue intelligibility and controlled dynamic range on PC and Android.
69. Subtitles synchronize and identify speaker/source, including off-screen and radio voices.
70. Music and effects are original or licensed with cue-level provenance.

### G. UI, accessibility, localization, comprehension
71. UI system defines typography, spacing, contrast, iconography, focus, motion, and responsive layouts.
72. PC/Android layouts respect safe areas, screen sizes, input modes, and text expansion.
73. Subtitles provide adjustable size, background, speaker identification, and readable timing.
74. Critical information never relies on color alone, audio alone, or timed input alone.
75. Controls are configurable and camera/motion sensitivity adjustable.
76. Reduced motion, readable text logs, objective recaps, and recoverable puzzle hints exist where relevant.
77. Localization uses externalized strings, font fallback, text expansion, bidirectional support where required, and native review.
78. Privacy, consent, cultural terminology, and age-rating declarations match final content.

### H. Engineering, performance, stability, platforms
79. Unreal version, plugins, modules, build configurations, and platform support are pinned/documented.
80. C++/Blueprint boundaries, ownership, lifecycle, error handling, and data contracts are consistent.
81. Async loading, streaming, asset references, and memory lifetime suit both platforms.
82. PC minimum/recommended/high-end tiers are named and reproducible.
83. Android matrix includes representative low, mid, and high capability devices.
84. Per-tier frame-time, memory, storage, thermal, loading, and audio budgets are documented.
85. Frame pacing, loading, input latency, memory, and thermal behavior are measured on target hardware.
86. Scalability preserves gameplay information and visual identity.
87. Crash reporting, logging, diagnostics, and triage protect user privacy.
88. Save/load and interruption recovery are measured on supported devices.
89. Dependencies, plugins, licenses, SDKs, and engine compatibility are tracked.
90. Performance/stability claims link to dated measurements and reproducible conditions.

### I. Production operations, licensing, security, provenance
91. Every deliverable has owner, dependency, acceptance condition, status, and review record.
92. Asset, audio, font, plugin, code, and reference licenses are recorded before integration.
93. Source control preserves reviewable changes, stable branch strategy, and recovery points.
94. Secrets, credentials, personal data, and restricted materials are excluded from source control and public submissions.
95. Production risks have probability, impact, mitigation, owner, trigger, and residual-risk status.

### J. Release, commercial presentation, competition package
96. Product identity, genre, platform, feature claims, and screenshots match the reviewed build.
97. Store content, privacy notices, ratings, credits, support, and update policies are complete per territory.
98. Release candidate has documented accessibility, localization, legal, stability, and platform sign-off.
99. Competition package includes truthful pitch, originality statement, credits, actual gameplay footage, and technical evidence.
100. Submission has build/version identity, review date, known-issues disclosure, and reproducible evidence archive.

## Gate thresholds
These are internal controls, not universal certification rules:
- **Concept:** critical narrative, originality, platform, and scope criteria at least SP; no unresolved canon contradiction.
- **Vertical slice:** relevant character, environment, gameplay, save, cinematic, audio, UI, and accessibility criteria have integrated review evidence.
- **Production:** deliverables for the approved content batch are integrated; no critical dependency or rights blocker.
- **Platform:** criteria 79–90 have dated, reproducible evidence on named PC/Android hardware.
- **Release/competition:** critical criteria are VR or justified NA; no unresolved critical legal, security, save-integrity, accessibility, or platform blocker.

A high average never overrides a failed critical gate. Only the external jury determines awards or AAA designation.

## Current evidence boundary
The repository inventory shows a C++ Unreal source foundation and extensive design/story documents. The 60 episode files are authored narrative plans. Final production character models, playable environments, integrated UI, final animation, recorded voice, final mixes, complete AI/living-world behavior, and measured PC/Android performance are not established by this inventory. Harbor is a specification, not a verified playable slice. No build, test, playthrough, profiling, QA execution, or store submission is claimed.

## Evidence record template
For each criterion record: ID; status; evidence path; commit/version; reviewer/date; acceptance result; open defect/risk; owner; next dependency; review trigger. Do not mark VR without retained evidence and a named reviewer.
