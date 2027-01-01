# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 41: "THE PRICE OF GUARANTEE"

**Runtime:** 27–30 minutes | **Platforms:** Windows PC and Android  
**Locations:** Conference Center negotiation chamber; public observer gallery  
**Cast:** Rey, Mara, Halden, Parisa Mehr, Evelyn Brooks, Ren Sato, Lukas Weber, ten national Presidents, Vael, Sirani, Kenji (remote only)  
**Learning objective:** Build a policy compromise from competing requirements and identify who is responsible when a safeguard fails.

## Premise
The summit moves from broad principles to enforceable guarantees. Delegations disagree over verification costs, data ownership, and what happens when a party breaches a commitment. The player assembles a compromise that includes reciprocal audits, shared costs, civilian remedy, and a pause mechanism. No delegation gets everything it wants.

## State contract
**Reads:** `CH4_PROCESS_CONSENSUS`, `CH4_VISITOR_REPRESENTATION`, `CH4_PUBLIC_EXPLANATION`.  
**Writes:** `CH4_GUARANTEE_DRAFT` = `balanced | incomplete`; `CH4_COST_SHARING` = `reciprocal | unresolved`; `CH4_BREACH_REVIEW` = boolean; `CH4_DISSENT_RECORDED` = boolean. Preserve all earlier state.  
**Downstream:** Episode 42 investigates the old contracts that could undermine the guarantees.

## Scene S01 — "Who Pays?" (5 min)
**PRESIDENT WARD:** Verification cannot depend on the wealth of the institution being reviewed.
**PRESIDENT VALE:** Every guarantee needs a review date and a usable appeal route.
**PRESIDENT LAURENT:** Scientific review must remain independent from political conclusions.
**PRESIDENT ADLER:** A shared fund and reciprocal review can distribute the burden.
**Interaction:** Choose a pooled, independently administered review fund with public accounting.

## Scene S02 — "What Counts as a Breach?" (5 min)
**PRESIDENT LIN:** The originating community must retain control of its data and consent.
**PRESIDENT MOROZOV:** An accusation must not become a penalty before independent review.
**PRESIDENT RAO:** A system that protects archives but leaves residents without recourse is not a safeguard.
**PRESIDENT SENDA:** A missed deadline is not the same as deliberate falsification.
**PRESIDENT COSTA:** Include local observers. Communities should not pay to prove that they deserve protection.
**PRESIDENT MEHR:** The evidence must remain connected to the researchers and communities who gathered it.
**Interaction:** Arrange a fair breach-review sequence.

## Scene S03 — "The Civilian Guarantee" (5 min)
**PARISA:** A system that protects archives but leaves residents without recourse is not a safeguard.
**SIRANI:** Our communities must have a way to refuse contact without losing access to neutral protection.
**VAEL:** Agreed. Consent cannot be traded for assistance.
**Interaction:** Add a civilian complaint channel, non-retaliation rule, and independent remedy.

## Scene S04 — "The Cost of Delay" (4 min)
Halden warns that extensive review may delay urgent exchanges.
**HALDEN:** We need a narrow emergency pathway.
**ELARA:** Emergency cannot become a permanent exception.
**PARISA:** Set a short duration, written reason, and automatic independent review.
**Interaction:** Draft a time-limited exception with public audit.

