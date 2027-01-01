# SIGNAL BENEATH — Academic Game-Design Benchmark

**Purpose:** Translate peer-reviewed game-studies research and documented developer practice into concrete authoring rules for the 60-episode campaign. This document informs design decisions; it does not certify that the project matches the production quality, sales, or review scores of established commercial games.

## 1. Research base

### Quest and level design are interdependent
Smith, G., Anderson, R., Kopleck, B., Lindblad, Z., Scott, L., Wardell, A., Whitehead, J., and Mateas, M. (2011). *Situating Quests: Design Patterns for Quest and Level Design in Role-Playing Games*. Center for Games and Playable Media, UC Santa Cruz; Interactive Storytelling proceedings.
- Finding applied: quests shape the spaces players traverse, while the structure of a level constrains and suggests quest possibilities.
- SIGNAL BENEATH rule: every major mission is designed with its actual location, sightlines, traversal route, interactable evidence, and exit transition—not as dialogue text later placed into a generic room.
- Source: https://users.soe.ucsc.edu/~ejw/papers/smith-situating-quests-icids-2011.pdf

### Narrative coherence and player freedom
Carmichael, G. and Mould, D. (2014). *A Framework for Coherent Emergent Stories*. Carleton University; Foundations of Digital Games.
- Finding applied: nonlinear quest content can become disconnected unless story scenes are linked through a coherent structure that reacts to player actions.
- SIGNAL BENEATH rule: maintain a campaign story graph. Optional evidence may change confidence, relationships, or scene order, but must reconnect to the central dramatic question and preserve continuity.
- Source: https://gigl.scs.carleton.ca/papers/frameworkforcoherentemergentstories-fdg2014.pdf

### Agency through spatial composition
Winters, G. J. and Zhu, J. (2014). *Guiding Players through Structural Composition Patterns in 3D Adventure Games*. Drexel University; Foundations of Digital Games.
- Finding applied: spatial composition can guide player movement while preserving agency; the study evaluates how level patterns influence navigation.
- SIGNAL BENEATH rule: use environmental landmarks, framing, elevation, and readable routes to guide players. Avoid relying only on waypoint text or invisible barriers.
- Source: https://www.fdg2014.org/papers/fdg2014_paper_35.pdf

### Curiosity-driven exploration
Gómez-Maureira, M. A., Kniestedt, I., van Duijn, M., Rieffe, C., and Plaat, A. (2021). *Level Design Patterns That Invoke Curiosity-Driven Exploration: An Empirical Study across Multiple Conditions*. Proceedings of the ACM on Human-Computer Interaction, CHI PLAY.
- Finding applied: environmental patterns can encourage exploration, while player motivation and goal framing affect the result.
- SIGNAL BENEATH rule: each hub district needs optional discoveries with a clear curiosity hook, readable affordance, and meaningful evidence payoff. Exploration cannot be only decorative walking.
- Source: https://research.utwente.nl/en/publications/level-design-patterns-that-invoke-curiosity-driven-exploration-an/

### Quests as character transformation
Harris, S. and Caldwell, N. (2024). *A Transfiguration Paradigm for Quest Design*. Games and Culture, 19(4), 493–512.
- Finding applied: a quest should not be reduced to a checklist of tasks; its purpose can be the meaningful transformation of the player character.
- SIGNAL BENEATH rule: every major episode must state what changes in Rey or another central character, what evidence or action causes that change, and how the next episode demonstrates it.
- Source: https://doi.org/10.1177/15554120231170152

### Agency as meaningful commitment
Tanenbaum, K. and Tanenbaum, T. J. (2009). *Commitment to Meaning: A Reframing of Agency in Games*. Simon Fraser University.
- Finding applied: agency is not simply the number of options; it includes the player's meaningful commitment to an interpretation or action within the authored experience.
- SIGNAL BENEATH rule: choices must communicate what the player is committing to, what remains uncertain, and which consequences follow. Do not create fake branches that only change one line.
- Source: https://escholarship.org/uc/item/6f49r74n

### Moment-to-moment game feel
Pichlmair, M. and Johansen, M. (2020). *Designing Game Feel: A Survey*. arXiv.
- Finding applied: moment-to-moment interaction depends on physicality, amplification, and support—how actions feel, how feedback communicates importance, and how input intent is supported.
- SIGNAL BENEATH rule: specify interaction feedback, animation anticipation, contact, follow-through, camera response, sound cues, and input forgiveness for every recurring player verb.
- Source: https://arxiv.org/abs/2011.09201

### Integrated quest, level, and art practice
Techland (2024). *Places and their stories — Quest Design & Level Design*.
- Practitioner evidence applied: quest design, level design, and level art are developed together, with early pitches followed by detailed cross-discipline design.
- SIGNAL BENEATH rule: mission review includes narrative, level design, environment art, cinematic, audio, UI, and accessibility dependencies before production lock.
- Source: https://techland.net/blog/places-and-their-stories-quest-design-level-design

