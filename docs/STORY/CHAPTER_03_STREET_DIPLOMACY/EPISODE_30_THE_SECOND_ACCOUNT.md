# SIGNAL BENEATH
## CHAPTER 3: STREET DIPLOMACY
## EPISODE 30: "THE SECOND ACCOUNT"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 27–30 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Vespera Bay public archive gallery; university records room; harbor transit concourse; civic annex  
**Cast:** Rey Calder, Juno Pike, Mara Voss, Elara Quinn, Dr. Amara Sen, Sera Holt, archivist Imani Vale, Kenji Ashford (remote support only), Vael (brief appearance)  
**Learning objective:** Understand corroboration, independent sources, chain of custody, and why two accounts are not necessarily independent if they rely on the same original information.  
**Tone:** Evidence-driven mystery, careful escalation, chapter momentum.  
**Continuity:** Follows Episode 29. The protected witness account remains unverified or limitedly corroborated according to player choice.

---

## Dramatic premise

The team compares North's account with public building-use summaries and a second, independently submitted civic note. At first the documents appear to corroborate the witness. Dr. Sen discovers that the second note copied language from the same public noticeboard and is therefore not an independent source. A separate archival schedule confirms that a civic room was reserved during the broad time window, but does not identify who attended or what was discussed.

The evidence establishes that a meeting could have occurred in the building, not that it was a visitor meeting or that the witness heard a specific conversation. Vael offers a limited clarification: the phrase North remembered is used by several groups as a generic description, not a unique code. The team must resist the temptation to treat a plausible match as proof.

**Player-facing objective:** Compare source origins, test whether accounts are independent, and update the evidence record without exposing the protected witness.

## Episode state contract

### Reads
- `CH3_E29_SOURCE_PROTECTION`: existing value
- `CH3_E29_ACCOUNT_STATUS`: `unverified | limited_corroboration | withdrawn`
- `CH3_E29_PUBLICATION_STATUS`: existing value
- `CH3_E26_OBSERVER`: existing value
- All earlier chapter values; preserve.

### Writes
- `CH3_E30_SOURCE_INDEPENDENCE`: `independent | shared_origin | mixed`
- `CH3_E30_ROOM_RESERVATION`: `confirmed | not_found`
- `CH3_E30_MEETING_IDENTITY`: `unknown`
- `CH3_E30_PHRASE_SPECIFICITY`: `generic_phrase | unresolved`
- `CH3_E30_ACCOUNT_STATUS`: `unverified | contextually_supported | withdrawn`
- `CH3_E30_EVIDENCE_DISCIPLINE`: integer 0–3

### Downstream consumers
Episode 31 widens the investigation to a public science forum. The protected account remains one limited lead and is never used as proof of a hidden visitor faction.

---

## Scene S01 — "The Second Note"
**Location:** Public archive gallery  
**Duration:** 4 minutes  
**Objective:** Compare the second note with North's account without assuming independence.

**Dialogue**

**IMANI:** This note was submitted anonymously. It mentions a meeting room and uses the phrase "lower archive."

**MARA:** That sounds close to North's account.

**ELARA:** Similar wording is not enough. We need to know whether the note came from an independent observation.

**IMANI:** The note references the public building-use notice.

**DR. SEN:** Then it may repeat information already available to anyone who read that notice.

**REY:** We can't count it as a second witness until we know its source.

**Player interaction:** Inspect the note's citations and classify the source chain. The note's phrase comes from a public notice, so it is not independent corroboration of North's remembered phrase.

**Transition:** The team checks the archive's room-reservation summary.

---

## Scene S02 — "A Room Was Booked"
**Location:** University records room  
**Duration:** 5 minutes  
**Objective:** Confirm the public reservation record and its limits.

**Dialogue**

**IMANI:** The public schedule confirms that a civic room was reserved during the date range.

**MARA:** Can we identify the attendees?

**IMANI:** Not from this public summary. The detailed attendance record is protected and is not necessary for this inquiry.

**ELARA:** A reservation confirms that a room was booked. It does not prove who attended or what happened there.

**REY:** That gives us context, not identification.

**Player interaction:** Match each conclusion to the record:
- Room reservation existed: documented.
- North's two people attended: unknown.
- Vael attended: unknown.
- A specific discussion occurred: unknown.

**Transition:** Dr. Sen asks to compare the record's date range with North's account without narrowing it enough to identify the witness.

---

## Scene S03 — "The Chain"
**Location:** University records room  
**Duration:** 4 minutes  
**Objective:** Build a source-dependency diagram.

**Dialogue**

