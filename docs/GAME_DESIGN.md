# SIGNAL BENEATH — Game Design Baseline

**Studio:** HIROSEE STUDIOS  
**Genre:** Satirical open-world sci-fi crime-adventure  
**Platforms:** Windows PC and Android  
**Engine target:** Unreal Engine 5

## High concept
Across the Sahara events and their aftermath, Rey Calder uncovers an anomalous infrastructure mystery tied to the Anchor and the Ashen network. The evidence gradually widens into a public extraterrestrial disclosure crisis, with Vespera Bay becoming a major center of diplomatic conflict. Rey is drawn into the orbit of Vael, an alien ambassador whose arrival exposes the absurd machinery of human institutions.

The tone combines character drama, institutional satire, mystery, and open-world adventure. All characters, dialogue, missions, and visual identity must be original.

## Main cast
- **Rey Calder:** male courier and playable protagonist; powerfully built, broad-shouldered, physically strong, resourceful, observant, and a reluctant public figure.
- **Vael:** alien ambassador; precise, curious, unfamiliar with human political theater. Vael can pass among people using multiple ordinary human appearances, then reveal one consistent, unmistakable original extraterrestrial face.
- **Director Halden:** government crisis manager who treats information as a controllable resource.
- **Mara Voss:** investigative journalist pursuing the truth behind the disclosure.
- **Juno Pike:** male harbor mechanic and Rey's practical connection to the city; sturdy, broad-handed, technically skilled, and familiar with the harbor's routines.

## World: Vespera Bay
1. **Downtown:** media spectacle, corporate towers, demonstrations, civic institutions.
2. **Harbor:** freight yards, repair shops, container terminals, first-contact trail.
3. **Swamp Outskirts:** isolated communities, wetlands, abandoned infrastructure.
4. **Military Black Site:** restricted research complex and key evidence source.
5. **Conference Center:** negotiations and the final public reckoning.

## Canonical four-chapter campaign
- **I — SAHARA (Tasila):** ten-episode opening chapter. Rey and the team investigate the seismic anomaly, the infrastructure network, the Ashen operation, and the Anchor. Dmitri is rescued; the larger mystery remains unresolved.
- **II — THE GREEN ENGINE:** direct continuation of the Chapter 1 state handoff. The energy/infrastructure mystery expands, the consequences of the Anchor become clearer, and the first major steps toward public disclosure begin.
- **III — STREET DIPLOMACY:** the conflict expands into public life and Vespera Bay. Rey and Vael navigate public pressure, media, competing human interests, and concealed extraterrestrial agendas.
- **IV — THE ACCORD:** the campaign's diplomatic and ethical reckoning. The city and its visitors face consequential choices about cooperation, technology, and the future relationship.

The former chapter labels The Leak and The Disclosure are no longer separate chapters. Their strongest story beats are redistributed across Chapters II and III without retconning Chapter 1.

Long-form ambition: 60 authored missions, 15 per chapter. This is a target, not a claim that the missions are already implemented.

## Gameplay pillars
- Third-person traversal and readable navigation.
- Contextual interaction and branching conversations.
- Investigation through clues, places, and testimony.
- Stealth and pursuit sequences with clear feedback.
- Driving and escort scenarios introduced after traversal.
- Choices with immediate consequences and selected long-term callbacks.

## Camera and controls
- Follow camera target arm length: 400 Unreal units (4 m).
- Initial field of view: 58 degrees.
- Keyboard: WASD, mouse look, Space jump, E interact, Tab journal/objectives.
- Android: configurable touch movement, camera drag, contextual action buttons.
- Production input should migrate to Enhanced Input.

## Production principles
- Build a compact vertical slice before expanding the city.
- Use original characters, locations, props, and audio.
- Keep gameplay systems data-driven where practical.
- Treat PC and Android as separate performance profiles sharing game rules and content.
- Preserve consistent art direction, not identical visual fidelity across devices.

