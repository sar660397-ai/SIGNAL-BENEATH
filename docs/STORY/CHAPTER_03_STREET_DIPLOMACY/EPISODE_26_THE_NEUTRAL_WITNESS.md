# SIGNAL BENEATH
## CHAPTER 3: STREET DIPLOMACY
## EPISODE 26: "THE NEUTRAL WITNESS"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 26–29 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Vespera Bay civic annex; university public lecture hall; harbor observation gallery; Juno's workshop  
**Cast:** Rey Calder, Vael (remote message and later in person), Juno Pike, Mara Voss, Elara Quinn, Dr. Amara Sen, Sera Holt, Kenji Ashford (remote support only)  
**Learning objective:** Understand independent observation, conflict-of-interest disclosure, reproducibility, and the limits of a witness's authority.  
**Tone:** Investigative diplomacy, cautious optimism, ethical tension.  
**Continuity:** Follows Episode 25. Vael has agreed to discuss a neutral observer for future contact claims. The harbor maintenance issue remains accurately listed as inspection pending.

---

## Dramatic premise

The team seeks an independent observer who can assess what is directly observable without being asked to endorse Vael's claims. Dr. Amara Sen, a university researcher in measurement and public-interest technology, agrees to help design a review process. She refuses to serve as a spokesperson for either side and discloses that her institute has received a small civic research grant connected to Vespera Bay.

The team must decide whether that connection disqualifies her or can be managed through disclosure and independent review. Vael accepts the proposed safeguards but refuses to provide information about communities that have not consented to contact. The result is a narrow but credible process: observe, document, disclose interests, and leave conclusions open.

**Player-facing objective:** Select an appropriate neutral observer, document potential conflicts of interest, and agree on what the observer can and cannot verify.

## Episode state contract

### Reads
- `CH3_E21_CONTACT_PROTOCOL`: existing value
- `CH3_E24_PUBLIC_RECORD`: existing value
- `CH3_E25_REPAIR_STATUS`: existing value
- `CH2_E20_VAEL_TRUST`: integer 0–3
- All prior chapter values; preserve.

### Writes
- `CH3_E26_OBSERVER`: `amended_independent_observer | deferred | no_observer`
- `CH3_E26_CONFLICT_DISCLOSURE`: `published | incomplete`
- `CH3_E26_OBSERVATION_SCOPE`: `appearance_and_statement | signal_measurement_protocol | broad_claims_rejected`
- `CH3_E26_VAEL_ACCEPTS_REVIEW`: boolean
- `CH3_E26_TEAM_CREDIBILITY`: integer 0–3

### Downstream consumers
Episode 27 formalizes the contact charter. If no observer is selected, the charter can still proceed with an explicit limitation and a future review clause.

---

## Scene S01 — "A Name on the List"
**Location:** University public lecture hall  
**Duration:** 4 minutes  
**Objective:** Identify a potential independent observer.

**Dialogue**

**ELARA:** Dr. Sen works on measurement standards and public-interest technology. She has no role in the harbor contract.

**MARA:** Does she know about Vael?

**REY:** Not yet. We should explain the question without asking her to believe the answer.

**DR. SEN:** You want an observer for a meeting involving an unidentified source and an extraordinary claim.

**REY:** Yes. You would be asked to record what you directly observe, not to certify the source's history.

**DR. SEN:** Then I need the scope in writing. I also need to disclose my institute's civic research grant.

**JUNO:** Does that mean you can't be independent?

**DR. SEN:** It means the relationship must be visible. Independence is not a magic label. It is a process people can examine.

**Player interaction:** Review three potential observer profiles. Choose Dr. Sen only after reading her expertise, disclosed funding, and limits. The other profiles either lack relevant measurement experience or have direct involvement in the contractor issue.

**Transition:** Dr. Sen asks the team to draft an observation plan.

---

## Scene S02 — "What Can Be Observed"
**Location:** Civic annex meeting room  
**Duration:** 5 minutes  
**Objective:** Define a narrow observation scope.

**Dialogue**

**DR. SEN:** I can record who attends, what is said, and what can be measured using an agreed protocol. I cannot verify an entire civilization from one meeting.

**ELARA:** Nor should you be asked to.

**MARA:** Can you confirm that Vael is not human?

**DR. SEN:** I can describe observable characteristics within my competence. A definitive biological classification would require expertise and methods we do not have or may not be authorized to use.

**REY:** No samples, no invasive examination.

**DR. SEN:** Agreed. I can also record the limits of the observation.

**Player interaction:** Select the review scope:
- Presence and appearance as directly observed.
- Statements made by each participant.
- Signal measurement only if a safe, pre-agreed, non-invasive protocol is approved.
- No inference about all visitor groups.
- No biological sampling or private data collection.

**Transition:** Rey sends the proposed scope to Vael.

---

## Scene S03 — "The Grant"
**Location:** Civic annex corridor  
**Duration:** 4 minutes  
**Objective:** Resolve the potential conflict-of-interest concern.

**Dialogue**

**MARA:** Her institute received a city grant. Some readers will say that makes her a city representative.

