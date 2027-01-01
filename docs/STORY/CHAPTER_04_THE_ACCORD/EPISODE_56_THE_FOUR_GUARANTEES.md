# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 56: "THE FOUR GUARANTEES"

**Runtime:** 29–32 minutes | **Platforms:** Windows PC and Android  
**Locations:** Ardabil regional dialogue center; remote conference suite; Sabalan foothills civic research campus (fictional)  
**Cast:** Rey, Presidents Eleanor Ward, Adrian Vale, Camille Laurent, Markus Adler, Lin Wei, Alexei Morozov, Anika Rao, Haruto Senda, Marina Costa, Darya Mehr, independent researchers Parisa Mehr and Laleh Farzan, Arel, Vael, Mara, Elara, Kenji (remote only)  
**Learning objective:** Translate broad ethical principles into measurable, reviewable commitments.

## Premise
All ten Presidents join a formal drafting session in Ardabil, supported by independent researchers and civilian technical advisers. The session drafts four enforceable guarantees: non-coercion, verifiable exchange, civilian protection, and shared oversight. Each President speaks only for their own office and records individual reservations. Visitor observers endorse selected principles only under their own mandates; no visitor community is treated as a national or political bloc. The document is a proposed framework open to public scrutiny.

## State contract
**Reads:** `CH4_FOUR_GUARANTEES_DRAFT`, `CH4_ESCROW_PROPOSAL`, `CH4_POLICY_COMPARISON`, `CH4_PARTNER_PAUSE`.  
**Writes:** `CH4_GUARANTEE_1_NONCOERCION` = boolean; `CH4_GUARANTEE_2_VERIFIABLE_EXCHANGE` = boolean; `CH4_GUARANTEE_3_CIVILIAN_PROTECTION` = boolean; `CH4_GUARANTEE_4_SHARED_OVERSIGHT` = boolean; `CH4_PRESIDENTIAL_POSITIONS` = ten position records; `CH4_PRESIDENTIAL_RESERVATIONS` = list; `CH4_VISITOR_ENDORSEMENT` = `principles_only | deferred`. Preserve prior state.  
**Downstream:** Episode 57 builds the consent-based witness network that can verify the guarantees.

## S01 — "Ten Presidents, Separate Mandates" (4 min)
President Ward opens the session with all nine other Presidents present or connected by secure link.
**PRESIDENT WARD:** The United States supports a framework with limits that can be checked.
**PRESIDENT VALE:** The United Kingdom requires a review process for every restriction.
**PRESIDENT LAURENT:** France supports independent scientific review without diplomatic pressure.
**PRESIDENT ADLER:** Germany requires measurable standards and a correction process.
**PRESIDENT LIN:** China requires originator consent and reciprocal safeguards.
**PRESIDENT MOROZOV:** Russia requires verification to apply equally to every signatory.
**PRESIDENT RAO:** India requires civilian services and public remedies to remain protected.
**PRESIDENT SENDA:** Japan supports reproducibility and independent technical review.
**PRESIDENT COSTA:** Brazil requires affected communities to have a meaningful voice.
**PRESIDENT MEHR:** Iran requires the evidence to remain connected to the researchers and communities who gathered it.
**REY:** Then the record will preserve each mandate separately. No President speaks for another country.

## S02 — "Guarantee One: Non-Coercion" (5 min)
**AREL:** No community should be forced to disclose, join, or accept contact.
**VAEL:** No agreement should trade aid for access.
**PARISA:** Consent can be withdrawn without retaliation.
**Interaction:** Draft no-coercion, no-recruitment, and withdrawal clauses.

## S03 — "Guarantee Two: Verifiable Exchange" (5 min)
**PRESIDENT SENDA:** Every shared result needs provenance and a reproducible method where possible.
**LALEH:** A claim may remain uncertain. The agreement must allow that.
**PRESIDENT WARD:** Independent reviewers must have access under agreed safeguards.
**Interaction:** Add versioned records, independent replication, method disclosure by consent, and explicit uncertainty labels.