## Character identity rules
- Rey is male and has a powerful, heavily athletic build. His physical strength must feel functional and grounded, not superhuman.
- Juno Pike is male; all character sheets, voice direction, dialogue staging, and future assets must reflect this identity.
- Vael is one extraterrestrial individual with one canonical original face and anatomy. Human appearances are disguises used to blend into public crowds, not separate alien identities.
- Vael's reveal is a controlled, uncanny visual transformation without graphic body-horror treatment. The canonical alien face remains consistent across every reveal.
- All character concepts remain original and must not copy a real person's likeness or an existing franchise design.


---

## Advanced gameplay systems — design targets

These systems define the intended quality direction. They are not claims that the systems are currently implemented.

### Living World
- NPCs have authored routines, meaningful locations, and a small set of context-sensitive reactions.
- Major story events change selected crowd behavior, public messaging, access states, and environmental staging.
- Population density is tuned by district and platform; believable behavior takes priority over raw NPC count.

### Consequence and memory
- Important characters remember selected player choices and evidence disclosures.
- Consequences can affect relationships, access, dialogue, mission availability, and public perception.
- Separate character trust, faction standing, evidence confidence, and objective world facts.
- Preserve uncertainty: a rumor or hypothesis must never silently become confirmed truth.

### Investigation and evidence
- Add a persistent evidence journal with source attribution, confidence, linked people/places, and unresolved hypotheses.
- The player can connect evidence and form interpretations; the game distinguishes player theory from confirmed fact.
- Chapter transitions preserve the evidence archive and the provenance of discoveries.

### Dynamic world presentation
- Day/night, weather, ambience, crowd activity, signage, and public broadcasts respond to authored world states.
- Dynamic systems must support authored narrative beats and must not make required story information missable.
- Weather and world simulation are scoped to narrative value and platform budgets, not added as expensive decoration.

### Faction relationships
- Human and extraterrestrial groups have separate goals, relationships, and knowledge.
- Hidden membership and allegiance are revealed gradually through evidence and authored scenes.
- A character's silence, absence, or low trust does not prove hostility or guilt.

### Mission quality standard
Every major mission should contain:
1. A clear player-facing objective and narrative reason.
2. At least one meaningful investigation or environmental interaction.
3. A readable choice or player-authored approach where appropriate.
4. A consequence with an explicit state write, or a deliberate explanation that the choice is cosmetic.
5. A recovery path for missed optional content.
6. A short debrief/codex entry where the mission teaches a real-world concept.

### Scope discipline
- No multiplayer, live-service economy, or always-online dependency is in the current scope.
- The long-form 60-mission ambition remains a target, not a committed production count.
- The first quality milestone remains the Harbor vertical slice. It is a production-quality benchmark for the Vespera Bay portion of the campaign, not a replacement for the completed Sahara opening. Do not expand the whole city before the slice demonstrates the intended quality bar.
- Chapter order and story relationship are fixed by docs/CANON_DECISION_REGISTER.md: Sahara → The Green Engine → Street Diplomacy → The Accord.


## Reference benchmark principles

The project may study the design principles of acclaimed games without copying their characters, missions, maps, dialogue, art, or proprietary presentation:

- **Red Dead Redemption 2:** use authored NPC routines, contextual reactions, environmental storytelling, and consistent character performance as quality references.
- **Grand Theft Auto V:** study mission variety, city activity, player freedom, and how optional activities support the main campaign.
- **The Legend of Zelda: Breath of the Wild:** study systemic environmental interaction, readable experimentation, and player-led problem solving.

Translate these principles into original SIGNAL BENEATH systems:
1. A bounded, schedule-driven living population rather than maximum NPC count.
2. Branching missions with clear state consequences and recovery paths.
3. An evidence graph that separates confirmed facts, attributed testimony, and player hypotheses.
4. A world-state layer that updates selected public reactions, district staging, and faction access.
5. Platform-aware design so the same gameplay rules remain readable on Windows PC and Android.

These are design benchmarks, not a claim of equal production quality, technical parity, or equivalent review scores.


---

## International world structure and campaign geography

The game is open-world in the sense of connected, explorable hubs and authored mission spaces—not a seamless globe. Vespera Bay is the primary open hub. Tasila, Nazca, the fictional Amazon location, Ucayali, Lima, Ardabil, Sabalan, and Shirvan are bounded mission regions with explicit travel transitions. Do not claim seamless travel between continents.

