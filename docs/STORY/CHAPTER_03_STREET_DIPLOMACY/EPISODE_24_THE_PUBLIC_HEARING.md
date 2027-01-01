# SIGNAL BENEATH
## CHAPTER 3: STREET DIPLOMACY
## EPISODE 24: "THE PUBLIC HEARING"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 27–30 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Vespera Bay civic conference room; public waiting area; waterfront district; Juno's workshop  
**Cast:** Rey Calder, Juno Pike, Mara Voss, Elara Quinn, Sera Holt, Niko Bell, planning chair Ada Mercer, neighborhood representative Luis Ortega, contractor representative Celia Ward, Kenji Ashford (remote support only)  
**Learning objective:** Understand public consultation, procedural fairness, evidence-based testimony, and the difference between public comment and a binding decision.  
**Tone:** Ensemble civic drama, measured tension, grounded stakes.  
**Continuity:** The team attends a public hearing after Episode 23's records review. The missing attachment has not yet been released.

---

## Dramatic premise

A public hearing will consider the future of the old harbor service district. Residents want reliable repairs and clear responsibility; the contractor wants its obligations described accurately; municipal staff want to avoid promising services outside the approved budget. Rey and Mara attend as observers and may submit a short, sourced comment.

The hearing becomes tense when a resident accuses the contractor of controlling the old depot. The available documents do not support that claim. Rey must decide whether to correct the record publicly, remain silent, or ask for the question to be referred to the appropriate office. The outcome does not solve the whole district's problems, but it creates a formal action list and a transparent follow-up date.

**Player-facing objective:** Attend the hearing, distinguish testimony from verified documents, and help produce a fair record of the unresolved maintenance issue.

## Episode state contract

### Reads
- `CH3_E23_PROPERTY_CHAIN`: `partial | documented_chain | unresolved_gap`
- `CH3_E23_MISSING_ATTACHMENT`: boolean
- `CH3_E23_PUBLIC_CLARIFICATION_REQUEST`: boolean
- `CH3_E22_PUBLIC_MAP_UPDATE`: boolean
- All previous chapter values; preserve.

### Writes
- `CH3_E24_HEARING_CONDUCT`: `balanced | silent | confrontational`
- `CH3_E24_PUBLIC_RECORD`: `qualified_comment | resident_testimony_only | no_submission`
- `CH3_E24_ACTION_LIST`: `published | pending`
- `CH3_E24_FOLLOWUP_DATE_SET`: boolean
- `CH3_E24_NEIGHBOR_TRUST`: integer 0–2

### Downstream consumers
Episode 25 uses the hearing's action list and public comment to follow the maintenance issue through the city's response process. A pending action list does not become a completed repair.

---

## Scene S01 — "The Waiting Room"
**Location:** Civic conference room public waiting area  
**Duration:** 4 minutes  
**Objective:** Understand the hearing's rules before speaking.

**Dialogue**

**ADA MERCER:** This is a public planning hearing. Comments will be recorded. The panel can request follow-up information, but it cannot rewrite a contract during this session.

**MARA:** So a strong comment doesn't automatically change the decision.

**ELARA:** Correct. It becomes part of the record and may inform the next step.

**JUNO:** People here need repairs, not a lecture about procedure.

**REY:** Procedure is how we make sure the right office has to answer.

**LUIS:** The lane has been passed between departments for months. We need someone to own the problem.

**REY:** We can ask for a named responsible office and a response date. We should not claim the contractor owns the site.

**Player interaction:** Review the hearing rules and select which matters can be decided today: request for clarification, referral to contract office, public action list. The player cannot select "convict contractor" or "declare ownership."

**Transition:** The chair opens public comment.

---

## Scene S02 — "Three Accounts"
**Location:** Hearing room  
**Duration:** 5 minutes  
**Objective:** Hear the competing accounts without collapsing them into one claim.

**Dialogue**

**LUIS:** Residents report that the drainage request keeps moving between offices. We don't care whose logo is on the form. We need a clear answer.

**CELIA:** Our company performs only the tasks listed in the service agreement. We do not own the depot and do not control municipal access.

**SERA:** The municipality is responsible for coordinating the service boundary. We accept that the public map did not make the handoff clear.

**MARA:** The records show different responsibilities, but the public summary omitted the shared segment.

**ADA:** Is that statement supported by the published map revision?

**MARA:** Yes. I can provide the revision number and date.

**ELARA:** The missing inspection attachment remains outstanding. We cannot say whether it changes the timeline.

**ADA:** Then the record will reflect that limitation.

**Player interaction:** Attach each spoken claim to its source type:
- Resident experience: testimony.
- Contractor scope: attributed company statement.
- Public map revision: documented record.
- Missing attachment: unresolved.

