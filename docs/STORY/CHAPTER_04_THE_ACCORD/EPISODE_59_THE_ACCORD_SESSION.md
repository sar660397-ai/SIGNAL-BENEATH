# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 59: "THE ACCORD SESSION"

**Runtime:** 30–35 minutes | **Platforms:** Windows PC and Android  
**Locations:** Vespera Bay Conference Center; Ardabil delegation room via live link; independent observer gallery  
**Cast:** Rey, Mara, Halden, all ten national Presidents—Eleanor Ward, Adrian Vale, Camille Laurent, Markus Adler, Lin Wei, Alexei Morozov, Anika Rao, Haruto Senda, Marina Costa, Darya Mehr—Arel, Vael, Keth, Sirani, Laleh, Parisa, Kenji (remote only)  
**Learning objective:** Understand treaty clauses, verification, implementation milestones, and the difference between signing principles and accepting monitored obligations.

## Premise
The final Accord session convenes with all ten Presidents in attendance or connected by secure live link. The four guarantees are placed before the full summit. Participants raise final objections and negotiate reviewable transparency provisions. The agreement is not a declaration of universal trust; it is a binding framework with staged implementation, independent oversight, civilian protections, and remedies for breach. Each President's position is recorded individually. Visitor civilizations retain the right to remain outside the agreement. No visitor signature is included in the national signatory array.

## State contract
**Reads:** all `CH4_GUARANTEE_*`, `CH4_WITNESS_NETWORK`, `CH4_FINAL_OBJECTION`, `CH4_CONTROLLED_DISCLOSURE_ENTRY`, `CH4_PUBLIC_MINUTES`. The entry value maps to `CH4_NETWORK_REVIEW_STATUS`: `monitored_path` becomes `accepted`; `declined` remains `declined`.  
**Writes:** `CH4_ACCORD_STATUS` = `adopted | provisional | deferred | pending`; `CH4_ACCORD_SIGNATORIES` = [ten national Presidents only if adopted]; `CH4_INTERIM_SIGNATORIES` = [ten national Presidents only if provisional]; visitor endorsement remains in `CH4_VISITOR_ENDORSEMENT`. `CH4_PRESIDENTIAL_POSITIONS` = ten position records; `CH4_PRESIDENTIAL_RESERVATIONS` = list; `CH4_NETWORK_REVIEW_STATUS` = `accepted | pending | declined`; `CH4_INDEPENDENT_AUTONOMY` = boolean; `CH4_IMPLEMENTATION_PHASE` = `phase_one_full | phase_one_limited | deferred | pending`; `CH4_REMEDY_MECHANISM` = boolean; `CH4_RATIFICATION_DEFERRED` = boolean. Preserve prior state.

**Ratification rule:** If any Presidential decision is missing, status remains `pending`, both signatory arrays remain empty, and the session pauses. Set `adopted` only when all four guarantees are complete and all ten Presidents ratify the core Accord. Set `provisional` only when one or more guarantee clauses remain incomplete but all ten Presidents explicitly accept the interim instrument; the interim instrument protects non-coercion, civilian safety, and independent review while incomplete clauses remain under dated review. Set `deferred` if the ten Presidents do not ratify the full Accord and do not unanimously accept the interim instrument. In the deferred branch, no Accord or interim instrument is described as active; previously authorized public-record and civilian protections continue only within their existing scope. All reservations and refusals are recorded by President and clause.  
**Downstream:** Episode 60 preserves the adopted, provisional, or deferred outcome and shows only the implementation scope authorized by that branch.

## S01 — "The Four Guarantees" (5 min)
Parisa reads the four guarantees into the record:
1. Non-coercion: no forced contact, recruitment, disclosure, or exchange.
2. Verifiable exchange: documented provenance, independent review, reproducible methods where possible, and visible uncertainty.
3. Civilian protection: privacy, non-retaliation, service continuity, complaints, and remedy.
4. Shared oversight: independent custodians, reciprocal audits, public summaries, and review of restrictions.
**Interaction:** Confirm each clause has an accountable owner and review measure.

## S02 — "The Final Objections" (6 min)
**KETH:** We still believe some information must remain restricted.
**PRESIDENT WARD:** Restrictions can exist, but they must be justified and reviewed.
**PRESIDENT LIN:** Originator consent remains essential.
**PRESIDENT COSTA:** Communities need a way to challenge decisions.
**PRESIDENT MEHR:** No country or visitor group owns the process.
**Interaction:** Add a narrowly defined, reviewable restriction clause.

## S03 — "The Monitored Commitment" (5 min)
The participants accept the monitored transparency provisions after the safeguards are specified. Their decision is recorded as an individual or separately mandated commitment, not as membership in a national bloc.
**PRESIDENT VALE:** We accept the audit and review process.
**PRESIDENT LAURENT:** We reserve our position on the disclosure timetable.
**PRESIDENT MOROZOV:** The reciprocal standard must apply to every signatory.
**PRESIDENT RAO:** Civilian service protections must be measurable.
**Interaction:** Record each reservation and its review date.

## S04 — "Independent by Choice" (4 min)
Sirani confirms that their civilization will remain outside the agreement while observing its implementation.
**SIRANI:** We retain our autonomy. We may cooperate on specific matters without becoming a signatory.
**REY:** That is respected.
**Interaction:** Confirm the independent-autonomy clause.