## Scene S05 — "The Compromise" (5 min)
All ten Presidents accept the framework in principle, while recording individual reservations on implementation cost and scope. Their speaking and decision order is United States, United Kingdom, France, Germany, China, Russia, India, Japan, Brazil, Iran.
**PRESIDENTIAL CONFIRMATIONS — FIXED ORDER**
**PRESIDENT WARD:** The United States accepts the framework for drafting.
**PRESIDENT VALE:** The United Kingdom accepts, with the appeal route retained.
**PRESIDENT LAURENT:** France accepts, with independent science protected.
**PRESIDENT ADLER:** Germany accepts, with measurable audit standards.
**PRESIDENT LIN:** China accepts, with originator consent preserved.
**PRESIDENT MOROZOV:** Russia accepts, with reciprocal review.
**PRESIDENT RAO:** India accepts, with civilian remedies.
**PRESIDENT SENDA:** Japan accepts, with negative results publishable.
**PRESIDENT COSTA:** Brazil accepts, with community challenge rights.
**PRESIDENT MEHR:** Iran accepts, with local researchers' voice protected.
**MARA:** The dissent belongs beside the agreement.
**REY:** A guarantee is meaningful only if people can see where it is contested.
**Interaction:** Finalize a balanced draft or mark it incomplete. Both paths continue; the quality of later negotiations changes.

## Scene S06 — "An Old Signature" (4 min)
A public contract index shows that several Green Engine infrastructure agreements used the same procurement template.
**JUNO:** The paperwork may explain how the system spread.
**REY:** Then we follow the contracts, not assumptions.
**End card:** EPISODE 41 COMPLETE.


## Playable sequence — Guarantee Cost Model (6 min)

**Objective:** Assemble a fair funding and breach-review model for the proposed guarantees.  
**Player actions:** Compare three fictional audit scenarios, distribute the review burden across a pooled fund, and test whether a small originating community can still request an audit.  
**Choice:** Use a pooled review fund, reciprocal in-kind contributions, or mark the funding model unresolved.  
**Recovery:** The model displays who would be excluded by an unbalanced option and allows a revised allocation before submission.  
**Consequence:** Cost-sharing and breach-review states reflect the selected safeguards. No President's country is treated as inherently more responsible or more capable.

## Continuity
- The guarantees are a draft, not yet the final Accord.
- No national bloc is publicly identified.
- Independent visitor communities retain separate consent.
- Kenji remains remote-only.

## Production notes
Negotiation choices should show trade-offs and preserve dissent. No single "perfect" answer removes all cost. Narrative design only; no system implementation claimed.

## Production-grade mission architecture — Research revision

### Player loop and playable contract
This episode is experienced through player verbs, not dialogue alone: orient in space, identify an objective, inspect or interact with evidence, make a bounded decision, observe a consequence, and receive a recoverable next step. Every scene states its gameplay purpose, entry state, exit state, and transition.

### Agency and state semantics
A choice is meaningful only when it changes information, a character's trust or mandate, the public record, optional access, later scene order, or persistent campaign state. Cosmetic choices are labelled presentation-only. Preserve uncertainty: testimony is attributed, a pattern is not a source identity, and procedural agreement is not scientific consensus.

### Production requirements
Every playable beat defines spatial objective, player action, feedback, completion condition, optional discovery, failure condition, recovery path, and accessibility alternative. Use a distinct gameplay verb; do not repeat a generic hearing-and-document loop. Dialogue scenes require character objectives, subtext, listening reactions, and a deliberate return to gameplay. Runtime includes all scenes and playable sequences.

### Continuity boundary
State writes match the campaign registry; previous chapter flags and character availability persist. Kenji remains remote-only. Formal national decisions are made only by Presidents; advisers provide technical support. No country, population, flag, or nationality is assigned to a positive or negative network. This is a design specification, not evidence of implementation.

### Episode-specific mission sequence — Guarantee cost model
The player compares three fictional audit scenarios and allocates a shared review budget. A small originating community must retain access regardless of resources. A second puzzle distinguishes delay, honest error, unresolved allegation, and substantiated breach. The player connects each category to notice, independent assessment, remedy, and possible suspension. A pooled fund, reciprocal in-kind contribution, or unresolved funding model each has a visible trade-off. No option is a perfect answer.

## Production expansion
See [Chapter 4 Episode Production Expansion](../CHAPTER_04_EPISODE_PRODUCTION_EXPANSION.md) for the scene-by-scene player loop, choice consequences, failure recovery, character beats, and production handoffs for this episode.
