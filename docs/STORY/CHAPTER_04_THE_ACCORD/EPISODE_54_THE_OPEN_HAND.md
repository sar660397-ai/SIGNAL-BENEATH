# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 54: "THE OPEN HAND"

**Runtime:** 28–31 minutes | **Platforms:** Windows PC and Android  
**Locations:** Fictional independent visitor sanctuary; Harbor mediation room; public nature interpretation center  
**Cast:** Rey, Mara, Elara, Sirani, Vael, Arel, Keth, Juno, Kenji (remote only)  
**Learning objective:** Understand mediation, neutrality, and the difference between facilitating dialogue and endorsing an outcome.

## Premise
Sirani convenes a carefully bounded mediation meeting at a fictional independent visitor sanctuary. The sanctuary is not a military site and is not located inside a real protected habitat. Sirani's community refuses to become a voting bloc. Both principal movements are invited to present one concern and one verifiable concession. The Open-Exchange Network offers independent review of its data methods; the Controlled-Disclosure Network offers a time-limited audit of one restricted decision. The meeting does not resolve the conflict, but it creates a channel that neither side controls.

## State contract
**Reads:** `CH4_PARTNER_PAUSE`, `CH4_NONCOERCION_TEST`, `CH4_INDEPENDENT_TESTIMONY`.  
**Writes:** `CH4_MEDIATION` = `opened | declined`; `CH4_OPEN_EXCHANGE_CONCESSION` = `method_audit`; `CH4_CONTROLLED_DISCLOSURE_CONCESSION` = `limited_decision_audit | none`; `CH4_INDEPENDENT_NEUTRALITY` = boolean. Preserve prior state.  
**Downstream:** Episode 55 uses the limited audit and remaining institutional leverage.

## S01 — "The Sanctuary Rule" (4 min)
**SIRANI:** We host the meeting. We do not decide for either side.
**REY:** Your neutrality is not a resource we can claim.
**Interaction:** Accept the rules: no recruitment, no coercion, no private recordings, right to withdraw.

## S02 — "One Concern Each" (5 min)
**AREL:** Our concern is that secrecy will block independent science.
**KETH:** Our concern is that disclosure can expose communities before safeguards exist.
**SIRANI:** Both concerns are legitimate. Neither settles the policy.
**Interaction:** Match each concern to a concrete risk.

## S03 — "One Concession Each" (5 min)
The Open-Exchange Network offers a method audit by an independent team. The Controlled-Disclosure Network offers a time-limited audit of one restricted decision, without revealing personal data.
**ELARA:** The audit must have a scope and a deadline.
**KETH:** We can agree to one review, not blanket access.
**Interaction:** Draft the audit terms.

## S04 — "The Boundary" (4 min)
**SIRANI:** Our community is not joining either group.
**VAEL:** Understood.
**REY:** That boundary remains in every public summary.
**Interaction:** Confirm no-alignment clause.

## S05 — "A Channel Opens" (5 min)
The parties agree to a follow-up meeting under the neutral custodian's rules. The friendly partner pause remains in effect; no one treats mediation as automatic consent to resume the exchange.
**MARA:** We have a channel, not a settlement.
**Interaction:** Record the limited outcome.

## S06 — "The Last Lever" (4 min)
A notice arrives that the Controlled-Disclosure Network still controls access to several institutional records needed for the audit.
**JUNO:** They still hold the keys to the paperwork.
**REY:** Then we need another lawful route to the same facts.
**End card:** EPISODE 54 COMPLETE.


## Playable sequence — Neutral Mediation (6 min)

**Objective:** Give each network one concern and one verifiable concession under neutral rules.  
**Player actions:** Set the speaking order, select a non-leading question for each participant, and place the proposed concession beside the evidence needed to verify it.  
**Choice:** Open mediation, defer it, or stop when a participant withdraws consent.  
**Recovery:** A withdrawn participant is not penalized; the mediator records the limit and continues only with consenting parties.  
**Consequence:** The mediation state records whether the channel opened and which limited concessions were offered. Sirani's independent status is preserved.

## Continuity
- Independent civilization remains neutral and unaffiliated.
- Mediation creates a channel, not a settlement.
- Friendly partner pause remains respected.
- Controlled-Disclosure Network offers a limited audit, not full transparency.
- Kenji remains remote-only.

## Production notes
The sanctuary is fictional and separate from protected real-world habitats. Dialogue emphasizes consent and neutrality. Narrative design only.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Policy matrices, evidence review, negotiation choices, and document comparisons must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.