**DR. SEN:** We have three items: North's memory, the anonymous note, and the public notice. The note relies on the notice. It does not independently confirm North.

**MARA:** The room reservation is a separate administrative record.

**ELARA:** Yes, but it only confirms that the room was booked.

**REY:** So we have one firsthand account, one dependent note, and one administrative context record.

**Player interaction:** Connect source nodes:
- North → firsthand memory.
- Anonymous note → public notice.
- Reservation schedule → administrative record.
The game marks the anonymous note as dependent, not independent.

**Transition:** Vael agrees to clarify the phrase's general meaning without identifying any group.

---

## Scene S04 — "A Common Phrase"
**Location:** Civic annex meeting room  
**Duration:** 4 minutes  
**Objective:** Clarify the phrase without turning it into a secret code.

**Dialogue**

**VAEL:** The phrase you heard is not unique. Several communities use words that translate as "lower archive" when referring to records kept below a public building.

**REY:** Does it refer to this building?

**VAEL:** I cannot confirm that from the phrase alone.

**ELARA:** So the phrase does not identify a person, group, or location.

**VAEL:** Correct.

**MARA:** Could the witness have heard a human conversation?

**VAEL:** Yes. The phrase is not exclusive to my people.

**REY:** Then we keep it generic.

**Player interaction:** Choose the updated classification:
- Generic phrase, location unresolved.
- Unique visitor code (incorrect).
- Proof of a hidden chamber (incorrect).

**Transition:** Mara asks whether the story can now be published.

---

## Scene S05 — "What the Evidence Supports"
**Location:** Civic annex public review desk  
**Duration:** 5 minutes  
**Objective:** Update the account's status accurately.

**Dialogue**

**MARA:** We can say a room was reserved, and a witness recalls hearing a phrase. We cannot say who met or what they discussed.

**DR. SEN:** Correct. The second note is not independent. The reservation is contextual evidence only.

**JUNO:** Does that make North's account worthless?

**ELARA:** No. It remains an account that may guide further review. It just doesn't prove more than it says.

**REY:** Protect the witness. Keep the uncertainty visible.

**Player choice:**
- Keep the account confidential and contextually supported.
- Retain it as unverified and do not publish.
- If the witness withdrew, remove the account from the active evidence set while retaining only a non-identifying withdrawal marker.

**Transition:** Kenji reports a public announcement about an upcoming science and civic technology forum.

---

## Scene S06 — "The Forum"
**Location:** Harbor transit concourse, evening  
**Duration:** 3 minutes  
**Objective:** Close the episode and introduce a wider public arena.

**KENJI (radio):** The Vespera Civic Science Forum is accepting public questions about infrastructure, measurement, and emerging technologies.

**MARA:** A public forum could help people ask questions without turning every anomaly into a secret.

**JUNO:** If the speakers are honest about what they know.

**ELARA:** We should submit questions that can be answered and leave the rest open.

**VAEL:** A public room is often a better beginning than a private corridor.

**REY:** Then we'll go as observers, not as people claiming to have all the answers.

**End card:** EPISODE 30 COMPLETE.

---

## Branch and continuity notes

- The anonymous note is not independent because it relies on the public notice.
- The room reservation is contextual evidence, not proof of attendance or meeting content.
- The phrase "lower archive" is generic and cannot identify a visitor group or location.
- North's identity remains protected; if withdrawn, the account is not used as evidence.
- Vael's clarification is attributed and does not establish the source of the original conversation.
- Kenji remains remote-only.

## Production and accessibility notes

- Source-dependency diagrams use clear labels and directional arrows.
- The player can inspect why a source is or is not independent.
- No private attendance data is exposed.
- The evidence summary distinguishes corroboration from context.
- This is a narrative design script, not an implemented forensic or records system.

## Research notes for production

Review source corroboration, document provenance, archival metadata, and responsible reporting with relevant professional consultants. All records and institutions are fictional.

## Research-aligned mission review

**Primary player verbs:** test source independence, reconstruct a room-booking chain, and compare phrase specificity. The second note, booking record, chain reconstruction, common phrase, evidence conclusion, and forum transition should build a rigorous corroboration puzzle.

**Evidence discipline:** two accounts are not independent if they derive from the same original source. The player traces who could have seen the event, who received a summary, and when the phrase entered public circulation. Similar wording alone is not proof of coordination.

**Agency:** the player can classify the second account as independent, dependent, or unresolved. This changes confidence and the questions asked at the forum, not the identity of the participants.

**Recovery:** a missing booking detail can be recovered from a public index, but it cannot substitute for the original record.