## S04 — "Guarantee Three: Civilian Protection" (5 min)
**PARISA:** Civilian safety cannot depend on political alignment.
**AREL:** Our communities must retain control over their own participation.
**REY:** Include privacy, non-retaliation, public complaint channels, and remedy.
**Interaction:** Assemble protections and identify a responsible review body.

## S05 — "Guarantee Four: Shared Oversight" (5 min)
**PRESIDENT ADLER:** No single state, visitor group, or company controls the registry.
**ELARA:** Oversight must include independent reviewers and public reporting.
**MARA:** With redactions explained and reviewed later.
**Interaction:** Create a multi-party board, rotating custody, audit logs, and a public annual report.

## S06 — "The Draft Is Not the Accord" (4 min)
Arel endorses the principles but does not restart the paused data transfer.
**AREL:** We support these guarantees. Our separate review remains necessary.
**REY:** Endorsement is not consent to every future exchange.
**End card:** EPISODE 56 COMPLETE.


## Playable sequence — Four-Guarantee Drafting Table (7 min)

**Objective:** Turn the four guarantees into measurable obligations with named owners and review dates.  
**Player actions:** At the drafting table, match non-coercion, verifiable exchange, civilian protection, and shared oversight to an audit measure, responsible office, public summary, and remedy.  
**Choice:** Mark each clause complete or preserve a reservation where the evidence or enforcement mechanism is incomplete.  
**Recovery:** The clause checklist explains the missing requirement and allows revision before the Presidents record their positions.  
**Consequence:** All ten Presidents retain separate position and reservation records. No technical adviser signs or speaks for a country.

## Continuity
- Four guarantees are drafted in a session attended by all ten Presidents; technical advisers support but do not replace them.
- Visitor delegates endorse principles only; independent review remains.
- Partner pause remains respected.
- No country is assigned to a positive or negative faction. The Presidents' positions are individual and issue-specific.
- Kenji remains remote-only.

## Production notes
Show the four guarantees as readable clauses with measurable obligations. This is a proposed fictional framework, not real policy. Narrative design only.

## Production-grade mission architecture — Research revision

### Player loop and playable contract
This episode is experienced through player verbs, not dialogue alone: orient in space, identify an objective, inspect or interact with evidence, make a bounded decision, observe a consequence, and receive a recoverable next step. Every scene states its gameplay purpose, entry state, exit state, and transition.

### Agency and state semantics
A choice is meaningful only when it changes information, a character's trust or mandate, the public record, optional access, later scene order, or persistent campaign state. Cosmetic choices are labelled presentation-only. Preserve uncertainty: testimony is attributed, a pattern is not a source identity, and procedural agreement is not scientific consensus.

### Production requirements
Every playable beat defines spatial objective, player action, feedback, completion condition, optional discovery, failure condition, recovery path, and accessibility alternative. Use a distinct gameplay verb; do not repeat a generic hearing-and-document loop. Dialogue scenes require character objectives, subtext, listening reactions, and a deliberate return to gameplay. Runtime includes all scenes and playable sequences.

### Continuity boundary
State writes match the campaign registry; previous chapter flags and character availability persist. Kenji remains remote-only. Formal national decisions are made only by Presidents; advisers provide technical support. No country, population, flag, or nationality is assigned to a positive or negative network. This is a design specification, not evidence of implementation.

### Episode-specific mission sequence — Four-guarantee drafting table
All ten Presidents are shown and heard in fixed order, Iran tenth. Four drafting stations convert non-coercion, verifiable exchange, civilian protection, and shared oversight into an obligation, owner, audit measure, review date, and remedy. Parisa and Laleh can challenge scientific overstatement but cannot sign for a state. Each President records clause-specific acceptance or reservation. A clause is complete only when all required fields exist.

## Production expansion
See [Chapter 4 Episode Production Expansion](../CHAPTER_04_EPISODE_PRODUCTION_EXPANSION.md) for the scene-by-scene player loop, choice consequences, failure recovery, character beats, and production handoffs for this episode.
