# SIGNAL BENEATH — AAA Quality & Production Completion Standard

**Document type:** Master production standard and gap-closure plan  
**Studio:** HIROSEE STUDIOS  
**Campaign:** Four chapters / 60 authored episodes  
**Target platforms:** Windows PC (lead platform) and Android (optimized companion platform)  
**Engine target:** Unreal Engine 5  
**Status:** Required design and production specification; not evidence of implemented or shipped quality  
**Branch:** research-driven-revision

---

## 1. Purpose and quality claim

This document converts the project's ambition to reach a premium, AAA-style quality bar into reviewable requirements, production deliverables, dependencies, and acceptance gates.

"AAA" is not a certification or a single visual setting. It describes a production scale and a consistently high level of execution across design, content, technology, presentation, accessibility, reliability, and support. A project cannot claim AAA quality solely because its design documents are complete or because it uses Unreal Engine 5.

The project must use the phrase **AAA target** or **AAA-style ambition** until a representative build has been produced and independently reviewed against the gates in this document. Do not advertise the game as AAA, claim console-grade fidelity, or claim stable performance before evidence exists.

This document is a specification. It does not mean that the listed systems, assets, performances, or reviews have been completed.

## 2. Product definition and non-negotiable constraints

### 2.1 Product identity

- Original cinematic science-fiction mystery adventure with satirical institutional drama.
- Four connected chapters and 60 authored episodes.
- Rey Calder is the playable protagonist and the player's primary point of contact with the world.
- The experience combines exploration, investigation, traversal, character interaction, consequential dialogue, selected pursuit/stealth sequences, and public/diplomatic decisions.
- The player must spend substantial time acting, observing, navigating, and making decisions—not only watching conversations or reading documents.

### 2.2 Platform strategy

**Windows PC is the lead visual and content reference platform.** Android is a separately profiled, optimized release target sharing story, mission logic, and essential gameplay rules.

Do not assume that Android can reproduce PC rendering features at identical fidelity. Preserve the authored experience through scalable assets, controlled density, efficient streaming, adaptable controls, and equivalent mission information.

Platform support is not complete until supported device tiers, minimum specifications, input requirements, storage requirements, and performance targets are documented and validated on representative hardware.

### 2.3 Canon and continuity constraints

- Chapter 1 state is handed forward into Chapter 2; no chapter may silently reset prior decisions.
- Formal country-level sessions use Presidents only. If a President is unavailable, the formal decision pauses; no substitute or proxy is seated.
- Fixed order: United States, United Kingdom, France, Germany, China, Russia, India, Japan, Brazil, Iran. Iran is always last; Turkey is excluded.
- Formal state-level dialogue is in English.
- Do not classify countries, populations, or human policy networks as morally "positive" or "negative" factions.
- Kenji Ashford remains remote-only: he does not enter buildings, drive, fight, or join field teams.
- The dam remains standing. Flooding refers to lower service areas with controlled evacuation, not dam collapse.
- Brannock is logistics/communications manager, not the ultimate authority.
- Brannock custody and escape are separate state flags.
- Dmitri Kane remains alive.
- The Ashen authority model uses three distinct roles: Brannock (logistics/communications), Malachar (site operations), and a rotating records-custody office. Seraphine is distinct from Malachar; Thalen is a garden-history gatekeeper, not Ashen authority.
- Chapter 2 consumes Chapter 1 state outputs without resetting them.
- Fictional affiliations and visitor identities are revealed gradually and must not be collapsed into simplistic national alignment.

## 3. Definition of done: project-wide quality dimensions

A quality claim is only valid when supported by an artifact and an approval record.

