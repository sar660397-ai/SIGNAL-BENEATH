# SIGNAL BENEATH — Game Design Baseline

**Studio:** HIROSEE STUDIOS  
**Genre:** Narrative-driven sci-fi mystery/adventure with educational investigation, exploration, character drama, and diplomatic conflict  
**Platforms:** Windows PC and Android  
**Engine target:** Unreal Engine 5

## High concept
Across the Sahara events and their aftermath, courier Rey Calder uncovers an anomalous infrastructure mystery tied to the Anchor and the Ashen network. Evidence gradually widens into a public extraterrestrial disclosure crisis, with Vespera Bay becoming a major center of diplomatic conflict. The tone combines character drama, institutional satire, mystery, exploration, and diplomatic adventure. The authored mission format is the primary structure; open-world scale is not a release claim until traversal density, world simulation, and content budgets are implemented and evidenced. All characters, dialogue, missions, locations, props, music, and visual identity must be original or properly licensed.

## Main cast
- **Rey Calder:** male courier and playable protagonist; physically capable, resourceful, observant, and a reluctant public figure. Strength is grounded and never replaces expertise.
- **Vael:** alien ambassador; precise, curious, unfamiliar with human political theater. Human disguises do not create alternate alien identities; Vael has one canonical extraterrestrial identity.
- **Director Halden:** government crisis manager who treats information as a controllable resource.
- **Mara Voss:** investigative journalist pursuing the truth behind the disclosure.
- **Juno Pike:** male harbor mechanic and Rey's practical connection to the city; technically skilled and familiar with harbor routines.

## World: Vespera Bay
1. **Downtown:** media spectacle, corporate towers, demonstrations, civic institutions.
2. **Harbor:** freight yards, repair shops, container terminals, first-contact trail.
3. **Swamp Outskirts:** isolated communities, wetlands, abandoned infrastructure.
4. **Military Black Site:** restricted fictional research complex and key evidence source.
5. **Conference Center:** negotiations and the final public reckoning.

Real locations used elsewhere—including Nazca, the Amazon/Ucayali region, Ardabil, Mount Sabalan, and Shirvan Darreh-Si—require geographic and cultural review. Fictional facilities and events must be labelled fictional in production materials.

## Canonical four-chapter campaign
| Chapter | Episodes | Count | Canonical title |
|---|---:|---:|---|
| I | 1–10 | 10 | SAHARA |
| II | 11–20 | 10 | THE GREEN ENGINE |
| III | 21–35 | 15 | STREET DIPLOMACY |
| IV | 36–60 | 25 | THE ACCORD |
| **Total** | **1–60** | **60** | **Main campaign** |

This is the authoritative episode allocation. The former shorthand of 15 missions per chapter is superseded. Chapter 4 deliberately has 25 episodes to support five internal movements of five episodes each. These are authored episode targets, not evidence that 60 playable missions have been implemented.

- **Chapter I — SAHARA (Tasila):** the ten-episode opening arc. Rey and the team investigate the seismic anomaly, infrastructure network, Ashen operation, and Anchor. Dmitri is rescued; the larger mystery remains unresolved.
- **Chapter II — THE GREEN ENGINE:** direct continuation of Chapter 1 state. The energy/infrastructure mystery expands, consequences of the Anchor become clearer, and the first major steps toward public disclosure begin.
- **Chapter III — STREET DIPLOMACY:** the conflict expands into public life and Vespera Bay. Rey and Vael navigate public pressure, media, competing human interests, and concealed extraterrestrial agendas.
- **Chapter IV — THE ACCORD:** the diplomatic and ethical reckoning. The city and its visitors face consequential choices about cooperation, technology, accountability, and future relations.

The former chapter labels The Leak and The Disclosure are not separate chapters. Their useful story beats are redistributed across Chapters II and III without retconning Chapter 1.

## Gameplay pillars
- Third-person traversal and readable navigation.
- Contextual interaction and branching conversations.
- Investigation through clues, places, records, and testimony.
- Stealth and pursuit sequences with clear feedback and recoverable fail states.
- Driving and escort scenarios only when authored, justified, and supported by production scope.
- Choices with immediate consequences and selected long-term callbacks.
- Safe, concept-focused educational interactions; players never operate dangerous real-world systems.

