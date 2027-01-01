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
**SIRANI:** The friendly movement says our caution proves we support secrecy. The opposing movement says our independence proves their control is necessary. Both are wrong.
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
Sirani offers to facilitate a neutral conversation if both principal movements accept separate consent and no preconditions.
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

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Any evidence comparison, document review, or policy matrix must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.