| Dimension | Required evidence | Not sufficient |
|---|---|---|
| Narrative | Locked story graph, complete scripts, branch map, continuity review | Episode titles or summaries |
| Mission design | Playable mission specification, route map, objective/failure/recovery logic | Dialogue-only scene outline |
| Character | Approved model, rig, performance, voice and continuity package | Character biography alone |
| Environment | Approved blockout, final art target, navigation and streaming plan | Mood board alone |
| Animation | State coverage, transition rules, authored performances and integration review | Animation wish list |
| Audio | Recorded/created assets, mix plan, intelligibility and platform review | Music references |
| UI/UX | Interaction flows, prototypes, input and accessibility specification | Static menu mockup |
| Technology | Implemented systems, documented interfaces, profiling evidence | Architecture diagram alone |
| Performance | Captured measurements on target hardware and accepted budgets | Engine defaults or assumed FPS |
| Accessibility | Feature matrix and evaluation evidence | Statement that subtitles exist |
| Localization | String pipeline, glossary, font coverage and language review | Machine-translated text |
| Reliability | Reproducible issue records, save integrity and recovery evidence | No known issues |
| Release readiness | Platform compliance, legal/IP review, support and update plan | A successful local launch |

## 4. Narrative and campaign requirements

### 4.1 Complete script package

Every episode must have a production-ready script with:
- Scene IDs, location, time-of-day, cast, and scene purpose.
- Full spoken dialogue, speaker IDs, performance intent, subtext, and interruption/listening beats.
- Non-verbal acting notes and required reactions.
- Player-controlled dialogue and exact choice wording.
- Known information and uncertainty at each choice.
- Branch-specific dialogue and reconvergence handling.
- VO tags, pronunciation notes, subtitle text, and localization context.
- Mission start/end conditions and state handoff.
- Cinematic versus playable ownership for each sequence.
- Runtime estimate separated into playable time, authored cinematic time, dialogue delivery, traversal, and optional content.

The E36–E60 production expansion document is a companion design document, not a substitute for complete line-by-line scripts. The remaining full-script pass must preserve the canonical state schema and the President protocol.

### 4.2 Episode quality checklist

Each episode must answer:
1. What is the player's immediate goal?
2. What is the primary gameplay verb?
3. Why does this location matter?
4. What can the player observe or do before exposition explains it?
5. What changes during the episode?
6. What meaningful choice or interpretation is offered?
7. What is known, uncertain, attributed, corroborated, or confirmed?
8. What happens if optional evidence is missed?
9. What persistent state is written and which episodes read it?
10. How does the episode change a character or relationship?
11. How does the episode hand off to the next one?
12. Which disciplines must approve it before production lock?

### 4.3 Campaign pacing and variety

- Do not repeat the same dominant gameplay verb in consecutive episodes.
- Across every five-episode movement, vary exploration, evidence reconstruction, traversal, observation, dialogue, negotiation, public interaction, and systems reasoning.
- Formal meetings must be broken up by player action, spatial change, consequence, and character conflict; do not use consecutive document/hearing scenes as the default mission structure.
- Optional content should deepen context or confidence, not make the main story incomprehensible.
- Every major character needs an entry state, pressure, decision, and demonstrable exit-state change.
- Branch convergence is allowed only when prior choices remain visible through access, dialogue, evidence, relationships, or the public record.

### 4.4 Choice implementation contract

For every consequential choice record:
- Stable choice ID and player-facing wording.
- Options and their intent.
- Information available to the player and explicit uncertainty.
- Immediate feedback.
- State writes and validation rules.
- Downstream readers and callback episodes.
- Reversibility, recovery, and missed-content behavior.
- Whether the effect changes gameplay, access, information, relationship, scene order, or presentation.

A cosmetic line variation must not be presented as a major branch. A choice must not be silently overwritten.

## 5. Gameplay systems and player experience

The following are required design/implementation packages. A system is not complete merely because it appears in a design document.

### 5.1 Player controller and traversal
- Responsive third-person movement with walk/run, start/stop, turn, jump, fall, climb/vault where authored, and contextual traversal.
- Camera collision, obstruction handling, shoulder/aim offsets where relevant, camera recentering options, and sensitivity controls.
- Consistent movement response across keyboard/mouse, controller if supported, and Android touch.
- Context-sensitive interaction with clear affordances and forgiving input windows.
- Animation-driven motion must remain responsive and avoid visibly delayed input.

### 5.2 Interaction framework
- Common interaction interface for objects, evidence, doors, terminals, NPCs, and mission-specific devices.
- Clear interaction range, line-of-sight, priority, prompt, and cancel rules.
- Interaction state must survive save/load where necessary.
- Avoid requiring pixel-perfect taps or tiny interaction targets on Android.

