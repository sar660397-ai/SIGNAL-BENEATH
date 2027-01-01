# SIGNAL BENEATH — Mission Production Standard

**Status:** Mandatory authoring and paper-design review standard for Episodes 1–60.  
**Applies to:** Narrative, quest design, level design, cinematics, audio, UI, accessibility, localization, and state continuity.

## 1. Mission definition

Every episode must define:
- Player fantasy: what the player is doing and why it is compelling.
- Dramatic question: what changes or is revealed in this episode.
- Player-facing objective: a concrete verb and a clear success condition.
- Primary gameplay verb: the distinctive interaction that makes this episode different.
- Location logic: why the mission occurs here, how the player moves through it, and what the space communicates.
- Character transformation: entry state, pressure, choice, and exit state for the central character.
- Evidence status: observed, documented, attributed, corroborated, confirmed, or unresolved.
- Runtime accounting: all scenes, gameplay, transitions, and optional sequences included in the declared total.

## 2. Required mission flow

Use a flexible structure rather than repeating a fixed scene count:
1. **Hook and orientation:** establish the location, stakes, and player objective.
2. **Player action:** introduce the mission's primary verb through a readable, low-risk interaction.
3. **Escalation:** add a new piece of information, constraint, relationship conflict, or spatial complication.
4. **Decision:** present a bounded choice with a clear commitment and known uncertainty.
5. **Consequence:** show an immediate world, character, information, or state change.
6. **Recovery or optional depth:** allow missed optional evidence to be recovered or explicitly remain a qualified gap.
7. **Exit and handoff:** transition to the next episode with a clear state contract and dramatic question.

Not every episode requires combat, pursuit, driving, or a formal meeting. Do not insert a gameplay feature as filler.

## 3. Gameplay variety matrix

Across each five-episode movement, avoid using the same primary verb in consecutive episodes. Rotate from:
- Spatial exploration and landmark navigation.
- Evidence reconstruction and source comparison.
- Courier delivery and route planning.
- Observation and environmental interpretation.
- Consent-based interviews and character dialogue.
- Public-record research and document provenance.
- Systems reasoning through safe abstract models.
- Negotiation and policy clause construction.
- Public presentation, correction, or community-facing implementation.
- Traversal between distinct regions with explicit time and route continuity.

A mission may combine several verbs, but one must lead the experience.

## 4. Player agency and choice contract

Every consequential choice records:
- Choice ID and player-facing wording.
- What the player knows at decision time.
- What remains unknown.
- Immediate consequence.
- Persistent state write.
- Downstream reader episode(s).
- Whether the choice changes gameplay, information, relationship, access, scene order, or only presentation.
- Reversibility and recovery rule.

Do not call a cosmetic dialogue variation a major branch. Do not offer a choice that is later silently overwritten. Shared story convergence is acceptable when the player's earlier commitments remain visible in dialogue, access, evidence, or the public record.

## 5. State contract

Every new state requires:
- Canonical key name.
- Type and allowed enum values.
- Explicit default for every route.
- Writer episode and exact write condition.
- Reader episodes.
- Fallback when optional content is missed.
- Migration rule if a prior key is renamed or changes meaning.
- Evidence/consent provenance where the state represents a claim or source.

Boolean false, unknown, withheld, declined, pending, and not applicable are distinct values. Preserve all prior chapter state. No episode may silently reinterpret another episode's state.

## 6. Character and dialogue standard

Each major scene defines:
- Character objective and obstacle.
- Emotional entry and exit state.
- Subtext and information each character does not know.
- Listening reactions and interruptions where appropriate.
- Distinct voice rhythm and vocabulary.
- A reason for the character to be present.
- A consequence or changed relationship after the scene.

Do not let one character become an all-purpose expert. Technical experts can explain within their discipline but cannot replace Presidents in formal national decisions. Kenji remains remote-only throughout the campaign.

## 7. Failure, recovery, and accessibility

Every mandatory interaction must have:
- Clear feedback and a recoverable error state.
- A non-color-only status cue.
- Keyboard/controller/touch support where applicable.
- Scalable text, captions, speaker labels, and readable interaction targets.
- A route for missed optional information.
- No dependence on a single audio cue or tiny visual detail.
- A safe, authorized route through real-world environments.

No optional clue should permanently block campaign progression unless the consequence is explicitly designed, communicated, and recoverable through another evidence path.

## 8. Runtime and pacing

The declared runtime includes all authored scenes and playable sequences. Each episode supplies a runtime ledger by beat. Avoid consecutive high-density exposition episodes. Alternate high-pressure scenes with quieter exploration, character interaction, discovery, and recovery. A 25–35 minute target must be supported by actual beat timing, not an unsupported metadata label.

## 9. Research and cultural accuracy

Every real-world claim in dialogue, UI, codex, maps, or marketing must be registered with an authoritative source, exact wording, confidence, and reviewer role. Real geography, archaeology, ecology, history, medicine, and science must not be altered by fictional explanations. Fictional facilities must be labelled fictional in production notes. Local communities are not monoliths and do not speak through one character.

## 10. Diplomatic continuity

- Formal state-level meetings use Presidents as the sole national representatives.
- Fixed order: United States, United Kingdom, France, Germany, China, Russia, India, Japan, Brazil, Iran.
- Iran is tenth; Turkey is excluded.
- All leader dialogue in summit decision sessions is English.
- Correct flags appear only in official national protocol contexts.
- No country, population, flag, or nationality is assigned to either private network.
- Advisers, scientists, clerks, and local experts may support but cannot make national commitments.

## 11. Production readiness labels

Use these labels accurately:
- **Concept:** premise and player fantasy only.
- **Paper design:** mission flow, states, choices, and production notes documented.
- **Pre-production ready:** dependencies, assets, research, and review owners specified.
- **Implemented:** verified source or engine integration exists.
- **Playable:** a working build demonstrates the authored experience.
- **Reviewed:** evidence from an authorized review process is recorded.

A paper-design document must never be described as implemented, playable, tested, or production-complete.

## 12. Runtime accounting and nested gameplay sequences

- Declared runtime is the total authored player experience: scenes, traversal, interactions, dialogue, cinematics, and transitions.
- A playable sequence embedded inside a scene is a breakdown of that scene's minutes, not extra runtime, unless explicitly labelled additive.
- Every episode must include a runtime table whose scene totals match the declared range. Optional content must be identified as included or additive.
- Do not count the same dialogue or interaction once as a scene and again as a playable sequence.
- Dialogue length is estimated from recorded line count and delivery pace, not page length alone.

## 13. Full scene specification

Every production-facing scene defines entry state, player objective, physical route and landmarks, interaction affordance, feedback, completion condition, character objective and emotional change, exact state read/write, choice information and consequence, failure/recovery, cinematic handoff, audio/UI requirements, captions/subtitle IDs, localization notes, and art/animation/accessibility dependencies.

Representative dialogue excerpts are not a final VO recording script. Final VO scripts require line IDs, complete line text, delivery notes, pronunciation, localization status, and performance approval.


## 14. Presidential representation requirement

For every formal national session, only the ten fictional Presidents may occupy national seats, make national commitments, vote, or sign. The fixed order is United States, United Kingdom, France, Germany, China, Russia, India, Japan, Brazil, Iran; Iran is tenth and Turkey is excluded. If a President cannot attend in person or through an authorized secure live link, the formal decision pauses. No minister, ambassador, adviser, general, scientist, or other official may substitute. Technical advisers speak only in their own professional capacity.
