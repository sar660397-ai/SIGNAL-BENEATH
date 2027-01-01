# SIGNAL BENEATH — Chapter 4 Art, Audio, Animation, and Cinematic Production Pipeline

**Status:** Production specification / asset planning only.  
**Scope:** Chapter 4, Episodes 36–60, with cross-chapter dependencies.  
**Engine target:** Unreal Engine 5.  
**Platforms:** Windows PC and Android.  
**Companion standards:** CHARACTER_BIBLE.md, WORLD_ART_DIRECTION.md, CINEMATIC_PRESENTATION_STANDARD.md, SPATIAL_AUDIO_AND_CINEMATIC_ACTION_STANDARD.md, INTERNATIONAL_RELEASE_AND_ACCESSIBILITY_STANDARD.md, and MISSION_PRODUCTION_STANDARD.md.

This document defines what the art, animation, audio, UI, cinematic, accessibility, and localization teams must create and review. It does not claim that any asset has been modeled, rigged, recorded, animated, integrated, or approved.

## 1. Chapter 4 visual production identity

Chapter 4 is a civic science-fiction drama. Visual escalation comes from institutional scale, public visibility, the difference between private and public spaces, and the emotional consequences of policy. Do not use a simple color system to label one human network as good and the other as evil. Both human policy networks contain disagreement and defensible concerns. Visitor civilizations are separate from human networks.

**Visual rules**
- The ten Presidents are fictional characters. Their design must avoid direct resemblance to current real-world office-holders.
- Official flags appear only in official protocol contexts and must be accurate. No flag is used as a shorthand for morality or network membership.
- Each President receives a distinct silhouette, posture, speech rhythm, and visual motif, but no national caricature.
- The Open-Exchange and Controlled-Disclosure meeting rooms have different spatial grammars but equal visual dignity.
- Sirani's independent status is conveyed through consent, staging, and dialogue—not through threatening or superior visual coding.
- Real Sabalan, Ardabil, and Shirvan landscapes must be separated visually from fictional research buildings and signal events.

## 2. Character asset and performance matrix

| Character group | Required art assets | Required animation / performance coverage | Audio requirements |
|---|---|---|---|
| Rey Calder | Final model, material set, facial rig, outfit variants for Harbor / Conference Center / field route | Full-body locomotion, idle variants, evidence inspection, listening, consent confirmation, restrained emotional reactions, cinematic close-ups | Primary protagonist VO, exertion and interaction lines, radio lines, pronunciation sheet |
| Vael | Canonical original visitor form plus approved human-presenting forms from the character bible; material and eye/face variants | Controlled transitions between approved forms, non-threatening idle, precise hand gestures, listening, consent pause, limited ceremonial presence | Distinct measured voice, approved pronunciation, form-specific processing kept intelligible |
| Juno Pike | Canonical male model, workwear variants, workshop tools as non-functional props, facial rig | Practical mechanic idles, map handling, workshop interactions, public-service inspection, understated humor, independent exit/return | Low-mid masculine register, calm technical confidence, consistent pronouns and terminology |
| Mara Voss | Journalist model, notebook/camera props, facial rig, newsroom variant | Interview listening, note-taking, editorial review, public forum moderation, correction publication | Clear newsroom delivery, measured skepticism, voice separation from radio and live speech |
| Elara Quinn | Researcher model, field and civic attire, technical tablet/diagram props | Diagram explanation, evidence review, restrained disagreement, public oversight presentation | Precise technical delivery; preserve uncertainty language |
| Director Halden | Civic/formal attire variants, office and conference props | Controlled institutional posture, negotiation, visible concession without instant redemption | Restrained authority; no villain-coded processing |
| Sirani | Canonical visitor design and approved neutral attire | Independent arrival, consent pause, limited interview, refusal, observer presence, withdrawal | Distinct but non-threatening voice; silence and refusal are valid performance states |
| Arel, Keth, Nima, Parisa, Laleh, Sera, Imani, supporting witnesses | Reusable but individually identifiable models, wardrobe, facial profiles | Listening, consent, technical explanation, dissent, public interaction | Individual speaker IDs, pronunciation and role sheets |
| Ten fictional Presidents | Ten unique models, formal wardrobe, face/voice profiles, nameplate and flag assets | Arrival/departure vignettes, seated negotiation, reaction shots, individual statement and ratification performance | Ten distinct English performances; no accent caricature; fixed order metadata |

**Juno continuity:** Juno Pike is male. All narrative, casting, subtitles, animation notes, UI records, and voice references must use he/him. The voice target is low-mid masculine register. The earlier contradictory feminine pronouns in Chapter 2 Episode 19 and Chapter 3 Episodes 21–22 are being corrected in the current documentation branch.