### 5.3 Mission and narrative runtime
- Data-driven mission definitions, objective states, prerequisites, optional objectives, failure conditions, recovery paths, and completion events.
- Branch-safe state transitions with typed keys, explicit defaults, enum domains, and migration rules.
- Mission restoration after interruption, checkpointing, and save/load continuity.
- Event logging for narrative debugging, without exposing internal debug information to players.

### 5.4 Investigation and evidence
- Evidence records must include source, provenance, acquisition context, confidence/status, and links to related evidence.
- Distinguish observed, documented, attributed, corroborated, confirmed, disputed, and unresolved information.
- The journal should help players reconstruct relationships rather than merely collect icons.
- The game must not force a single interpretation where the story intentionally preserves uncertainty.

### 5.5 Dialogue and relationship system
- Speaker identity, player response, interruption, listening, contextual barks, and scene exit.
- Separate personal trust, professional cooperation, access, and institutional position; do not collapse them into one morality score.
- Relationship changes must be legible through behavior and scene variation.
- Skip, replay, subtitle, and text-speed behavior must be designed.

### 5.6 NPC and world simulation
- NPC behavior tiers based on distance and mission importance.
- Schedule and routine systems only where they improve believability or mission logic.
- Crowd and traffic density must be budgeted per platform.
- NPC reactions to public events must be authored and bounded; avoid expensive simulation for distant background characters.
- Critical mission NPCs must not become unavailable through unscripted world simulation.

### 5.7 Vehicles and special sequences
- Introduce driving only after a dedicated handling, camera, collision, traffic, and accessibility specification.
- Pursuit and stealth sequences require readable objectives, fair detection rules, recovery, and clear state transitions.
- Do not add a feature solely to make a mission appear larger.
- Mission-specific hazards must be fictionalized and non-instructional; gameplay must not depend on real-world dangerous procedures.

### 5.8 Save, checkpoint, and progression
- Multiple save slots or a clearly specified equivalent.
- Atomic save writes, versioned schema, migration strategy, corruption recovery, and safe checkpoint behavior.
- Autosave notification and clear manual-save rules.
- No critical story state may depend only on transient memory.
- Chapter transitions must preserve all canonical state and branch history.

## 6. Visual development and asset production

### 6.1 Art direction package
Create and approve a project-wide Art Bible covering:
- Visual thesis, reference boundaries, color and value strategy, shape language, material response, lighting, weather, atmosphere, and composition.
- Character, architecture, prop, vehicle, UI, VFX, and environment style.
- Rules for grounded realism versus stylized exaggeration.
- District-specific visual identity and readable navigation landmarks.
- Rules for representing real locations and cultures respectfully and accurately.
- Approved fictional technology language and alien design principles.

### 6.2 Character asset package
For every hero and recurring character:
- Front, side, three-quarter, back, and silhouette turnarounds.
- Face and expression sheets.
- Costume variants and material callouts.
- Body and facial topology requirements.
- Rig and deformation requirements.
- Hair, cloth, and accessory behavior.
- LODs and platform variants.
- Animation list, emotional performance range, and continuity notes.
- Voice casting brief, pronunciation guide, and approved sample performance.

No character is production-ready based on a concept image alone.

### 6.3 Environment asset package
For every district and mission location:
- Geographic and narrative purpose.
- Blockout and traversal map.
- Landmark and sightline plan.
- Modular kit breakdown and asset naming.
- Hero props and interactive props separated.
- Material/texture budget, LOD strategy, collision, and occlusion rules.
- Lighting and weather variants.
- Streaming boundaries and memory estimates.
- Day/night variants only when they support gameplay or narrative.
- Accessibility and navigation readability review.

### 6.4 Visual effects
- Separate gameplay-critical effects from decorative effects.
- Define readability, intensity, duration, color, sound, and accessibility alternatives.
- Avoid relying on color alone to communicate danger, faction, or objective.
- Profile particle count, overdraw, transparency, and post-processing on Android.
- VFX must not obscure subtitles, objectives, or essential navigation cues.

## 7. Animation, cinematics, and performance