## 2. Project-wide design translation

| Research principle | Required project artifact or rule |
|---|---|
| Quest/level interdependence | Mission route map, spatial beats, interactable list, traversal and transition notes |
| Coherent emergent story | Campaign story graph, branch/reconvergence map, state read/write contract |
| Spatial guidance with agency | Landmark plan, route alternatives, optional discoveries, readable navigation |
| Curiosity-driven exploration | District discovery map and evidence payoff for each optional lead |
| Character transformation | Episode entry/exit character state and demonstrated change |
| Meaningful agency | Choice intent, immediate effect, downstream callback, and uncertainty statement |
| Game feel | Interaction feedback, animation, camera, audio, and input-response specification |
| Cross-discipline production | Dependencies and sign-off owners for narrative, level, art, audio, UI, and accessibility |

## 3. SIGNAL BENEATH quality principles

1. **The player acts before the story explains.** Prefer observation, reconstruction, spatial discovery, and interaction over long exposition.
2. **Every mission has a distinct primary verb.** Rotate investigation, navigation, delivery, environmental observation, dialogue, document reconstruction, public presentation, and negotiation.
3. **Evidence has provenance.** Distinguish observed, documented, attributed, corroborated, and confirmed information.
4. **Choices have traceable consequences.** A choice may affect state, access, information, relationships, scene order, or public record.
5. **Optional content enriches rather than blocks.** Missing an optional clue cannot make the main campaign unwinnable; a recovery route or qualified gap is defined.
6. **Character arcs are causal.** A character changes because of a specific event, choice, or new evidence, not because the episode number advanced.
7. **The world is navigable and legible.** Every mission space has landmarks, readable objectives, accessibility alternatives, and a deliberate exit.
8. **Science and history remain bounded by evidence.** Fictional events never rewrite real-world achievements or claim unsupported causal certainty.
9. **Production status is stated honestly.** A design document is not an implemented or playable system.
10. **Quality is evaluated through review evidence.** A research-informed script is a stronger design specification, not proof of parity with an AAA release.

## 4. Additional primary research and production references

| Source | Finding used | Project requirement |
|---|---|---|
| Cardona-Rivera et al., NC State / AAAI AIIDE (2014), *Foreseeing Meaningful Choices* — https://www.cs.uky.edu/~sgware/reading/papers/cardonarivera2014foreseeing.pdf | Meaningful agency is supported by choices that produce distinguishable situational outcomes and feedback. | Each consequential choice changes information, access, relationship, scene order, public record, or persistent state; show immediate and downstream feedback. |
| Thue et al., University of Alberta (2010), *Player Agency and the Relevance of Decisions* — https://rise.csit.carleton.ca/pubs/ThueBulitko_ICIDS_2010.pdf | Perceived agency depends on the relevance and perceived connection between action and outcome. | State what the player knows, what remains uncertain, and what the player cannot control—especially another character's consent or a President's vote. |
| Smith et al., UC Santa Cruz (2011), *Situating Quests* — https://users.soe.ucsc.edu/~ejw/papers/smith-situating-quests-icids-2011.pdf | Quest actions and objectives are interdependent with level geometry and NPC encounters. | Define route, spatial challenge, NPC interaction, and objective together; dialogue alone is not a playable mission. |
| Zhang, SMU Guildhall (2026), *Best Practice: Implementing Embedded Narrative* — https://scholar.smu.edu/guildhall_leveldesign_etds/43/ | Environmental narrative should support the main story, be paced, discoverable, and invite engagement. | Optional environmental clues support a named episode question and do not block progression unless clearly signposted. |
| Microsoft Xbox Accessibility Guideline 104 — https://docs.xbox.com/build/game-principles/accessibility/xag-deep-dives/xag-104-subtitles-captions | Spoken content and important non-speech audio need captions/subtitles, speaker identity, spatial cues, and adjustable presentation. | No critical information is audio-only; all mission-critical dialogue and sound have caption equivalents. |
| Techland, *Places and their stories — Quest Design & Level Design* (2024) — https://techland.net/blog/places-and-their-stories-quest-design-level-design | Quest, level, and art teams coordinate and expand approved mission pitches into detailed design. | Mission packages include narrative, level, art, and production dependencies before pre-production lock. |
| Paweł Sasko, CD Projekt Red, GDC Vault, *10 Key Quest Design Lessons from The Witcher 3 and Cyberpunk 2077* — https://gdcvault.com/play/1028897/10-Key-Quest-Design-Lessons | Production lessons cover narrative structure, emotional impact, non-linear consequences, and production effectiveness. | Branches must be legible, emotionally motivated, technically bounded, and documented with state writers/readers. |

These sources inform design hypotheses and production standards; they do not certify AAA parity or predict commercial success. Evaluation still requires later expert review and authorized player research.