**DR. SEN:** The grant supports public measurement education. It does not fund this review, and I have no role in the harbor service contract. Still, the relationship belongs in the record.

**JUNO:** Could another researcher review your notes?

**DR. SEN:** Yes. I propose a second reviewer from outside the city, selected by a transparent process.

**ELARA:** That gives us a check on the check.

**REY:** Publish the grant disclosure and the review scope before the meeting.

**Player choice:**
- Publish the full disclosure and invite external review.
- Publish the disclosure but defer the meeting until the second reviewer is named.
- Decline Dr. Sen and seek another observer.

The first two choices preserve credibility. Declining her is valid but delays the process.

**Transition:** Vael replies through the agreed channel.

---

## Scene S04 — "Vael's Condition"
**Location:** Juno's workshop  
**Duration:** 4 minutes  
**Objective:** Negotiate consent boundaries for the observer.

**VAEL (message):** "I accept an observer who records the meeting and the limits of their knowledge. I will not consent to questions that identify communities who have not chosen contact."

**REY:** That's a boundary we can respect.

**MARA:** But it also limits what the observer can ask.

**ELARA:** Then the report must state the limitation. A limited observation is not a failed observation.

**JUNO:** We need a process that doesn't pressure either side into revealing something they have no right to share.

**Player interaction:** Add a consent clause:
- Questions may be declined.
- A refusal is recorded without treating it as proof of wrongdoing.
- No participant is required to disclose third-party identities.
- The observer may publish a factual account of the process, subject to agreed privacy protections.

**Transition:** The team prepares for a short observation meeting.

---

## Scene S05 — "The Record"
**Location:** Harbor observation gallery  
**Duration:** 5 minutes  
**Objective:** Conduct a limited, independently observed meeting.

**Environment:** A quiet civic gallery with public access logs and a clear exit. No dramatic security apparatus.

**Dialogue**

**DR. SEN:** I am here as an independent observer. I will record what I directly observe and distinguish it from statements made by participants.

**VAEL:** I accept those terms.

**REY:** We will begin with the signal record already in the public archive.

**VAEL:** I can explain how my people interpret the pattern. I cannot provide a complete history of every site.

**DR. SEN:** I will record that as an attributed explanation.

**ELARA:** Can you confirm whether the pattern's measured interval is consistent with the record we have?

**VAEL:** I can discuss the comparison, but I will not alter your instruments or ask you to connect unknown equipment.

**DR. SEN:** Then we will use only the archived measurements and document their provenance.

**Player interaction:** Build the observation log:
- Date and location.
- Participants.
- Records reviewed.
- Statements attributed.
- Questions declined.
- Unresolved claims.
- Observer's disclosed interests.

**Evidence outcome:** The meeting and statements are independently witnessed. The non-human origin remains an attributed claim pending further corroboration.

**Transition:** Dr. Sen closes the observation log and asks to review the summary wording.

---

## Scene S06 — "A Witness, Not a Verdict"
**Location:** Harbor overlook, evening  
**Duration:** 3 minutes  
**Objective:** Close the episode and set up the contact charter.

**Dialogue**

**DR. SEN:** I can certify that the meeting occurred and that I recorded the statements accurately. I cannot certify every claim made in it.

**MARA:** That's a careful report.

**REY:** It's the report we need.

**JUNO:** A witness isn't a verdict.

**ELARA:** And a process is only credible if it can survive questions.

A notification arrives: the municipal civic committee has offered a public session to review a draft contact charter.

**REY:** Then we write the rules before the room gets bigger.

**End card:** EPISODE 26 COMPLETE.

---

## Branch and continuity notes

- Dr. Sen's grant is disclosed; it is neither hidden nor treated as automatic proof of bias.
- An external reviewer may be pending; the record must state that.
- The observer verifies the meeting and the accuracy of notes, not Vael's entire account.
- Vael's refusal to identify non-consenting communities is not treated as proof of hostility.
- The harbor repair status remains separate.
- Kenji remains remote-only.

## Production and accessibility notes

- The observation log is reviewable and exportable within the fictional game interface.
- Conflicts of interest are explained in plain language.
- Every claim is labelled as observed, attributed, or unresolved.
- No biometric or invasive testing is depicted.
- This is a narrative design script, not an implemented evidence-authentication tool.

## Research notes for production

Consult research-ethics and conflict-of-interest guidance for independent review, disclosure, and measurement reporting. All characters and institutions are fictional.

## Research-aligned mission review

**Primary player verbs:** verify observer credentials, disclose conflicts, and define observation scope. The name list, observation gallery, grant review, Vael's condition, and final record should create a clear chain from qualification to bounded testimony.

**Agency:** the player chooses which observation claims the witness is qualified to make and which require independent corroboration. A grant or institutional affiliation is disclosed as a possible conflict, not treated as proof of bias. Vael's consent condition must be recorded precisely.

**Narrative consequence:** the witness can strengthen process credibility without becoming a verdict on the signal's origin. The record must preserve what was seen, what was inferred, and what was not observed.

**Recovery:** missing credentials can be checked through the public institution's register; unresolved conflict information remains visible as a limitation.