### 7.1 Animation system
- Locomotion state machine and transition coverage.
- Start/stop, turns, slopes, steps, interaction, evidence inspection, dialogue idles, listening, reactions, and authored cinematic actions.
- IK for feet and hand contacts where appropriate.
- Retargeting and skeleton compatibility rules.
- Facial rig and expression range for speaking and silent reactions.
- Motion matching or other advanced approaches only if justified by scope, performance, and team capability.
- Animation LOD and update-rate rules for distant characters.

### 7.2 Cinematic standard
- Shot purpose, screen direction, eyelines, coverage, camera movement, lens/FOV intent, blocking, and continuity.
- Performance beats must have playable or narrative purpose.
- Transitions between gameplay and cinematics must preserve player orientation and mission state.
- Avoid long unskippable exposition.
- Provide subtitle-safe composition and adjustable camera presentation where practical.
- Every cinematic must have a scene breakdown, shot list, asset list, audio cues, and integration owner.

### 7.3 Performance capture
If motion capture or facial capture is used, document:
- Capture scope and actor consent/usage rights.
- Retargeting, cleanup, edit, and review pipeline.
- Facial/body synchronization requirements.
- Fallback process for unavailable capture.
- Data storage, naming, versioning, and source provenance.

## 8. Audio, music, and voice

### 8.1 Audio Bible
Define:
- Dialogue, music, ambience, foley, UI, and effects categories.
- Loudness and dynamic-range targets by delivery platform.
- Spatialization, attenuation, occlusion, reverb, and dialogue ducking.
- Stereo/headphone and supported surround mix plans.
- Audio accessibility alternatives and mix presets.

Do not claim Dolby Atmos support or certification until the required pipeline, licensing, platform support, and verification are complete.

### 8.2 Voice production
- Casting brief and character voice identity.
- Full final script, pronunciation and glossary sheets.
- Recording direction, emotional intent, pickups, alternate takes, and file naming.
- Dialogue editing, noise cleanup, mixing, and implementation metadata.
- Voice consistency across chapters and branch variants.
- Subtitle-to-VO correspondence and speaker identification.

### 8.3 Music and sound design
- Original score brief and thematic motifs.
- Adaptive music states and transition logic.
- Environmental soundscape per district.
- Distinct audio identity for fictional technology and visitor presence.
- Important non-speech sounds must have captions or equivalent cues where they communicate gameplay-critical information.
- All third-party audio must have documented rights for every intended platform and territory.

## 9. UI, UX, accessibility, and localization

### 9.1 UX flows
Specify and prototype:
- Main menu, new game, continue, chapter/mission loading, pause, settings, save/load, journal, evidence, map, objectives, dialogue, accessibility, and credits.
- Clear confirmation for irreversible decisions.
- Error, loading, offline, low-storage, and save-recovery states.
- Consistent interaction hierarchy and readable visual language.

### 9.2 Accessibility baseline
- Configurable subtitles for all spoken dialogue.
- Speaker identification and meaningful non-speech audio captions.
- Adjustable subtitle size, background/contrast, and presentation duration where feasible.
- Remappable controls and sensitivity settings.
- Hold/toggle alternatives for repeated input.
- Separate volume controls for dialogue, music, effects, and ambience.
- UI scaling and readable typography.
- Do not communicate essential information through color alone.
- Motion/camera comfort options, including camera shake and motion blur controls.
- Difficulty/assistance options where compatible with intended challenge.
- Review against current platform accessibility guidance before release.

### 9.3 Localization
- Externalized strings; no hard-coded player-facing text.
- Stable string IDs and context notes.
- Glossary, character names, pronunciation, tone, and terminology rules.
- Font and glyph coverage for each target language.
- Text expansion and UI layout testing.
- Subtitle timing and reading-speed review.
- VO localization decision and scope.
- Human linguistic review for all release languages.
- English remains the authored source language unless the project owner approves a change.

## 10. Technical architecture and production engineering

### 10.1 Unreal project architecture
Create and maintain:
- Project module and plugin inventory.
- Gameplay framework ownership map.
- Input mapping contexts.
- Character, interaction, mission, dialogue, evidence, save, UI, audio, and streaming subsystem boundaries.
- Data asset/schema conventions.
- Event/delegate and interface rules.
- Error handling and logging conventions.
- Dependency and plugin licensing register.
- Build configuration and platform feature matrix.