## 3. Environment and modular asset matrix

| Environment | Episodes | Required environment package | Narrative / gameplay function |
|---|---|---|---|
| Vespera Bay Conference Center — public gallery | 36, 38–45, 56, 59–60 | Modular gallery, accessible corridors, seating, public displays, signage, windows to harbor | Witness scope, public minutes, negotiation, review, final public record |
| Conference Center — records annex | 36, 39, 42, 46 | Archive shelves, public terminals, document desks, version-history display, controlled privacy masks | Provenance, agenda, lawful record comparison |
| Harbor arrival boulevard and forecourt | 37 | Public promenade, vehicle arrival zones, ten official flag mounts, venue sign system, accessible viewing points | Public protocol verification and ten distinct arrival vignettes |
| Ten-President chamber | 38, 41, 45, 56, 59 | Ten fixed national seats, public gallery, separate technical-adviser gallery, evidence wall, ratification desk | Formal decisions by Presidents only |
| Newsroom and public correction desk | 44 | Editorial workstations, public display, source-check wall, correction timeline | Responsible publication and correction |
| Neutral mediation venue | 54 | Balanced meeting room, separate entry points, public consent board, neutral signage | Procedural mediation without implied allegiance |
| Public booking archive and urban venue exteriors | 46, 49 | Public map, booking index, civic trust exterior, public route signage | Lawful invitation provenance investigation |
| Sabalan foothills fictional civilian research lodge | 47, 57, 60 | Fictional lodge, approved observation point, weather-aware route, archive room, local guide staging | Safe research observation; real landscape is not a fictional facility |
| Shirvan Darreh-Si visitor / interpretation area | 43, 57 | Approved boardwalk, interpretation shelter, environmental information panels, accessible route | Environmental context and consent-based observation |
| Vespera Bay public service route | 41, 44, 55, 60 | Public service desk, maintenance map, complaint kiosk, visible status board | Show small, verifiable civic outcomes |

Each location requires: blockout map, player route, accessibility path, sightline plan, landmark list, collision/access rules, lighting reference, weather/time-of-day note, asset dependency list, and localization review for signs.

## 4. Cinematic and animation coverage

Every scene in Episodes 36–60 must have a shot list linked to the mission beats in its episode document. Minimum coverage:
- Establishing master shot that explains the space and the player's route.
- Player-orientation shot at every new objective.
- Two-shot or group coverage for dialogue that contains a real disagreement.
- Individual President coverage in the fixed protocol order; never use a montage that implies national blocs.
- Reaction coverage for consent, refusal, correction, and dissent.
- Interaction close-up for evidence, public record, and ratification UI.
- Gameplay-to-cinematic and cinematic-to-gameplay transition with a clear player-control handoff.
- Branch-specific ending coverage for adopted, provisional, and deferred ratification.
- Sabalan finale coverage that communicates an unclassified signal without implying threat or origin.

**Animation quality rules**
- Use layered animation: locomotion, upper-body interaction, facial performance, and hand/object interaction must be authored as compatible layers.
- Dialogue animation must include listening reactions, interruptions where scripted, eye-line targets, and pauses; do not animate every line as a static talking head.
- President arrival and departure beats must remain distinct and match their authored episode descriptions.
- No animation should imply a character's consent when the state says declined or pending.
- Juno's workshop and map interactions must read as skilled professional behavior, not generic idle loops.
- Sirani's independent status must remain visible in blocking: no forced group formation or symbolic absorption into another delegation.

## 5. Audio production plan

**Dialogue**
- Maintain one canonical line ID per line, speaker ID, scene ID, delivery note, pronunciation note, localization status, and consent scope.
- Record summit dialogue in English as required by canon; provide interpretation/subtitle support for public-facing scenes.
- Record alternate takes for uncertainty, restraint, disagreement, and refusal. Avoid overplaying procedural scenes as melodrama.
- Preserve character voice identity across radio, phone, secure call, and in-person performance.

**Sound design**
- Conference Center: room tone, microphone handling, translation channel, paper, chair movement, distant harbor.
- Harbor: public crowd, engines, waterfront ambience, PA announcements; no operational security detail.
- Records annex: paper, scanner, ventilation, terminal interaction; no thriller alarms that pre-judge the evidence.
- Sabalan: high-altitude wind and regional environmental ambience, with local review.
- Shirvan: water, birds, wind, and boardwalk ambience, with conservation and location review.
- Signal motif: provide both audio and visual waveform; no clue is audio-only.