Use `docs/STORY/WORLD_LOCATION_AND_TRAVEL_CONTINUITY_BIBLE.md` as the canonical real-versus-fictional geography and travel reference. Every cross-region transition must show elapsed time, travel mode, and narrative reason. Real archaeological and natural sites must remain distinct from fictional facilities.

## Genre delivery: open-world crime-adventure and satire

The story must preserve the declared genre rather than becoming a sequence of policy meetings.

- **Open-world:** Vespera Bay provides repeatable district traversal, optional discoveries, civilian routines, service routes, public spaces, and environmental storytelling. Other locations are focused expedition hubs, not unfinished promises of a seamless global map.
- **Crime-adventure:** Rey investigates records, follows lawful leads, compares testimony, reconstructs timelines, observes public spaces, chooses routes, and exposes institutional misconduct through evidence. He is not a superhuman operative and does not replace qualified specialists.
- **Satire:** Aim satire at bureaucracy, procurement incentives, reputation management, opaque institutions, corporate doublespeak, and the absurdity of procedural systems. Never use real nationalities, cultures, religions, or populations as the punchline.
- **Science fiction:** Keep the signal, visitor civilizations, and speculative technology mysterious until evidence supports a reveal. Real human engineering and real geography must not be retroactively described as alien inventions.

## Chapter 3–4 mission gameplay floor

Every diplomacy-heavy episode must contain playable activity beyond reading documents or selecting dialogue.

- Gameplay expansion sequences added to authored scripts are integrated into the existing episode runtime target; do not simply stack their listed minutes on top of the episode's declared runtime. Reconcile scene timing whenever an episode is revised. The mission design should combine, as appropriate:

1. A traversal or location-exploration sequence with a clear spatial objective.
2. An investigation interaction: evidence comparison, route reconstruction, environmental observation, archive search, or a bounded logic puzzle.
3. A character encounter with an authored choice, not a passive cutscene alone.
4. A visible consequence in the world, evidence journal, public record, or relationship state.
5. An optional discovery or secondary objective that can be missed without blocking the main story.
6. A recovery path for missed optional evidence and a debrief that distinguishes learning from confirmed story facts.

Rotate mission structures across episodes. Do not repeat the same hearing → document → meeting loop without a different playable verb, location, or character consequence. Driving, delivery, pursuit, and stealth may be used where the story supports them, but should not be inserted as filler.

## Diplomatic representation and national neutrality

- In every official summit or state-to-state decision session, the only national representative is that country's President. Advisers and specialists may support but cannot replace the President or make national commitments.
- The fixed summit order is United States, United Kingdom, France, Germany, China, Russia, India, Japan, Brazil, Iran; Iran is tenth and Turkey is excluded.
- No country or population is assigned to a positive or negative faction. The concealed human networks are defined by policy positions and verified individual actions, not national identity.
- See `docs/STORY/GLOBAL_DIPLOMATIC_REPRESENTATION_AND_FACTION_NEUTRALITY_STANDARD.md` for the binding story protocol.


## Canonical research and mission standards

- Research basis: docs/ACADEMIC_GAME_DESIGN_BENCHMARK.md
- Mandatory mission authoring: docs/MISSION_PRODUCTION_STANDARD.md

These documents translate university research and published developer practice into authoring requirements. They are design references, not certification of implementation or parity with commercial AAA products.


## Chapter 4 production references

- Detailed episode-by-episode mission expansion: `docs/STORY/CHAPTER_04_EPISODE_PRODUCTION_EXPANSION.md`.
- Chapter 4 mystery and character payoff: `docs/STORY/CHAPTER_4_MYSTERY_PAYOFF_REGISTER.md`.
- Canonical Chapter 4 typed state schema: `docs/STORY/CHAPTER_04_STATE_SCHEMA.md`.
- Art, audio, animation, cinematics, UI, accessibility, localization, and PC/Android asset plan: `docs/PRODUCTION/CHAPTER_04_ART_AUDIO_ANIMATION_PIPELINE.md`.

These are paper-design documents, not proof of implementation or commercial AAA parity.