Prefer modular, testable systems over a monolithic level script. Avoid introducing complex technology without a demonstrated production need.

### 10.2 Content and source control
- Version control for source, configuration, data, and approved text assets.
- Large binary asset strategy (e.g., Git LFS or an appropriate asset repository) with ownership and storage limits documented.
- Naming, folder, version, and deprecation rules.
- Asset provenance and license metadata.
- No secrets, private credentials, or signing keys in the repository.
- Branch protection and review process for production-critical changes.
- Every asset must have an owner, status, source, and approval record.

### 10.3 Data and narrative integrity
- Canonical state registry is the single source of truth.
- Every state key has type, default, allowed values, writer, readers, and migration.
- Separate pending, unknown, withheld, declined, false, and not-applicable states.
- Branch invariants are documented and mechanically enforceable when implementation begins.
- Chapter transition contracts must be versioned.
- Content changes must not silently invalidate existing saves.

## 11. Performance and platform budgets

Do not invent a universal frame-rate promise before target hardware is selected. Establish tiered budgets from representative PC and Android devices.

### 11.1 Required profiling categories
- CPU game thread, render thread, and worker-thread time.
- GPU frame time and major pass costs.
- RAM and VRAM/system graphics memory.
- Storage footprint and streaming I/O.
- Shader compilation/stutter.
- Draw calls, materials, overdraw, and transparency.
- Animation and AI update costs.
- Audio voice count and processing.
- Loading time and level transition behavior.
- Android battery, heat, and sustained performance.

### 11.2 Platform tiers
**PC tiers:** define minimum, recommended, and high-end configurations after hardware targets are selected. Include scalable resolution, texture, shadow, effects, view-distance, and upscaling options where supported.

**Android tiers:** define minimum supported device class, recommended device class, memory ceiling, storage target, thermal behavior, touch layout, quality presets, and fallback rendering. Avoid assuming all Android devices share the same GPU/API capability.

### 11.3 Performance acceptance
A platform tier is accepted only when representative hardware captures show:
- Sustained performance within the agreed target for a representative gameplay route.
- No unacceptable thermal degradation on mobile.
- No memory growth or streaming failures during the agreed soak scenario.
- No critical visual degradation that hides objectives, evidence, subtitles, or interaction cues.
- Loading and save operations remain within agreed user-experience limits.

The numeric targets must be approved in a separate hardware profile before production lock.

## 12. Security, privacy, legal, and platform compliance

- Document data collected by the game and why it is necessary.
- Minimize telemetry and provide clear disclosure/consent where required.
- Protect save data and any online/account-related information.
- Do not embed credentials or private signing keys.
- Review third-party assets, fonts, music, voice, plugins, middleware, and reference materials for licensing.
- Avoid unauthorized likenesses, trademarks, and copyrighted characters/music.
- Confirm platform policies, age-rating questionnaires, privacy disclosures, and store requirements before submission.
- Establish a process for vulnerability reports and security updates if online services are introduced.
- Do not promise online, multiplayer, cloud-save, or cross-progression features until their design and implementation scope is approved.

## 13. Production roles and approval ownership

A small team may combine roles, but accountability must remain explicit.

| Discipline | Accountable deliverable |
|---|---|
| Creative director | Product vision, tone, canon, final creative decisions |
| Game director | Player experience, feature priorities, quality gates |
| Narrative director | Campaign graph, scripts, character arcs, continuity |
| Lead game designer | Gameplay pillars, mission systems, choice design |
| Quest/level design | Mission flow, spatial layout, traversal, encounter readability |
| Technical director | Architecture, platform strategy, technical risk |
| Gameplay engineering | Player, mission, dialogue, AI, save, interaction systems |
| Art director | Art Bible, visual consistency, asset approval |
| Character/environment art | Production-ready models, materials, environments |
| Animation director | Rigging, locomotion, facial and cinematic animation |
| Cinematic director | Shot design, blocking, camera, performance integration |
| Audio director | VO, music, sound design, mix and accessibility |
| UI/UX designer | Navigation, interaction flows, readability |
| Accessibility/localization lead | Accessibility matrix, language pipeline and review |
| Production manager | Milestones, dependencies, risks, approvals and change control |
| QA lead (later phase) | Test strategy, issue triage, regression and release evidence |