**Music**
- Use a restrained shared summit theme with individual character motifs, not national stereotypes.
- The two human networks may have distinct sonic textures, but neither is framed as inherently virtuous or evil.
- The deferred ending must not receive a triumphant resolution cue; it has a truthful procedural close.
- The new-signal coda is curious and observational, not horror-coded.

## 6. UI, accessibility, and mobile presentation

Required UI components:
- Evidence journal with source, date, consent scope, evidence status, and confidence.
- Agenda and public-minutes board.
- Ten-President seat and position ledger in fixed order.
- Public correction/version-history timeline.
- Policy comparison matrix for the two human networks.
- Separate visitor-civilization consent and mandate records.
- Ratification ledger with adopted / provisional / deferred outcomes.
- Public audit and civilian-remedy stations.
- Map route and approved-access indicators.
- Journal glossary for scientific, legal, and regional terms.

**Accessibility baseline**
- Subtitles for all spoken content, including cinematics and NPC dialogue.
- Captions for all important non-speech audio, with speaker/source and direction where relevant.
- Speaker name labels; color never serves as the only identifier.
- Player-adjustable subtitle size, background, opacity, and placement; test at high scaling and mobile aspect ratios.
- No mission-critical clue is communicated only through sound, color, or a small visual detail.
- Document and map interactions must support touch, keyboard, and controller.
- Provide pause/resume and checkpoints before long dialogue, document review, and branch decisions.
- No flashing alert is needed for a records or policy puzzle.

Microsoft's Xbox Accessibility Guideline 104 is the implementation reference for subtitle and caption coverage, speaker identity, spatial cues, adjustable presentation, and non-speech audio access. See the research appendix for the exact source.

## 7. Localization and cultural review

- English is the authored summit-dialogue master.
- Persian localization requires RTL layout, mirrored navigation where appropriate, correct punctuation/bidi handling, and manual QA by a Persian language specialist.
- Maintain a glossary for names, President titles, legal terms, evidence statuses, science terms, and real place names.
- Do not translate “adopted”, “provisional”, and “deferred” as interchangeable concepts.
- Real Iranian geography requires regional review for Ardabil, Mount Sabalan, and Shirvan Darreh-Si; fictional research sites must be clearly marked as fictional.
- Do not invent endorsements from real communities, institutions, universities, or public officials.
- Every public-facing flag, sign, map label, and national title requires independent accuracy review.

## 8. PC and Android asset strategy

- Author one canonical source asset and create platform-specific material, texture, lighting, and LOD variants from it.
- PC profile may use higher-resolution materials, denser crowds, and richer post-processing only after a measured target is approved by engineering.
- Android profile uses simplified materials, reduced transparent effects, restrained bloom, controlled crowd density, scalable UI, and predictable memory use.
- Avoid authoring unique assets that are used for a single unreviewed background detail; prefer modular kits where this does not reduce cultural accuracy.
- Performance budgets must be set by the technical lead against representative devices. This document does not invent numeric budgets or claim that any platform profile has been tested.

## 9. Asset workflow and acceptance gates

1. **Brief:** episode, story purpose, player action, reference sources, cultural constraints, platform target.
2. **Concept:** silhouette / composition / mood / readability review.
3. **Blockout:** navigable space and camera coverage.
4. **Production asset:** model, texture, rig, animation, audio, UI, or cinematic package.
5. **Integration handoff:** naming, dependencies, LOD/material variants, collision, subtitle IDs, state dependencies.
6. **Discipline review:** narrative, art, animation, audio, UI, accessibility, localization, technical art.
7. **Approval record:** named reviewer, date, version, accepted changes, known limitations.

No asset is “final” until its approval record exists. No stage is marked implemented or playable solely because a document describes it.

## 10. Required Chapter 4 deliverable register

Before Chapter 4 pre-production lock, the team must have:
- Approved character model/voice/animation sheets for all ten Presidents and recurring cast.
- Approved Conference Center, Harbor, public-record, mediation, Sabalan, and Shirvan environment packages.
- Scene-by-scene cinematic shot lists for E36–E60.
- Complete English dialogue scripts with line IDs and delivery notes.
- Sound cue and music cue sheets for all scenes.
- UI wireframes for every stateful evidence, consent, policy, and ratification interaction.
- Accessibility and localization review records.
- PC/Android asset variants and technical budgets approved by engineering.
- Research and cultural sign-off for real-world geography and scientific claims.

**Production status:** All items above are requirements. No models, animation, voice recordings, final audio, UI implementation, or playable scenes are claimed as completed by this document.
