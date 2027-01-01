# SIGNAL BENEATH
## CHAPTER 3: STREET DIPLOMACY
## EPISODE 25: "THE RESPONSE WINDOW"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 26–30 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Vespera Bay public service center; harbor repair lane; municipal records hall; neighborhood meeting room  
**Cast:** Rey Calder, Juno Pike, Mara Voss, Elara Quinn, Sera Holt, Niko Bell, Luis Ortega, Imani Vale, Kenji Ashford (remote support only)  
**Learning objective:** Track a public commitment through measurable milestones; distinguish acknowledgment, assignment, inspection, completion, and independent verification.  
**Tone:** Earned progress, procedural suspense, community-centered resolution.  
**Continuity:** Follows Episode 24. The public hearing produced an action list and a follow-up date, but no repair has yet been verified.

---

## Dramatic premise

The follow-up date arrives. The municipality has published a revised service map and assigned a lead office, but the disputed drainage request remains open. The missing inspection attachment has been located, revealing that an earlier inspection covered only the surface condition, not the drainage connection. The record explains the handoff but does not excuse the delay.

Rey, Juno, and the neighborhood representative review the new information. They help the city communicate the next steps in plain language and insist that the public status not be marked complete until an authorized inspection confirms the work. The episode closes the harbor records mini-arc with a modest but meaningful improvement: residents know who is responsible and when the next update is due.

**Player-facing objective:** Review the city's response, interpret the recovered attachment, and ensure that the public status reflects the actual stage of work.

## Episode state contract

### Reads
- `CH3_E24_HEARING_CONDUCT`: existing value
- `CH3_E24_ACTION_LIST`: `published | pending`
- `CH3_E24_FOLLOWUP_DATE_SET`: boolean
- `CH3_E23_MISSING_ATTACHMENT`: boolean
- `CH3_E22_PUBLIC_MAP_UPDATE`: boolean
- All earlier state values; preserve.

### Writes
- `CH3_E25_ATTACHMENT_STATUS`: `recovered | still_missing`
- `CH3_E25_SERVICE_OWNER_PUBLISHED`: boolean
- `CH3_E25_REPAIR_STATUS`: `acknowledged | assigned | inspection_pending | verified_complete`
- `CH3_E25_PUBLIC_LANGUAGE`: `plain_language | technical_only`
- `CH3_E25_NEIGHBOR_CONFIDENCE`: integer 0–3
- `CH3_E25_HARBOR_ARC_CLOSED`: boolean

### Downstream consumers
Episode 26 moves from the local service issue to the wider question of how the city communicates unusual infrastructure reports. The harbor repair remains a completed civic storyline only if the status is genuinely verified; otherwise it carries forward as an open task.

---

## Scene S01 — "The Follow-Up Date"
**Location:** Public service center  
**Duration:** 4 minutes  
**Objective:** Check which hearing commitments have been fulfilled.

**Dialogue**

**SERA:** The revised map is public. The lead office is named. The contract office has provided its scope note. The archive has located the missing attachment.

**MARA:** Has the drainage repair happened?

**SERA:** No. The request has been assigned to the regional service team. Inspection is pending.

**JUNO:** Then the public page must say that. Don't put a green check beside it.

**REY:** What does the attachment show?

**IMANI:** The earlier inspection checked the surface and visible access points. It did not assess the full drainage connection.

**ELARA:** That explains why the record didn't close the issue. It doesn't establish why the later handoff took so long.

**Player interaction:** Match each commitment to its current status:
- Revised map: published.
- Lead office: published.
- Scope note: received.
- Drainage repair: inspection pending.
- Missing attachment: recovered.

**Transition:** The group visits the public records terminal to inspect the attachment.

---

## Scene S02 — "What the Attachment Says"
**Location:** Municipal records hall  
**Duration:** 5 minutes  
**Objective:** Read the recovered inspection scope correctly.

**Dialogue**

**IMANI:** This is the attachment listed in the original index. The inspection scope is limited. It records visible surface conditions and notes that a separate drainage assessment may be required.

**REY:** So it was never a complete drainage clearance.

**IMANI:** Correct.

**MARA:** The summary called it an inspection, without explaining the scope.

**ELARA:** The summary wasn't false, but it was incomplete for the question residents were asking.

**JUNO:** That's how people get stuck. The word sounds final when the work isn't.

**Player interaction:** Choose the correct interpretation:
- "The surface inspection was completed; the full drainage assessment remains pending."
Incorrect choices treat the attachment as proof that the drainage system was repaired or that the contractor concealed the issue. The game explains why neither conclusion follows.

**Transition:** Sera asks the team to help review the plain-language service notice.

---

## Scene S03 — "The Words on the Page"
**Location:** Neighborhood meeting room  
**Duration:** 5 minutes  
**Objective:** Rewrite public status language without changing its meaning.