## Camera and controls
- Follow camera target arm length: 400 Unreal units (4 m) as current design baseline.
- Initial field of view: 58 degrees as current design baseline.
- Keyboard/mouse: WASD movement, mouse look, Space jump, E interact, Tab journal/objectives.
- Android: configurable touch movement, camera drag, contextual action buttons, safe-area-aware layouts.
- Production input must use Enhanced Input mapping contexts. Legacy axis/action mappings are transitional only.
- Controller support must be decided before control lock; do not imply support until implemented.

## Narrative and state principles
- Chapter order and persistent-state meanings are fixed by the Canon Decision Register.
- Chapter transitions preserve prior state. Every state key has an owner, type, allowed values, default, write condition, readers, provenance, and migration rule.
- Distinguish objective world facts, evidence provenance, player interpretation, character belief, faction standing, and individual trust.
- Unknown, false, withheld, declined, unavailable, and not applicable are different states.
- Optional clues, accessibility settings, and educational answers must not make the core campaign irrecoverable.
- Kenji Ashford is remote support only; he never joins field missions, drives, enters restricted sites, or participates in physical confrontations.
- Qualified professionals retain control of medical, engineering, laboratory, emergency, and infrastructure operations.

## Advanced gameplay systems — design targets, not completion claims
### Living world
NPCs have authored routines, meaningful locations, and context-sensitive reactions. Major story events may change crowd behavior, public messaging, access states, and environmental staging. Population density is tuned by district and platform; believable behavior takes priority over raw count. Use distance-based simulation tiers and deterministic fallbacks.

### Consequence and memory
Important characters remember selected choices and evidence disclosures. Consequences may affect relationships, access, dialogue, mission availability, and public perception. Separate individual trust, faction standing, evidence confidence, and objective world facts. Rumor and hypothesis never silently become confirmed truth.

### Investigation and evidence
Use a persistent evidence journal with source attribution, confidence, linked people/places, chronology, consent, and unresolved hypotheses. Distinguish discovered, interpreted, attributed, corroborated, and confirmed evidence. Preserve privacy and publication restrictions across chapters and saves.

### Dynamic world and factions
Day/night, weather, ambience, crowd activity, signage, and public broadcasts respond to authored world states only where they support narrative value and platform budgets. Human and extraterrestrial groups have distinct goals and knowledge. Nationality, language, flag, or geography must never imply secret faction membership.

## Mission quality contract
Every major mission must contain:
1. Clear player-facing and dramatic objectives.
2. Location/traversal plan with readable landmarks and recovery routes.
3. Meaningful investigation or environmental interaction.
4. Readable choice or player-authored approach where appropriate.
5. Explicit state write for consequential choices, or declaration that a choice is cosmetic.
6. Appropriate consequence feedback.
7. Recovery path for missed optional content and interrupted sessions.
8. Debrief/codex entry for any real-world concept taught.
9. Cinematic beat sheet for camera, performance, sound, and gameplay handoff.
10. PC/Android UI, input, accessibility, and localization requirements.

## Production and benchmark principles
Build a compact Harbor vertical slice before expanding Vespera Bay. Use original assets and record provenance/licensing. Keep gameplay rules consistent across PC and Android while using separate presentation/performance profiles. Lower quality tiers may reduce detail but must not alter identity or essential information. Study acclaimed games for principles—not copied characters, missions, maps, dialogue, assets, or proprietary presentation. Unreal Engine features are tools, not proof of quality.

## Scope exclusions
No multiplayer, live-service economy, always-online dependency, or user-generated content system is in current scope. iOS is not an active target. No feature should be added solely to inflate a checklist.

## Status language
- **Specified:** requirement documented.
- **Authored:** content or asset source created.
- **Integrated:** connected to intended project/runtime path.
- **Verified:** evidence from an approved review or measurement exists.
- **Released:** included in an approved public release.

Never promote a status without evidence. AAA is a target and external evaluation outcome, not a self-awarded project label.
