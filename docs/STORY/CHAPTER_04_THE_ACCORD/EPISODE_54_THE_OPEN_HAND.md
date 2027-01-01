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

## Production-grade mission architecture — Research revision

### Player loop and playable contract
This episode is experienced through player verbs, not dialogue alone: orient in space, identify an objective, inspect or interact with evidence, make a bounded decision, observe a consequence, and receive a recoverable next step. Every scene states its gameplay purpose, entry state, exit state, and transition.

### Agency and state semantics
A choice is meaningful only when it changes information, a character's trust or mandate, the public record, optional access, later scene order, or persistent campaign state. Cosmetic choices are labelled presentation-only. Preserve uncertainty: testimony is attributed, a pattern is not a source identity, and procedural agreement is not scientific consensus.

### Production requirements
Every playable beat defines spatial objective, player action, feedback, completion condition, optional discovery, failure condition, recovery path, and accessibility alternative. Use a distinct gameplay verb; do not repeat a generic hearing-and-document loop. Dialogue scenes require character objectives, subtext, listening reactions, and a deliberate return to gameplay. Runtime includes all scenes and playable sequences.

### Continuity boundary
State writes match the campaign registry; previous chapter flags and character availability persist. Kenji remains remote-only. Formal national decisions are made only by Presidents; advisers provide technical support. No country, population, flag, or nationality is assigned to a positive or negative network. This is a design specification, not evidence of implementation.

### Episode-specific mission sequence — Neutral mediation
At a fictional independent sanctuary, the player confirms no recruitment, no coercion, no private recording, and the right to withdraw. Arel and Keth each state one concern and offer one bounded concession. The player defines scope, reviewer, deadline, redaction, and remedy for each audit. Sirani approves only the process summary. Opening mediation creates a channel, not a settlement; a withdrawn participant is not penalized.

## Production expansion
See [Chapter 4 Episode Production Expansion](../CHAPTER_04_EPISODE_PRODUCTION_EXPANSION.md) for the scene-by-scene player loop, choice consequences, failure recovery, character beats, and production handoffs for this episode.
