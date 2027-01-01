# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 59: "THE ACCORD SESSION"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 30–35 minutes, including the embedded playable ledger sequence  
**Platforms:** Windows PC and Android  
**Locations:** Vespera Bay Conference Center; Ardabil delegation room via secure live link; independent observer gallery  
**Cast:** Rey Calder, Mara Voss, Director Halden, Dr. Parisa Mehr, Professor Laleh Farzan, all ten national Presidents, Arel, Vael, Keth, Sirani, Kenji Ashford (remote only), delegation clerks and independent observers  
**Learning objective:** Understand treaty clauses, verification, implementation milestones, and the difference between signing principles and accepting monitored obligations.  
**Tone:** Formal, pressured, exacting, and cautiously consequential. No speech should imply universal trust or effortless unity.

## Dramatic premise

The final Accord session convenes with all ten Presidents present in person or connected by secure live link. The four guarantees are reviewed clause by clause. Participants raise final objections, negotiate implementation conditions, and record individual reservations. The session is not a declaration of universal trust: it is a decision on whether a defined instrument has sufficient safeguards, signatories, review mechanisms, and remedies to take effect.

The player does not choose or alter a President's vote. The player checks the evidence, clause completeness, identity of each decision-maker, and accuracy of the public record. The outcome is derived only after all ten Presidential decisions have been individually recorded. Visitor communities retain the right to remain outside the Accord; no visitor signature is included in a national signatory array.

## State contract

**Reads:** all four `CH4_GUARANTEE_*` flags; `CH4_WITNESS_NETWORK`; `CH4_FINAL_OBJECTION`; `CH4_CONTROLLED_DISCLOSURE_ENTRY`; `CH4_PUBLIC_MINUTES`; `CH4_PRESIDENTIAL_POSITIONS`; `CH4_PRESIDENTIAL_RESERVATIONS`. Preserve all prior campaign state.

**Writes:**
- `CH4_ACCORD_STATUS` = `adopted | provisional | deferred | pending`.
- `CH4_ACCORD_SIGNATORIES` = ten President IDs only when `adopted`; otherwise empty.
- `CH4_INTERIM_SIGNATORIES` = ten President IDs only when `provisional`; otherwise empty.
- `CH4_PRESIDENTIAL_POSITIONS` = ten individually attributed position records, in fixed order.
- `CH4_PRESIDENTIAL_RESERVATIONS` = clause-specific reservation records, including author and review status.
- `CH4_NETWORK_REVIEW_STATUS` = `accepted | pending | declined`, based only on the network's own recorded decision.
- `CH4_INDEPENDENT_AUTONOMY` = boolean; Sirani's community remains autonomous unless it separately changes its mandate.
- `CH4_IMPLEMENTATION_PHASE` = `phase_one_full | phase_one_limited | deferred | pending`.
- `CH4_REMEDY_MECHANISM` = true only when the applicable instrument names an accountable review body and a usable remedy.
- `CH4_RATIFICATION_DEFERRED` = true only for the deferred outcome.

### Ratification and state-derivation rules

1. Record one decision from each President in the immutable order: United States, United Kingdom, France, Germany, China, Russia, India, Japan, Brazil, Iran. Iran is tenth; Turkey is excluded.
2. A missing, ambiguous, or unauthenticated Presidential decision means `CH4_ACCORD_STATUS = pending`. Both signatory arrays remain empty and the formal session pauses. No adviser, minister, ambassador, or visitor may substitute.
3. Derive `adopted` only when all four guarantees are complete, each has an accountable owner, measurable review, and remedy, and all ten Presidents individually ratify the full Accord.
4. Derive `provisional` only when at least one full-Accord clause remains incomplete but all ten Presidents individually accept the same clearly labelled interim instrument. The interim instrument is limited to non-coercion, civilian protection, independent review, and the remedies explicitly written into that instrument. Outstanding clauses retain named owners and dated review.
5. Derive `deferred` only after all ten Presidential decisions are present and the conditions for both full adoption and unanimous interim acceptance are not met. No Accord or interim instrument is active in this branch.
6. For `adopted`, populate only `CH4_ACCORD_SIGNATORIES` with the ten Presidents. For `provisional`, populate only `CH4_INTERIM_SIGNATORIES`. For `deferred` or `pending`, both arrays are empty.
7. Visitor principles-only endorsements are recorded separately in `CH4_VISITOR_ENDORSEMENT`. They never count as national ratification.
8. `CH4_ACCORD_STATUS` is an output of the decision procedure. It must not be read as a pre-existing branch condition before the ten decisions are collected.