**Transition:** A resident asks Rey whether the contractor secretly controlled the building.

---

## Scene S03 — "The Difficult Question"
**Location:** Hearing room  
**Duration:** 5 minutes  
**Objective:** Respond accurately under public pressure.

**LUIS:** You found the old records. So tell us: did the contractor secretly control the depot?

**REY:** The documents we reviewed do not show that. The city owns the building, and the contractor's agreement covers specific maintenance tasks. The access permit names a municipal custodian. One attachment is still missing, so we should not claim the record is complete.

**CELIA:** That's accurate.

**JUNO:** And it doesn't mean residents haven't been let down. Those are two different questions.

**ADA:** Thank you. The panel will record both the service concern and the limits of the evidence.

**Player choice:**
- Give Rey's qualified answer (balanced).
- Decline to comment and let the documents speak.
- Accuse the contractor despite the record (confrontational; the chair asks for evidence and the claim is not entered as fact).

The confrontational branch does not create a false story outcome; it records that the claim was unsupported.

**Transition:** The panel asks for concrete actions.

---

## Scene S04 — "The Action List"
**Location:** Hearing room  
**Duration:** 5 minutes  
**Objective:** Propose accountable follow-up actions.

**Dialogue**

**ELARA:** We recommend four actions: publish a clear responsibility map, name a lead office for each service category, release the missing attachment if it is legally public, and set a review date.

**SERA:** The municipality can commit to a revised public contact page and a response owner. The archive team must answer separately about the attachment.

**CELIA:** We can confirm our contract scope in writing.

**LUIS:** And the residents?

**ADA:** A neighborhood representative can review the clarity of the public notice. That does not make the representative responsible for the repair.

**JUNO:** Put that in the minutes. Community input isn't a substitute for the city's duty.

**Player interaction:** Arrange the action list by responsible party and evidence required. The player must not assign a task to an office that has not accepted it.

**Transition:** The chair confirms a follow-up date for the public response.

---

## Scene S05 — "After the Microphones"
**Location:** Civic building exterior  
**Duration:** 4 minutes  
**Objective:** Show the human impact of a formal process.

**Dialogue**

**LUIS:** I expected another meeting where everyone blamed someone else.

**REY:** They still might. The action list gives you a way to check.

**MARA:** I can report what was agreed, not what we hope will happen.

**JUNO:** That's the part that matters. A date on paper is not a repaired drain.

**ELARA:** We should return after the response is published.

**Player interaction:** Choose whether to send the hearing summary to the neighborhood representative for review before publication. This affects trust and whether the summary includes a resident-approved wording note.

**Transition:** Kenji confirms that the archive request remains open.

---

## Scene S06 — "The Date on the Wall"
**Location:** Juno's workshop  
**Duration:** 3 minutes  
**Objective:** Close the episode and set up the response review.

**Dialogue**

**KENJI (radio):** The hearing minutes are posted. The action list has a follow-up date. The missing attachment is still pending.

**MARA:** A process has started. No repair has been confirmed.

**JUNO:** Good. Keep those sentences separate.

**REY:** We'll come back when the city answers.

On Juno's wall, the old harbor map is replaced by the new public version. A handwritten note beneath it reads: "Check the response, not the promise."

**End card:** EPISODE 24 COMPLETE.

---

## Branch and continuity notes

- Public testimony is not automatically treated as verified fact.
- The contractor's scope is represented as an attributed statement unless confirmed by the agreement.
- The city action list is not equivalent to completed work.
- The missing attachment remains unresolved.
- The player's public conduct affects trust but not the factual record.
- Vael and the visitor-contact plot remain separate from the civic hearing.
- Kenji remains remote-only.

## Production and accessibility notes

- Hearing dialogue can be reviewed in a transcript.
- Speaker roles and evidence sources are visibly labelled.
- The player can pause and inspect the proposed action list.
- No timed public-speaking challenge is required.
- This is a narrative design script, not an implemented civic simulation.

## Research notes for production

Review public-hearing procedure and municipal consultation terminology with a civic-governance consultant. All hearing participants and Vespera Bay institutions are fictional.

## Research-aligned mission review

**Primary player verbs:** prepare testimony, listen to competing accounts, and assemble an actionable public record. The waiting room, three accounts, difficult question, action list, post-hearing discussion, and follow-up date should form a single civic event with visible spatial staging.

**Agency:** the player chooses whether Rey speaks from firsthand observation, submits a document, or declines to speculate. The hearing outcome must distinguish public comment from a binding decision. Every action item needs an owner, due date, evidence of completion, and review route.

**Character and world:** residents, planning staff, and contractor representatives have different incentives and legitimate limits. Do not reduce the hearing to a villain reveal or a popularity vote.

**Recovery:** a missed oral statement remains available in the official transcript with an attribution and consent status.