**Dialogue**

**SERA:** The current notice says: "Case referred for secondary technical assessment following limited inspection." Residents have asked what that means.

**LUIS:** It means no one has fixed it yet.

**JUNO:** Then say that plainly, and tell people who has the next step.

**ELARA:** We should preserve the technical detail in the full record, but the summary can be clearer.

**MARA:** Suggested wording: "The first inspection checked visible surface conditions. A further drainage assessment is still required. The regional service team has been assigned and will publish its next update by the stated date."

**REY:** That is accurate if the team confirms the date.

**SERA:** Confirmed. We'll publish both the summary and the full technical record.

**Player interaction:** Select the public notice version. The best version states what has happened, what has not happened, who owns the next step, and when the next update is due.

**Transition:** Luis asks whether the neighborhood can help monitor the public update.

---

## Scene S04 — "A Promise You Can Check"
**Location:** Harbor repair lane  
**Duration:** 4 minutes  
**Objective:** Establish a transparent follow-up without asking residents to perform official inspections.

**Dialogue**

**LUIS:** We can check whether the update appears. We can't certify the repair.

**JUNO:** Exactly. Residents can report what they see. The authorized team must inspect and sign off.

**ELARA:** The public page should show the inspection date, responsible office, and status history.

**REY:** And if the date slips?

**SERA:** The page will show a revised date and the reason for the change.

**Player interaction:** Configure the public status timeline:
- Acknowledged.
- Assigned.
- Inspection pending.
- Work completed.
- Verified complete.

The player cannot select "verified complete" without an authorized inspection record.

**Transition:** A municipal crew arrives to place a temporary information notice. The repair itself remains scheduled.

---

## Scene S05 — "The Small Result"
**Location:** Harbor repair lane and waterfront market  
**Duration:** 4 minutes  
**Objective:** Show how transparent status changes affect residents.

**Dialogue**

**WORKER:** People kept calling three offices because they couldn't tell who had the request.

**LUIS:** Now we know which office to contact.

**MARA:** It's not the repair people wanted.

**JUNO:** It's a way to stop the problem disappearing between desks. That's not nothing.

**REY:** We keep following it until the work is verified.

**Player choice:**
- Ask Luis to review the wording before it is posted.
- Publish the confirmed wording immediately.
- Delay publication until a second resident review.

This affects confidence and accessibility, not the technical status.

**Transition:** Kenji reports that the contact protocol has received a response from Vael.

---

## Scene S06 — "Another Kind of Appointment"
**Location:** Juno's workshop, evening  
**Duration:** 3 minutes  
**Objective:** Close the harbor mini-arc and transition to the wider civic contact story.

**KENJI (radio):** The agreed contact channel has a new message. Vael is willing to discuss how a neutral observer could review future claims.

**ELARA:** That's a separate process from the harbor repair. Keep the records separate.

**MARA:** We can close the local issue without pretending the larger mystery is solved.

**JUNO:** The service page is clearer. The repair is still pending. That's the truth today.

**REY:** Then we record it that way.

A notification confirms the revised public service notice is live. The repair status remains "inspection pending."

**End card:** EPISODE 25 COMPLETE.

---

## Branch and continuity notes

- The missing attachment is recovered through an authorized public archive process.
- The attachment explains inspection scope but does not prove motive or deliberate concealment.
- The drainage repair is not marked complete unless an authorized inspection later verifies it.
- The harbor arc reaches procedural closure: responsibility and next steps are clear, even if physical work remains pending.
- The Vael contact remains separate from municipal maintenance records.
- Juno's contribution is voluntary and scoped.
- Kenji remains remote-only.

## Production and accessibility notes

- Status changes are displayed with text, dates, and responsible offices.
- "Complete" and "verified complete" must be distinct states.
- The public notice is readable at mobile screen sizes and available in a transcript.
- No color-only status indicators.
- This is a narrative design script, not an implemented municipal workflow.

## Research notes for production

Review public works status reporting, inspection scope, and plain-language communication with infrastructure and civic-accessibility consultants. Vespera Bay and all related records are fictional.

## Research-aligned mission review

**Primary player verbs:** track milestones, inspect a service change, and verify a public commitment. The follow-up date, attachment, public wording, measurable promise, small result, and next appointment should show the difference between an announcement and completed work.

**Agency:** the player chooses which milestone to inspect first and whether the public update is labelled acknowledged, assigned, inspected, completed, or independently verified. A commitment cannot be marked complete merely because an office has responded.

**Character payoff:** Juno and the local residents should see a concrete, limited improvement without implying that every harbor problem is solved. The small result earns trust because it is verifiable.

**Recovery:** if a milestone is not yet complete, the player records the delay and a new review date rather than failing the episode.