**Downstream:** Episode 60 preserves the derived `adopted`, `provisional`, `deferred`, or `pending` state and displays only the implementation scope authorized by that state.

## Scene S01 — "The Four Guarantees" (4 minutes)

**Location:** Main Conference Center chamber.  
**Entry state:** The four draft guarantees and the witness-network findings are available to the ten Presidents.  
**Objective:** Confirm that each clause is understandable and traceable to its source.

Parisa places the four clauses on the central display:

1. **Non-coercion:** no forced contact, recruitment, disclosure, or exchange; consent may be withdrawn without retaliation.
2. **Verifiable exchange:** documented provenance, independent review, reproducible methods where possible, and visible uncertainty.
3. **Civilian protection:** privacy, non-retaliation, continuity of essential services, accessible complaints, and remedy.
4. **Shared oversight:** independent custodians, reciprocal audits, public summaries, and review of restrictions.

**PARISA:** A principle is not enforceable because it sounds fair. It needs an owner, a record, and a way to challenge failure.

**REY:** And the record has to show what the clause does not cover.

**MARA:** Especially that the signal's origin remains unresolved.

**Interaction:** The player inspects each clause and matches it to its current owner, evidence source, review measure, and remedy. A clause with a missing field is marked incomplete, not silently approved.

**Feedback:** Complete clauses receive a text-and-symbol status; incomplete clauses show the missing field in plain language. Color is never the only indicator.

**Exit state:** A clause-completeness sheet is ready for negotiation. No vote is recorded in this scene.

## Scene S02 — "The Final Objections" (5 minutes)

**Location:** Main chamber, Presidential table.  
**Objective:** Hear the strongest remaining objections without treating dissent as disloyalty.

**KETH:** We still believe some information must remain restricted. A community cannot consent to a disclosure it does not understand, and a powerful institution can exploit an open archive.

**PRESIDENT WARD:** Restrictions can exist, but they must be justified and reviewed.

**PRESIDENT VALE:** The appeal route must remain available under every implementation phase.

**PRESIDENT LAURENT:** Scientific review must remain independent of diplomatic pressure.

**PRESIDENT ADLER:** Every guarantee needs a measurable owner, an audit, and a remedy.

**PRESIDENT LIN:** Originator consent remains essential. Attendance is not consent.

**PRESIDENT MOROZOV:** The reciprocal standard must apply to every signatory.

**PRESIDENT RAO:** Civilian service protections must be measurable and accessible.

**PRESIDENT SENDA:** Negative results and corrections must remain publishable.

**PRESIDENT COSTA:** Communities need a practical way to challenge implementation.

**PRESIDENT MEHR:** Local researchers must retain their own voice. No delegation owns the evidence simply because it is discussed here.

**REY:** We can record the objection without treating it as a veto over every other safeguard.

**Interaction:** The player classifies each objection as a clause requirement, a reservation, or an unresolved question. The player cannot dismiss a valid objection or assign a President to a concealed network.

**Exit state:** The objection register is complete and attributed. No vote is inferred from a speech.

## Scene S03 — "The Revised Instrument" (5 minutes)

**Location:** Drafting gallery beside the main chamber.  
**Objective:** Convert unresolved objections into explicit reviewable language.

Parisa and Laleh compare the draft against the evidence and the four-guarantee checklist. Halden proposes a narrower interim instrument if the full clauses cannot all be completed today.

**HALDEN:** A limited instrument is not the full Accord. If we use one, its limits must be visible on the first page.

**ELARA (secure call):** Every restriction needs a reason, an owner, a review date, and an appeal path. Otherwise the exception becomes permanent by neglect.