## S05 — "The Signatures" (6 min)
**If `CH4_ACCORD_STATUS = adopted`:** All ten Presidents ratify and sign the four core guarantees after their reservations and implementation conditions are entered in the public record. Populate CH4_ACCORD_SIGNATORIES with all ten President IDs; leave CH4_INTERIM_SIGNATORIES empty. Visitor principles-only endorsements, if any, are recorded separately and do not sign or ratify for a country.

**If `CH4_ACCORD_STATUS = provisional`:** All ten Presidents sign an interim instrument covering non-coercion, civilian protection, and independent review. Populate CH4_INTERIM_SIGNATORIES with all ten President IDs; leave CH4_ACCORD_SIGNATORIES empty. The incomplete guarantee clauses remain open, with named review owners and a fixed follow-up date; the script must not describe the full Accord as ratified.

**If `CH4_ACCORD_STATUS = deferred`:** No instrument is signed; both signatory arrays remain empty. The public ledger records each President's decision and the unresolved clauses. The existing independent custodian continues only those public-record functions already authorized; no new national commitment is implied.

In any branch, individuals may state willingness to participate, but no network signs on behalf of a country. If ratification is deferred, no new instrument binds any participant until a later valid decision.
**MARA:** This is not the end of disagreement.
**ELARA:** It is the beginning of obligations that can be checked.
**Interaction:** Review signatory scope and the public summary.

## S06 — "Phase One" (4 min)
If `CH4_ACCORD_STATUS = adopted`, the Accord enters full Phase One: independent custody, staged disclosure review, civilian complaint channel, and first audit schedule. If `provisional`, the interim instrument enters limited Phase One: independent custody, non-coercion protections, a civilian complaint channel, and review of the outstanding clauses before full activation. If `deferred`, no Phase One begins; the public record shows the unresolved ratification and the next review date.
**HALDEN (adopted/provisional):** The instrument takes effect under the published timetable.
**HALDEN (deferred):** No instrument takes effect today. The public ledger records the next review date.
**REY:** Then the work begins.
**End card:** EPISODE 59 COMPLETE.


## Playable sequence — Presidential Ratification Ledger (7 min)

**Objective:** Record each President's decision on the same core instrument and preserve every reservation.  
**Player actions:** Move through the public ratification ledger, match each President's signature or recorded reservation to the correct clause, and verify the ten-country order. Visitor signatories appear in a separate voluntary register.  
**Choice:** Full ratification, an interim instrument, or deferred ratification, based on clause completeness and the ten Presidents' recorded decisions.  
**Recovery:** An incomplete record can return to negotiation. The player cannot auto-fill a missing signature or erase a reservation. If neither full nor interim ratification meets its rule, the state is deferred, not provisional.  
**Consequence:** The adopted, provisional, or deferred branch is explicit and carries into Episode 60.

## Continuity
- All ten Presidents' individual decisions are recorded. They sign the fully ratified Accord, sign the clearly labelled interim instrument, or defer ratification; the status is never collapsed into a single outcome.
- The adopted branch activates all four guarantees. The provisional branch activates interim protections only and retains unresolved clauses for review. The deferred branch activates no new instrument and preserves only previously authorized protections.
- Visitor participation remains voluntary and separately mandated.
- No country is classified as positive or negative, and no secret network is represented as a national bloc.
- Independent civilization remains autonomous and outside the Accord unless it later chooses otherwise.
- Reservations remain visible and reviewable.
- Kenji remains remote-only.

## Production notes
Make the Accord document readable and let the player inspect signatory scope and reservations. No instant utopia. Narrative design only.

## Production-grade mission architecture — Research revision

### Player loop and playable contract
This episode is experienced through player verbs, not dialogue alone: orient in space, identify an objective, inspect or interact with evidence, make a bounded decision, observe a consequence, and receive a recoverable next step. Every scene states its gameplay purpose, entry state, exit state, and transition.

### Agency and state semantics
A choice is meaningful only when it changes information, a character's trust or mandate, the public record, optional access, later scene order, or persistent campaign state. Cosmetic choices are labelled presentation-only. Preserve uncertainty: testimony is attributed, a pattern is not a source identity, and procedural agreement is not scientific consensus.

### Production requirements
Every playable beat defines spatial objective, player action, feedback, completion condition, optional discovery, failure condition, recovery path, and accessibility alternative. Use a distinct gameplay verb; do not repeat a generic hearing-and-document loop. Dialogue scenes require character objectives, subtext, listening reactions, and a deliberate return to gameplay. Runtime includes all scenes and playable sequences.

### Continuity boundary
State writes match the campaign registry; previous chapter flags and character availability persist. Kenji remains remote-only. Formal national decisions are made only by Presidents; advisers provide technical support. No country, population, flag, or nationality is assigned to a positive or negative network. This is a design specification, not evidence of implementation.

### Episode-specific mission sequence — Presidential ratification ledger
The player inspects all four clauses, then processes ten individual Presidential records in fixed order, Iran tenth. Full adoption requires four complete guarantees and ten ratifications. A provisional instrument requires all ten Presidents to accept the interim instrument and explicitly lists incomplete clauses with review owners and dates. If neither condition is met, the Accord is deferred; the script must not claim it is active. Visitor signatures are recorded separately.

## Production expansion
See [Chapter 4 Episode Production Expansion](../CHAPTER_04_EPISODE_PRODUCTION_EXPANSION.md) for the scene-by-scene player loop, choice consequences, failure recovery, character beats, and production handoffs for this episode.
