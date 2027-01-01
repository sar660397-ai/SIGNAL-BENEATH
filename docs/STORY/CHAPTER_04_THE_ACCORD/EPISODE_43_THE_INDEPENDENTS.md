# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 43: "THE INDEPENDENTS"

**Runtime:** 27–30 minutes | **Platforms:** Windows PC and Android  
**Locations:** Swamp Outskirts public boardwalk; Harbor community hall; authorized ecology observation shelter  
**Cast:** Rey, Juno, Mara, Elara, independent envoy Sirani, community ecologist Nadiya Bell, Vael (brief), Kenji (remote only)  
**Learning objective:** Understand ecosystem services and the importance of independent representation and consent.

## Premise
The team meets an independent visitor community that has lived alongside human infrastructure without joining either principal movement. Its representative, Sirani, says both major movements have tried to use independent communities as evidence for their own positions. The group refuses. During a boardwalk ecology survey, Nadiya explains how wetlands store water, support biodiversity, and buffer some flood impacts. The team records a limited account under strict consent terms.

## State contract
**Reads:** `CH4_VISITOR_REPRESENTATION`, `CH4_SIRANI_MANDATE`, `CH4_CONTRACT_PATTERN`.  
**Writes:** `CH4_INDEPENDENT_TESTIMONY` = `consented_limited | declined`; `CH4_WETLAND_CONTEXT` = `documented`; `CH4_NO_ALIGNMENT` = boolean; `CH4_MEDIATION_OFFER` = `possible | declined`. Preserve all prior state.  
**Downstream:** Episode 44 uses only consented, attributable material.

## S01 — "The Boardwalk" (4 min)
Nadiya sets the observation rules.
**NADIYA:** The wetland is habitat and infrastructure. It slows some flows, stores water, and supports species. It is not an empty stage.
**JUNO:** We stay on the boardwalk.
**Interaction:** Identify wetland functions from a field guide; no off-route movement.

## S02 — "Not Your Evidence" (5 min)
**SIRANI:** The Open-Exchange Network claims our caution supports restricted disclosure. The Controlled-Disclosure Network claims our independence demonstrates the need for centralized control. Neither claim is authorized by our community.
**REY:** What do you want recorded?
**SIRANI:** That we decide for ourselves, and that we may refuse both.
**Interaction:** Record the statement exactly within consent scope.

## S03 — "The Limited Account" (5 min)
Sirani describes a historical exchange with an unnamed human institution but declines to identify it.
**MARA:** Can we publish that an exchange occurred?
**SIRANI:** You may say an attributed account was offered. Do not name a place or imply the institution's position.
**ELARA:** It remains testimony until independently reviewed.
**Interaction:** Tag each claim as attributed, withheld, or unknown.

## S04 — "Vael's Discomfort" (4 min)
Vael asks why Sirani will not join a shared public statement.
**SIRANI:** Because a shared statement would make our consent look like yours.
**VAEL:** I understand, though I disagree with the timing.
**REY:** Disagreement does not cancel independence.
**Interaction:** Preserve both positions in the meeting record.

## S05 — "The Habitat Record" (5 min)
Nadiya shares a non-sensitive ecology report that helps the team distinguish natural environmental variation from the fictional signal readings.
**ELARA:** Context first. We do not label every unusual reading as a visitor trace.
**Interaction:** Compare environmental notes and signal timestamps; classify correlations as suggestive, not causal.

## S06 — "A Door, Not an Alliance" (4 min)
Sirani offers to facilitate a neutral conversation if both human policy networks accept separate consent, reciprocal participation, and no preconditions.
**SIRANI:** I offer a room, not allegiance.
**REY:** We'll carry that accurately.
**End card:** EPISODE 43 COMPLETE.


## Playable sequence — Independent Field Observation (6 min)

**Objective:** Verify the wetland context and obtain a consented witness statement.  
**Player actions:** Follow an authorized boardwalk with a local guide, record three visible habitat indicators, and compare them with the independent witness account.  
**Choice:** Use a limited attributed statement or keep the witness anonymous and publish only the environmental context.  
**Recovery:** Missed observations can be reviewed from the public field station; the player never leaves the marked route or disturbs wildlife.  
**Consequence:** The independent testimony and wetland context remain separate evidence items. Sirani's community retains its right not to join any political process.

## Continuity
- Independent civilization remains outside both movements.
- Sirani does not endorse either group.
- Wetland content is educational and environmentally respectful.
- Kenji remains remote-only.

## Production notes
Boardwalk route is accessible and conservation-led. The ecology sequence uses a visual field guide. No wildlife handling. Narrative design only.

## Production-grade mission architecture — Research revision

### Player loop and playable contract
This episode is experienced through player verbs, not dialogue alone: orient in space, identify an objective, inspect or interact with evidence, make a bounded decision, observe a consequence, and receive a recoverable next step. Every scene states its gameplay purpose, entry state, exit state, and transition.

### Agency and state semantics
A choice is meaningful only when it changes information, a character's trust or mandate, the public record, optional access, later scene order, or persistent campaign state. Cosmetic choices are labelled presentation-only. Preserve uncertainty: testimony is attributed, a pattern is not a source identity, and procedural agreement is not scientific consensus.

### Production requirements
Every playable beat defines spatial objective, player action, feedback, completion condition, optional discovery, failure condition, recovery path, and accessibility alternative. Use a distinct gameplay verb; do not repeat a generic hearing-and-document loop. Dialogue scenes require character objectives, subtext, listening reactions, and a deliberate return to gameplay. Runtime includes all scenes and playable sequences.

### Continuity boundary
State writes match the campaign registry; previous chapter flags and character availability persist. Kenji remains remote-only. Formal national decisions are made only by Presidents; advisers provide technical support. No country, population, flag, or nationality is assigned to a positive or negative network. This is a design specification, not evidence of implementation.

### Episode-specific mission sequence — Guided wetland observation
The player remains on an accessible boardwalk with Nadiya and records three visible habitat indicators. The field guide explains water storage, habitat value, and seasonal variation without turning the wetland into an obstacle course. Sirani authorizes one limited statement about being misrepresented by both networks. The player chooses whether to publish that attributed statement or only the environmental context. Correlation between field recording and signal timestamp is not treated as causation.

### Terminology correction
Canonical terminology: use **Open-Exchange Network** and **Controlled-Disclosure Network** for the two human policy networks. Do not use legacy labels such as “friendly movement” or “opposing movement.” These networks are not visitor civilizations, national blocs, or the Ashen network.

## Production expansion
See [Chapter 4 Episode Production Expansion](../CHAPTER_04_EPISODE_PRODUCTION_EXPANSION.md) for the scene-by-scene player loop, choice consequences, failure recovery, character beats, and production handoffs for this episode.