**MARA:** And every public summary needs a correction route.

**Interaction:** The player assembles the clause package. Each clause must include:
- the obligation in plain language;
- the responsible office or independent body;
- the evidence or record used to assess compliance;
- the review date or milestone;
- the appeal route;
- the remedy for non-compliance;
- the permitted redactions and the reason for each.

**Choice:** The player may flag a clause as complete or preserve it as incomplete with a named owner and dated review. This changes the completeness record, not a President's position.

**Recovery:** If a clause lacks an owner, review date, or remedy, it returns to the drafting board. The session continues with the incomplete status visible.

**Exit state:** Full and interim instrument versions are separately labelled. No signature arrays are populated.

## Scene S04 — "Separate Mandates" (4 minutes)

**Location:** Independent observer gallery.  
**Objective:** Preserve the separate consent and authority of visitor communities.

**AREL:** Our community may endorse the principles of voluntary exchange. That does not authorize every future transfer.

**VAEL:** My mandate is separate. I cannot sign for another community.

**SIRANI:** We remain independent. Observation is not membership.

**KETH:** Our position will be submitted through our own authorized process. No one here should record silence as acceptance.

**REY:** Then the public record will keep each mandate separate.

**Interaction:** The player reviews four independent participation records: principles-only endorsement, limited observation, monitored review, and declined participation. The player cannot convert an invitation, attendance, or silence into consent.

**Choice:** Publish the authorized scope of each statement or keep it in the restricted consent register pending approval.

**Recovery:** A withdrawn or unconfirmed statement is removed from the public summary and retained only as a pending record where lawful.

**Exit state:** Visitor endorsement and autonomy are recorded separately from the national decision ledger. No visitor is listed as a national signatory.

## Scene S05 — "Ten Decisions" (8 minutes)

**Location:** Main chamber, public ratification ledger.  
**Objective:** Collect and verify ten individual Presidential decisions in the fixed order.

The public ledger displays ten seats. Each seat can be completed only by that President's authenticated decision. A President may:
- ratify the full Accord;
- accept the interim instrument;
- defer or decline both instruments.

The exact decision is authored for that President and clause set; the player cannot select it, alter it, or fill a missing record.

**Presidential order and decision record:**
1. **United States — President Eleanor Ward**
2. **United Kingdom — President Adrian Vale**
3. **France — President Camille Laurent**
4. **Germany — President Markus Adler**
5. **China — President Lin Wei**
6. **Russia — President Alexei Morozov**
7. **India — President Anika Rao**
8. **Japan — President Haruto Senda**
9. **Brazil — President Marina Costa**
10. **Iran — President Darya Mehr**

For each seat, the player checks the President's identity, the instrument version, the decision timestamp, and any clause-specific reservation. Advisers may clarify technical material in their own professional capacity but cannot cast, replace, or authenticate the President's decision.

**Interaction:** Verify the ten records. The display distinguishes a full ratification, interim acceptance, deferral, and missing/ambiguous decision using text labels and symbols.

**State derivation after the tenth record:**
- If any decision is missing or ambiguous, set status to `pending`; keep both signatory arrays empty and pause the session.
- If all ten ratify the complete instrument and all four guarantees pass the completeness checklist, set status to `adopted`; populate the full-Accord signatory array only.
- If one or more full clauses remain incomplete but all ten accept the same interim instrument, set status to `provisional`; populate the interim signatory array only.
- If all ten decisions are present but neither unanimous full ratification nor unanimous interim acceptance is achieved, set status to `deferred`; keep both arrays empty.

**Feedback:** The ledger explains why a branch was selected. It never defaults to adopted and never converts a reservation into consent.

**Exit state:** The derived status, signatories, reservations, and review obligations are immutable inputs for Scene S06 and Episode 60.

## Scene S06 — "The Public Result" (4 minutes)

**Location:** Public observer gallery.  
**Objective:** Announce the result accurately without claiming more than the ledger supports.

**If adopted:**
**HALDEN:** All ten Presidents ratified the full Accord. Phase One begins under the published schedule.
**MARA:** The reservations remain in the record. Adoption does not erase them.
**REY:** Then the public can check what was promised.