## 14. Milestones and exit gates

### Gate 0 — Documentation baseline
Required:
- Approved game design baseline and genre positioning.
- Canonical story graph and 60-episode index.
- Complete mission templates and state contracts.
- Character Bible, World Art Direction, Cinematic Standard, Audio Standard, Accessibility/Localization Standard.
- Risk register, scope statement, platform assumptions, and change-control process.

Exit only when contradictions and missing ownership are recorded and assigned. Documentation approval does not mean implementation approval.

### Gate 1 — Vertical-slice design lock
Required:
- One representative Harbor mission selected.
- Full script and branch/state map.
- Mission route and blockout specification.
- Character and environment asset lists.
- Cinematic shot list, audio cue sheet, UI flow, and accessibility requirements.
- PC/Android target profiles and scope boundary.

Exit only when all disciplines can estimate and produce their portion without unresolved core design questions.

### Gate 2 — Vertical-slice production
Required actual outputs:
- Playable third-person character and camera.
- One compact representative environment.
- One complete mission with traversal, interaction, investigation, dialogue choice, consequence, save/load continuity, and mission handoff.
- Representative final-quality character presentation, animation, VO, sound, UI, and cinematics.
- PC and Android presentation profiles, even if Android production follows later.

Exit only after cross-discipline review against approved quality targets. Do not scale to all districts before this gate passes.

### Gate 3 — Core production readiness
Required:
- Stable mission, dialogue, evidence, save, and interaction frameworks.
- Approved asset pipeline and naming/versioning rules.
- Character and environment production templates.
- Defined performance budgets and content budgets.
- Branch validation and save migration design.
- Production staffing and schedule based on actual asset counts and complexity.

### Gate 4 — Campaign content production
Required:
- Full scripts and mission packages for all episodes.
- All required environment, character, animation, audio, UI, and VFX assets.
- Branch/state implementation tracking.
- Chapter-by-chapter content review.
- No unresolved critical canon or state conflicts.

### Gate 5 — Alpha/content complete
Required:
- All campaign missions integrated.
- Temporary assets replaced or explicitly tracked with approved exceptions.
- Full dialogue, subtitle, audio, save, and progression coverage.
- No missing critical path content.
- Performance and memory profiling begins on target hardware.

### Gate 6 — Beta/quality stabilization
Required:
- Feature freeze except approved critical fixes.
- Functional, regression, compatibility, save migration, accessibility, localization, performance, and security review.
- Crash and issue triage with severity definitions.
- Store/platform compliance preparation.

### Gate 7 — Release candidate
Required:
- Release build signed and reproducible.
- No unresolved release-blocking defects.
- Platform certification/store checks complete.
- Legal, licensing, age rating, privacy, accessibility, and support materials complete.
- Rollback, hotfix, and customer-support plan approved.

No gate may be marked passed without evidence and named approval.

## 15. Risk register

| Risk | Impact | Mitigation / decision required |
|---|---|---|
| 60-episode scope exceeds available production capacity | Critical | Estimate episode complexity and asset reuse; prioritize vertical slice and content tiers |
| Chapter 3–4 dialogue/document density | High | Rebalance with spatial gameplay, player verbs, and varied mission structures |
| PC/Android fidelity gap | Critical | Separate performance tiers and author assets for scalability from the start |
| No production-ready VO scripts for E36–E60 | High | Complete line-by-line script pass before recording |
| Branch/state drift across 60 episodes | Critical | Canonical registry, read/write matrix, automated validation later |
| Character/animation workload underestimated | High | Build representative hero character pipeline before full cast |
| Environment scale and streaming costs | High | Approve district scope, modular kits, and representative streaming slice |
| Audio/VO recording scope expands late | High | Lock script, glossary, casting and localization scope early |
| Unreal plugins/middleware licensing | High | Maintain dependency and license register before integration |
| Accessibility added late | High | Include accessibility in design and content reviews from Gate 0 |
| Unverified AAA claims | High | Use evidence-based status language and prohibit premature marketing claims |
| Team/budget/time not yet baselined | Critical | Prepare staffing, outsourcing, schedule, and budget only after scope estimation |