**If provisional:**
**HALDEN:** All ten Presidents accepted the interim instrument. The full Accord remains incomplete, and the outstanding clauses have dated reviews.
**MARA:** We will publish the limits beside the protections.
**REY:** A limited commitment is still a commitment—but only within its written scope.

**If deferred:**
**HALDEN:** No instrument was ratified today. The existing custodian continues only the functions already authorized.
**MARA:** The public record will show every decision and the next review date.
**REY:** We leave with an unresolved agreement, not a false announcement.

**If pending:**
**HALDEN:** One or more Presidential decisions remain unverified. The session is paused; no signatory array is populated.
**MARA:** The public record will say what is missing without guessing why.
**REY:** We do not fill an empty seat with an assumption.

**End card:** EPISODE 59 COMPLETE.

## Playable sequence — Presidential Ratification Ledger (embedded, 7 minutes)

**Objective:** Verify each President's decision on the same instrument and preserve every reservation.  
**Player actions:** Move through the ten public ledger entries, match each authenticated decision to the correct President and instrument version, and verify the immutable order. Visitor endorsements appear in a separate voluntary register.  
**Choice:** The player chooses which record to inspect first and whether to request a second custodian review; the player does not choose a President's vote or the campaign outcome.  
**Recovery:** An incomplete record can return to the issuing office for verification. A missing or ambiguous decision remains pending. The player cannot auto-fill a signature, erase a reservation, or substitute an adviser.  
**Consequence:** The state engine derives adopted, provisional, deferred, or pending from the ten actual records and the clause-completeness rules above.

## Continuity and canon

- The only national decision-makers are the ten Presidents, in fixed order; Iran is tenth and Turkey is excluded.
- A missing President or unauthenticated decision pauses the session; there is no proxy or substitute.
- Visitor participation is voluntary and separately mandated. Visitor endorsements never enter either national signatory array.
- Full adoption, provisional interim acceptance, deferred ratification, and pending verification are distinct outcomes.
- Deferred means no new instrument is active. Pending means the decision record is incomplete and the session has not reached an outcome.
- Reservations remain visible and reviewable.
- No country, population, or nationality is assigned to either human policy network.
- The two Chapter 4 human policy networks remain distinct from the Ashen network and from visitor civilizations.
- Kenji remains remote-only.
- Chapter 1 and earlier chapter state is preserved; this episode does not reset campaign flags.

## Production and accessibility notes

- The ledger must support keyboard, controller, and touch navigation.
- Use persistent speaker identification, captions, readable clause summaries, and non-color-dependent state indicators.
- The player can inspect source records without exposing private civilian data.
- All ten Presidential statements and decisions use the fixed order. Interpretation may be displayed, but formal decision dialogue remains in English.
- Runtime includes the embedded ledger sequence; do not add its duration a second time.
- This is a narrative design script. It does not establish that the ratification system is implemented or playable.

## Production-grade mission architecture — Research revision

### Player loop and playable contract
Orient in the chamber, inspect the clause board, classify objections, revise the instrument, verify independent mandates, audit ten Presidential records, and observe the derived public outcome. Every interaction has an explicit completion condition and a recoverable path.

### Agency and state semantics
Player agency concerns evidence quality, record order, review requests, and presentation of the public summary. It does not include controlling a President's vote. A branch is selected only by the authenticated decision records and the clause-completeness rules.

### Failure and recovery
A missing document, ambiguous signature, incomplete clause, or unavailable President pauses only the affected verification step. The player can request a certified copy or a second custodian review. No route invents consent, bypasses the decision-maker, or silently upgrades pending to adopted.

### Production handoff
The implementation requires a data-driven ratification ledger, versioned instrument assets, authenticated President decision records, separate visitor-consent records, branch-safe save data, and accessible keyboard/controller/touch navigation. These are requirements, not claims of existing implementation.

## Production expansion

See [Chapter 4 Episode Production Expansion](../CHAPTER_04_EPISODE_PRODUCTION_EXPANSION.md) for the cross-episode player-loop and production handoff requirements.