## 16. Immediate document completion backlog

The following are the next required source-document deliverables. They are not claims of implementation.

1. **Full VO Script Pass — Episodes 36–60:** line-by-line English scripts, branch dialogue, performance notes, subtitles, and pronunciation.
2. **Vertical Slice Mission Design Pack:** select the Harbor first-contact mission and provide a complete playable mission package.
3. **Technical Design Document:** Unreal project architecture, gameplay subsystem boundaries, data flow, save/state, streaming, and platform feature matrix.
4. **Art Bible:** unified visual thesis and production standards for characters, environments, props, materials, lighting, VFX, and UI.
5. **Animation Bible:** locomotion, interaction, facial, cinematic, and retargeting requirements.
6. **Audio Bible:** voice, music, sound design, spatial audio, mix, and caption requirements.
7. **UI/UX and Accessibility Specification:** complete user flows, control layouts, subtitle behavior, and accessibility matrix.
8. **PC/Android Hardware Profile:** supported device tiers, measurable performance budgets, memory/storage targets, and scalability plan.
9. **Asset Register:** per-episode and per-district inventory, ownership, priority, status, provenance, and dependencies.
10. **Production Estimate and Staffing Plan:** role allocation, asset counts, dependencies, risk-adjusted schedule, and budget scenarios. No paid work or resource commitment is authorized by this document.

## 17. Current project status — evidence-based

Based on the current project documentation snapshot:

**Documented or substantially specified**
- Four-chapter / 60-episode campaign structure.
- Core story world, character canon, and major continuity rules.
- Chapter 4 mission expansion companion.
- Chapter 4 canonical state schema and mystery payoff register.
- Academic game-design benchmark and mission production standard.
- Chapter 4 art/audio/animation/cinematic production specification.
- Production roadmap and selected character/continuity corrections.

**Still requiring document completion**
- Full line-by-line final VO scripts for E36–E60.
- Project-wide Art Bible and detailed asset register.
- Complete technical design and platform architecture specification.
- Project-wide Animation Bible and Audio Bible.
- Full UI/UX and accessibility specification.
- Approved measurable PC and Android hardware/performance profiles.
- Costed staffing, schedule, and production estimate.

**Not established as completed**
- Production-ready 3D models, environments, textures, rigs, animation, VFX, music, recorded voice, and sound effects.
- Implemented gameplay systems and complete playable missions.
- Integrated PC or Android release builds.
- Performance, compatibility, accessibility, localization, QA, or platform certification evidence.

No tests, builds, playthroughs, profiling, or QA are authorized or claimed by this document.

## 18. Change control

- This standard is subordinate to explicit owner-approved canon decisions and must not silently rewrite established story facts.
- Any change to platform scope, genre, chapter structure, formal summit protocol, or character canon requires a decision-register entry.
- Any change to a canonical state key requires a migration note and reader/writer review.
- Each production asset must be traceable to an approved brief and have documented rights.
- A gate can be reopened when new evidence reveals a material quality or continuity issue.
- Scope additions require impact assessment across schedule, cost, performance, localization, and accessibility.

## 19. Reference principles

This standard operationalizes the project's existing research benchmark and mission production standard. Its design principles include:
- Quest and level design must be developed together, not sequentially in isolation.
- Player agency depends on meaningful commitments and discernible consequences, not merely the number of dialogue options.
- Environmental composition should guide navigation while preserving player choice.
- Curiosity-driven exploration requires readable affordances and meaningful discovery payoffs.
- Character transformation should be demonstrated through mission events and changed behavior.
- Moment-to-moment interaction needs clear input response, animation, camera, and audio feedback.
- Accessibility must be part of content and interface design, not a final cosmetic pass.

See `docs/ACADEMIC_GAME_DESIGN_BENCHMARK.md`, `docs/MISSION_PRODUCTION_STANDARD.md`, `docs/PRODUCTION_ROADMAP.md`, and `docs/PRODUCTION/CHAPTER_04_ART_AUDIO_ANIMATION_PIPELINE.md` for the project's supporting design standards and references.
