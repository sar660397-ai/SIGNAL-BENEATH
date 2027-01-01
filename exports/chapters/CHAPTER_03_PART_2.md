# CHAPTER 3 — STREET DIPLOMACY (PART 2: EPISODES 29–35)



<!-- docs/STORY/CHAPTER_03_STREET_DIPLOMACY/EPISODE_29_THE_NAME_WE_PROTECT.md -->

# SIGNAL BENEATH
## CHAPTER 3: STREET DIPLOMACY
## EPISODE 29: "THE NAME WE PROTECT"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 27–30 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Vespera Bay civic annex; community arts center; public archive reading room; harbor promenade  
**Cast:** Rey Calder, Juno Pike, Mara Voss, Elara Quinn, Dr. Amara Sen, Sera Holt, witness "North" (pseudonym), Vael (briefly), Kenji Ashford (remote support only)  
**Learning objective:** Understand source protection, informed consent, data minimization, and the difference between anonymity and verification.  
**Tone:** Intimate ethical thriller, restrained suspense, human-centered stakes.  
**Continuity:** Follows Episode 28. A witness wants to speak but asks that their identity not be released.

---

## Dramatic premise

A witness using the pseudonym "North" says they observed a meeting between two people near a public civic site and heard a phrase that resembles a fragment in the signal archive. North fears professional and community repercussions if identified. The team must decide what information is necessary to preserve the account, how to protect the source, and how to avoid presenting anonymity as proof.

The witness is not asked to enter restricted property, reveal private messages, or identify non-consenting third parties. Dr. Sen explains that a protected source can provide a useful lead, but independent corroboration is still needed. Mara must also decide whether the account is suitable for publication or should remain confidential pending review.

**Player-facing objective:** Receive a consent-based witness account, minimize identifying information, and decide what can be corroborated before any public use.

## Episode state contract

### Reads
- `CH3_E28_EXCEPTION_RULE`: existing value
- `CH3_E28_INDEPENDENT_AUTHORIZATION`: boolean
- `CH3_E28_PUBLIC_REVIEW_LOG`: boolean
- `CH3_E26_OBSERVER`: existing value
- All prior chapter values; preserve.

### Writes
- `CH3_E29_SOURCE_PROTECTION`: `protected_pseudonym | confidential_only | declined`
- `CH3_E29_ACCOUNT_STATUS`: `unverified | limited_corroboration | withdrawn`
- `CH3_E29_DATA_MINIMIZATION`: boolean
- `CH3_E29_PUBLICATION_STATUS`: `withheld_pending_review | limited_context_only | not_published`
- `CH3_E29_WITNESS_TRUST`: integer 0–3

### Downstream consumers
Episode 30 uses the protected account as one lead among several, never as sole proof. The source's identity remains protected unless the witness later changes their consent.

---

## Scene S01 — "A Quiet Request"
**Location:** Community arts center, public meeting room  
**Duration:** 4 minutes  
**Objective:** Establish the witness's consent and boundaries.

**Dialogue**

**NORTH:** I want to speak, but I don't want my name in your files.

**MARA:** We can use a pseudonym. I need to explain what that protects and what it cannot guarantee.

**NORTH:** I understand. I don't want my employer contacted. I don't want my family named. I don't want you to publish the place where I work.

**REY:** You can stop at any time. We won't ask you to enter a restricted place or obtain anything you aren't authorized to share.

**ELARA:** We should collect only what is necessary to assess the account.

**NORTH:** Then I can tell you what I saw.

**Player interaction:** Confirm consent clauses:
- Pseudonym used in team notes.
- Direct identifiers excluded.
- No contact with employer or family.
- Witness may withdraw before publication.
- Limits of confidentiality explained clearly.

If the player rejects these terms, North declines to continue and the episode proceeds with no witness account.

**Transition:** Mara asks North to describe only firsthand observations.

---

## Scene S02 — "What You Remember"
**Location:** Community arts center  
**Duration:** 5 minutes  
**Objective:** Separate direct observation from interpretation.

**Dialogue**

**NORTH:** I saw two people speaking near the public side of the civic building. One carried a case. I heard a phrase that sounded like "the lower archive." I couldn't hear the rest.

**REY:** Did you recognize either person?

**NORTH:** No. I don't want to guess.

**MARA:** Did you record it?

**NORTH:** No.

**ELARA:** Then we preserve the account as a memory-based observation. We don't turn the phrase into a location confirmation.

**NORTH:** I also saw a light change in the building.

**REY:** Was that unusual?

**NORTH:** I don't know. It may have been a normal service light.

**Player interaction:** Label each statement:
- Two people speaking: firsthand observation.
- Phrase heard: remembered fragment, uncertain.
- Meaning of phrase: interpretation unknown.
- Light change: observation without established significance.

**Transition:** Dr. Sen reviews the account's evidentiary limits.

---

## Scene S03 — "Anonymity Is Not Proof"
**Location:** Public archive reading room  
**Duration:** 4 minutes  
**Objective:** Explain how a protected account can be evaluated.

**DR. SEN:** A pseudonym protects identity in the report. It does not independently verify the account.

**MARA:** What would help?

**DR. SEN:** A date range, a public location, and a record that can be checked without exposing the witness. But we should not demand details that make identification likely.

**ELARA:** We can compare the phrase against existing public records, but a match would not prove who spoke it.

**REY:** And no one contacts the people North may have seen.

**Player interaction:** Choose a minimal corroboration plan:
- Compare the phrase with already-public records.
- Check public building schedules for the broad date range.
- Preserve the account separately from confirmed evidence.
- Do not seek private identity data.

**Transition:** Mara receives an editorial request asking whether the account proves a secret meeting.

---

## Scene S04 — "The Headline"
**Location:** Community arts center corridor  
**Duration:** 4 minutes  
**Objective:** Resist pressure to overstate an unverified source.

**MARA:** My editor wants a yes-or-no answer: does this prove a secret meeting?

**REY:** No. It is a witness account that needs corroboration.

**MARA:** If I publish it, I can protect the name but still expose the location.

**DR. SEN:** Then consider whether publication serves a clear public interest now. You can preserve the account without publishing it.

**NORTH:** I don't want to become the story.

**JUNO:** Then don't make the witness carry the whole mystery.

**Player choice:**
- Withhold publication pending review.
- Publish only a general statement that an unverified account is being assessed, with no identifying detail.
- Do not publish the account.

No option may identify North or claim the account proves contact.

**Transition:** The team completes a protected summary.

---

## Scene S05 — "The Protected Record"
**Location:** Civic annex records room  
**Duration:** 5 minutes  
**Objective:** Create a minimal, access-logged record.

**Dialogue**

**SERA:** The city can hold a sealed envelope record, but it cannot guarantee that every future legal process will preserve confidentiality.

**MARA:** We need to explain that before the witness agrees.

**NORTH:** I understand. I still want the account recorded with the limits written down.

**ELARA:** The protected copy will include the pseudonym, consent scope, account summary, and access log. Direct identifiers will not be included.

**DR. SEN:** A separate consent token can link the record to the witness without appearing in the working summary.

**REY:** Only the designated custodian can manage that link.

**Player interaction:** Select data fields for the record. The correct choice excludes employer, home address, family names, and unrelated personal history.

**Transition:** Vael sends a brief message after hearing that a witness account exists.

---

## Scene S06 — "No One Owns a Witness"
**Location:** Harbor promenade, dusk  
**Duration:** 3 minutes  
**Objective:** Close the episode and set up cross-checking.

**VAEL (message):** "No one should be required to risk their community to prove another person's claim."

**REY:** We agree. The account will be assessed without exposing the witness.

**MARA:** And if it cannot be corroborated?

**ELARA:** Then it remains unverified. That's not an insult to the witness; it's the status of the evidence.

**JUNO:** Good. Protect the person, not the theory.

A public archive notice appears: a new set of dated building-use summaries is available for review.

**REY:** We can compare those without touching North's private life.

**End card:** EPISODE 29 COMPLETE.

---

## Branch and continuity notes

- North's identity is never revealed in the narrative.
- If consent is withdrawn, the account is marked withdrawn and excluded from later evidence.
- Anonymity is not treated as proof.
- No one contacts the witness's employer, family, or private associates.
- Vael does not claim knowledge of the witness or the meeting.
- Kenji remains remote-only.

## Production and accessibility notes

- Consent terms are read aloud and available in text.
- The protected record UI shows which fields are excluded.
- No gameplay requires surveillance, doxxing, or identity tracing.
- The source-protection process is presented as fallible, not absolute.
- This is a narrative design script, not a real-world source-protection guarantee.

## Research notes for production

Review journalistic source protection, data minimization, informed consent, and research confidentiality with appropriate professional consultants. All events and institutions are fictional.


---


<!-- docs/STORY/CHAPTER_03_STREET_DIPLOMACY/EPISODE_30_THE_SECOND_ACCOUNT.md -->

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


---


<!-- docs/STORY/CHAPTER_03_STREET_DIPLOMACY/EPISODE_31_THE_HARBOR_WITNESS.md -->

# SIGNAL BENEATH
## CHAPTER 3: STREET DIPLOMACY
## EPISODE 31: "THE HARBOR WITNESS"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 26–29 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Vespera Bay Harbor; Dockworkers' Cooperative Hall; Harbor Records Office; public quay  
**Cast:** Rey Calder, Juno Pike, Mara Voss, Elara Quinn, Dr. Amara Sen, Sera Holt, dockworker Tomas Rell, Vael (remote message), Kenji Ashford (remote support only)  
**Learning objective:** Distinguish firsthand observation, corroboration, and inference; understand why a witness can confirm a limited event without proving a larger theory.  
**Continuity:** Directly follows Episode 30 and preserves the protected North account without exposing the source.

## Dramatic premise
A dockworker, Tomas Rell, contacts the team after recognizing a detail in the public forum notice. He independently remembers a brief, unusual exchange at a public quay several weeks earlier: a harbor service vehicle paused, two people spoke with a third person whose clothing and posture he could not describe reliably, and a sealed maintenance case was transferred through ordinary harbor procedures. Tomas did not see anything clearly extraterrestrial. His account can corroborate a narrow time-and-place pattern, not a visitor identity.

The team verifies the vehicle's authorized harbor movement from a public maintenance log. The log confirms the vehicle's presence but not the identity of its occupants. Tomas consents to a recorded statement under his own name, but asks that his employer and shift details remain private. The episode teaches that corroboration strengthens a narrow claim only.

## Episode state contract
**Reads:** `CH3_E30_SOURCE_INDEPENDENCE`, `CH3_E30_ROOM_RESERVATION`, `CH3_E30_MEETING_IDENTITY`, `CH3_E29_SOURCE_PROTECTION`; preserve all earlier state.
**Writes:** `CH3_E31_TOMAS_CONSENT` = `recorded | limited | declined`; `CH3_E31_HARBOR_LOG` = `match | no_match`; `CH3_E31_EVENT_SCOPE` = `vehicle_presence_only | witness_plus_log | unresolved`; `CH3_E31_IDENTITY_CONFIDENCE` = `unknown`; `CH3_E31_PUBLICATION` = `withheld | narrow_context`.
**Downstream:** Episode 32 receives a verified harbor movement record and a strictly limited witness statement. Neither establishes visitor identity.

## Scene S01 — "A Name on the Notice"
**Location:** Dockworkers' Cooperative Hall | **Duration:** 4 min  
Tomas approaches Mara after the forum notice mentions the harbor's public evidence desk.

**TOMAS:** I saw something that might fit your timeline. I don't know what it means.
**MARA:** That's a good place to start. You decide what can be recorded.
**TOMAS:** My name can be used, but not my employer or exact shift.
**ELARA:** We can separate the statement from identifying work details. You can stop at any point.
**REY:** Tell us only what you personally observed.

**Interaction:** Player confirms consent scope and separates firsthand observation from rumor. Declining consent ends the interview without penalty.

## Scene S02 — "The Quay"
**Location:** Public quay | **Duration:** 5 min  
Tomas describes a service vehicle and a case. He cannot identify the people or contents.

**TOMAS:** The vehicle stopped inside the marked service area. A case changed hands. I was across the quay.
**JUNO:** Could it have been a normal maintenance transfer?
**TOMAS:** Easily. That's why I didn't report it as anything else.
**MARA:** Did you hear a name?
**TOMAS:** No. I won't invent one.

**Interaction:** Player tags statements as observed, uncertain, or unknown. Correct classification: vehicle present (observed); case transferred (observed at distance); contents and participants (unknown).

## Scene S03 — "The Log"
**Location:** Harbor Records Office | **Duration:** 5 min  
Sera retrieves a public vehicle movement summary through the established records process.

**SERA:** The service vehicle entered the quay zone in the broad window Tomas gave us.
**ELARA:** That corroborates the vehicle's presence. It doesn't corroborate the case transfer or identify anyone.
**REY:** Keep the claims separate.
**MARA:** We have a witness and an administrative record that overlap, but only on one point.

**Interaction:** Match the record to the narrow claim it supports. A wrong choice attempts to claim the log proves the whole encounter; the evidence board rejects it and explains why.

## Scene S04 — "No Face"
**Location:** Cooperative Hall | **Duration:** 4 min  
A harbor contractor asks whether the team is accusing its staff.

**JUNO:** We are not naming people based on a distant observation.
**MARA:** We can say a service vehicle was logged there. We cannot imply misconduct.
**TOMAS:** I don't want a normal shift turned into a conspiracy story.
**REY:** Then we won't make it one.

**Interaction:** Choose a public wording. Only a limited, non-accusatory statement is accepted. The player may keep all details private.

## Scene S05 — "The Pattern Has a Border"
**Location:** Harbor Records Office | **Duration:** 5 min  
Dr. Sen overlays the harbor record with the earlier civic reservation timeline.

**DR. SEN:** These records are from different systems, but their overlap is broad. They don't prove a coordinated meeting.
**ELARA:** They do justify asking whether a common logistics route exists.
**REY:** A question, not a conclusion.
**KENJI (remote):** I can compare the public timestamps, but I can't identify anyone from them.
**JUNO:** Good. No guessing from shadows.

**Interaction:** Player selects the next evidence request: public archive metadata, not private employee rosters or personal devices.

## Scene S06 — "Northwestbound"
**Location:** Harbor promenade | **Duration:** 3 min  
A public archive index reveals an older signal record catalogued in Ardabil Province. It is not proof of a visitor event.

**MARA:** The record is old, but the catalog trail is clean.
**ELARA:** Then we follow the documentation, not a rumor.
**REY:** The next lead is in Iran. We'll work with local researchers and respect their access rules.
A message from a Sabalan research archivist confirms that the record can be reviewed at a civilian archive near the foothills.

**End card:** EPISODE 31 COMPLETE.

## Branch and continuity notes
- Tomas's identity is used only within the consent scope he selects.
- The public movement log confirms vehicle presence only.
- No harbor worker is accused or identified.
- North's protected identity and account remain separate.
- Kenji remains remote-only.
- The Iran lead is an archival research invitation, not a military deployment.

## Production and accessibility notes
- Present source confidence in plain language and with non-color cues.
- No surveillance or tracking gameplay.
- All harbor areas are public or explicitly authorized.
- The evidence board records which exact claim each source supports.
- This is a narrative design script, not an implemented records system.

## Research notes
Consult harbor operations and public-records specialists for plausible non-sensitive maintenance logs. All characters, records, and events are fictional.

---


<!-- docs/STORY/CHAPTER_03_STREET_DIPLOMACY/EPISODE_32_THE_SABALAN_ARCHIVE.md -->

# SIGNAL BENEATH
## CHAPTER 3: STREET DIPLOMACY
## EPISODE 32: "THE SABALAN ARCHIVE"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 27–30 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Ardabil Province; fictional civilian research archive near the Sabalan foothills; local interpretation center  
**Cast:** Rey Calder, Juno Pike, Mara Voss, Dr. Amara Sen, Professor Laleh Farzan (Iranian geoscientist), Nima Daryan (archive curator), local guide Roya, Kenji Ashford (remote support only), Vael (brief secure call)  
**Learning objective:** Read a scientific archive record, distinguish measurement from interpretation, and understand the broad geological processes that shape volcanic mountain environments.  
**Continuity:** The harbor records in Episode 31 lead to a historical signal catalogue entry held by a fictional civilian archive. This episode uses real Sabalan geography respectfully; the archive and anomaly are fictional.

## Dramatic premise
The team travels to Ardabil after receiving a formal invitation from a civilian research archive. Professor Laleh Farzan explains that Mount Sabalan is a major volcanic mountain in northwestern Iran, with a landscape shaped by volcanic history, high-altitude weather, snow and glacial processes, and thermal waters in the wider region. The archive's anomalous signal record is not presented as a real-world discovery. It is a fictional dataset stored alongside ordinary environmental measurements.

The team finds that the signal's oldest layer predates the Vespera Bay records by decades. It appears in a calibration appendix, not the main research findings. Its pattern resembles the Green Engine's low-frequency structure but has a different interval. Laleh insists that the record must be independently reviewed before anyone attaches a cause to it.

## Episode state contract
**Reads:** `CH3_E31_HARBOR_LOG`, `CH3_E31_EVENT_SCOPE`, `CH3_E31_PUBLICATION`; preserve all previous states.
**Writes:** `CH3_E32_ARCHIVE_ACCESS` = `authorized | limited | declined`; `CH3_E32_RECORD_AGE` = `historical_confirmed`; `CH3_E32_SIGNAL_LAYER` = `distinct_interval | inconclusive`; `CH3_E32_GEOLOGY_CONTEXT` = `understood | partial`; `CH3_E32_CAUSE_CLAIM` = `withheld`.
**Downstream:** Episode 33 uses the archive's distinct interval as a comparison target. It does not imply that the anomaly is located in the natural landscape.

## Scene S01 — "A Research Invitation"
**Location:** Civilian archive reception | **Duration:** 4 min  
Roya meets the team at the agreed public meeting point and explains the local visitor and conservation guidelines.

**ROYA:** We stay on approved paths and use the archive's transport plan. Weather and ground conditions decide what is open.
**REY:** Understood. The archive is our destination; the mountain is not a puzzle course.
**NIMA:** You have permission to inspect the catalogue and the non-sensitive measurement copy.
**MARA:** We will not publish personal data or restricted site details.
**LALEH:** And no one should mistake our fictional archive record for a claim about real Sabalan research.

**Interaction:** Review access conditions, site etiquette, and the difference between public scientific information and restricted archival material.

## Scene S02 — "The Mountain's Record"
**Location:** Interpretation center | **Duration:** 4 min  
Laleh gives a short, visual explanation of the region's geological setting.

**LALEH:** Sabalan is a volcanic mountain. Its landscape reflects volcanic construction and later erosion, while high-altitude snow and glacial processes shape parts of the terrain. The wider region is also known for thermal waters.
**JUNO:** So the mountain is still changing, even without an unusual signal.
**LALEH:** Every landscape changes. We must understand ordinary processes before calling anything extraordinary.
**DR. SEN:** Context is part of measurement.

**Interaction:** Match illustrated features—volcanic rock, erosion, seasonal snow, and thermal water—to broad descriptions. No climbing or off-trail movement is required.

## Scene S03 — "The Appendix"
**Location:** Archive reading room | **Duration:** 5 min  
Nima presents a digitized calibration appendix.

**NIMA:** This entry was retained because the instrument's calibration was unusual. It was never listed as a discovery.
**DR. SEN:** The timestamps and instrument notes are intact. The signal is a recorded pattern, not an identified source.
**MARA:** Why was it not included in the public summary?
**NIMA:** It did not meet the study's publication threshold. That was a methodological decision, not proof of a cover-up.
**REY:** We need the raw context, not a dramatic headline.

**Interaction:** Inspect calibration metadata and select the correct conclusion: a historical measurement exists; its cause is unknown; the archive's original researchers did not claim extraterrestrial origin.

## Scene S04 — "A Different Interval"
**Location:** Archive analysis room | **Duration:** 5 min  
Dr. Sen and Laleh compare the older pattern with the Vespera Bay record.

**DR. SEN:** The broad structure resembles the Green Engine pattern, but the interval differs.
**LALEH:** Similarity can suggest a comparison. It cannot establish a common author.
**KENJI (remote):** The timestamp normalization is consistent. I can confirm the interval difference from the supplied public copy.
**JUNO:** So it is related enough to investigate, but not enough to label.
**REY:** Record the distinction.

**Interaction:** Align two non-operational waveform visualizations and identify the matching and differing features. The simulation teaches comparison, not signal decoding.

## Scene S05 — "The Independent Review"
**Location:** Archive meeting room | **Duration:** 5 min  
Laleh proposes an independent review panel including regional researchers.

**MARA:** Would you allow us to report that the archive contains a historical anomaly?
**LALEH:** You may report the existence of a fictional archival entry in this story, with the limitations attached. Do not imply that real Sabalan scientists found extraterrestrial evidence.
**NIMA:** The review should include people who can disagree with us.
**REY:** Agreed. No one owns the interpretation.

**Player choice:** Accept the review protocol, request a narrower data copy, or defer the comparison. All paths preserve the uncertainty and local authority.

## Scene S06 — "A Second Landscape"
**Location:** Archive courtyard | **Duration:** 4 min  
A local conservation liaison offers an authorized visit to a nearby interpretive viewpoint in the Shirvan Darreh-Si area for the next episode.

**ROYA:** Shirvan's landforms have their own story. We will use the marked visitor route and the local interpretation team.
**JUNO:** We are there to observe, not to chase a sound into a ravine.
**VAEL (secure call):** The pattern you found is not a signature unique to my community.
**REY:** Then we need to hear what the place itself can tell us—and what it cannot.

**End card:** EPISODE 32 COMPLETE.

## Branch and continuity notes
- Sabalan is a real geographic setting; the archive, signal record, and anomaly are fictional.
- The story makes no claim that real Iranian institutions discovered extraterrestrial technology.
- Local guides and conservation staff control all site access.
- The team does not climb, enter restricted terrain, or approach hazardous features.
- The signal's cause remains unknown.
- Kenji remains remote-only.

## Production and accessibility notes
- Include an optional illustrated geology glossary and captions for all scientific dialogue.
- All field observation occurs from authorized, accessible visitor areas.
- Signal comparison uses a safe abstract visualization.
- Avoid presenting high-altitude travel as a challenge or achievement.
- This is a narrative design script, not a real scientific finding.

## Research notes
Production should verify geographic and geological descriptions with authoritative regional and geological references and consult local experts. Real Sabalan features must be depicted accurately; the archive and signal anomaly are explicitly fictional.

---


<!-- docs/STORY/CHAPTER_03_STREET_DIPLOMACY/EPISODE_33_SHIRVANS_ECHO.md -->

# SIGNAL BENEATH
## CHAPTER 3: STREET DIPLOMACY
## EPISODE 33: "SHIRVAN'S ECHO"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 27–30 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Shirvan Darreh-Si visitor area near Meshginshahr; local interpretation shelter; authorized observation point  
**Cast:** Rey Calder, Juno Pike, Mara Voss, Dr. Amara Sen, Professor Laleh Farzan, guide Roya, conservation officer Saman, independent visitor envoy Sirani (brief, non-threatening contact), Kenji Ashford (remote support only)  
**Learning objective:** Understand echoes, reflection, absorption, and why an acoustic anomaly requires environmental controls before interpretation.  
**Continuity:** Uses the Sabalan archive interval from Episode 32. The team follows local guidance and never leaves authorized visitor areas.

## Dramatic premise
At Shirvan Darreh-Si, the team reviews the landscape with local guides and conservation staff. The real valley is known for striking erosion-shaped landforms and volcanic deposits; the episode's unusual acoustic event is fictional. A short repeating tone appears in a portable research recording station operated by the local scientific team. Its timing changes with wind and the position of the observation equipment.

The first explanation is environmental reflection. A second layer remains unexplained after ordinary controls are applied, but the team does not claim it proves alien activity. At the end of the episode, a visitor envoy named Sirani makes a brief, carefully bounded contact from a public, pre-arranged meeting area. Sirani belongs to a civilization independent of Vael's known community and refuses to be treated as an ally or enemy.

## Episode state contract
**Reads:** `CH3_E32_ARCHIVE_ACCESS`, `CH3_E32_SIGNAL_LAYER`, `CH3_E32_CAUSE_CLAIM`; preserve prior states.
**Writes:** `CH3_E33_ACOUSTIC_CONTROLS` = `complete | partial`; `CH3_E33_SECOND_LAYER` = `detected | not_reproduced`; `CH3_E33_SIRANI_CONTACT` = `brief | declined`; `CH3_E33_CIVILIZATION_STATUS` = `independent_confirmed | unknown`; `CH3_E33_INTERPRETATION` = `unresolved`.
**Downstream:** Episode 34 must treat Sirani's community as independent and avoid assigning it to either concealed political movement.

## Scene S01 — "The Visitor Route"
**Location:** Authorized visitor area | **Duration:** 4 min  
Roya and Saman brief the group before the observation session.

**SAMAN:** We use the marked route and the designated viewpoint. Some slopes and rock features are fragile.
**ROYA:** The valley's forms were shaped over long periods by erosion and the region's geological history. Please keep to the agreed area.
**REY:** We are guests here. The local team decides where we can work.
**MARA:** No filming of residents or visitors without consent.
**JUNO:** And no one follows a sound off the path.

**Interaction:** Confirm the observation protocol and identify which actions protect fragile terrain. No traversal challenge or hazardous exploration is included.

## Scene S02 — "The First Echo"
**Location:** Interpretation shelter | **Duration:** 5 min  
The local team plays a short recording from its own instrument.

**DR. SEN:** The first repeat is consistent with reflected sound. The shape of the valley can create complex echoes.
**LALEH:** Wind, temperature, source position, and microphone placement also affect what we record.
**JUNO:** So we change one variable at a time.
**SAMAN:** Under our supervision, yes. The instruments remain with the research team.

**Interaction:** Adjust a safe on-screen model of source direction and surface reflection. The player learns that an echo is a delayed reflection, not a mysterious voice.

## Scene S03 — "Control the Conditions"
**Location:** Authorized observation point | **Duration:** 5 min  
The researchers compare recordings made under different environmental conditions.

**LALEH:** The first layer shifts with wind direction. That is ordinary environmental behavior.
**DR. SEN:** The second layer remains in two controlled recordings, but it is weak and could still be an instrument artifact.
**REY:** What would make it stronger evidence?
**DR. SEN:** Independent equipment, calibration records, and replication by people who did not collect the first sample.

**Interaction:** Choose the correct controls: equipment calibration, a second independent recorder operated by staff, environmental notes, and repeat observation. The player cannot operate real equipment.

## Scene S04 — "A Different Voice"
**Location:** Interpretation shelter | **Duration:** 4 min  
A message arrives through the agreed civilian contact channel.

**SIRANI (voice):** You have measured a pattern that is not yours to name.
**REY:** Are you part of Vael's people?
**SIRANI:** No. Our histories and obligations are separate.
**VAEL (secure channel):** I cannot speak for Sirani's civilization.
**MARA:** Are you asking us to keep this secret?
**SIRANI:** I am asking you not to assign us a side before you know us.

**Interaction:** The player may accept a brief, public meeting under the local team's agreed conditions or decline. No secret pursuit or covert entry.

## Scene S05 — "No Flag Yet"
**Location:** Public meeting shelter | **Duration:** 5 min  
Sirani appears as a carefully designed, non-threatening visitor, accompanied only by a civilian liaison.

**SIRANI:** We are not a faction within Vael's society. We did not authorize the Green Engine.
**REY:** Then why contact us?
**SIRANI:** Because your records are being used to tell a story about all of us. That story is false.
**ELARA (remote briefing):** We can record the claim as attributed testimony. It still needs independent review.
**SIRANI:** Good. Do not ask for allegiance. Ask what can be verified.

**Interaction:** Choose neutral questions about identity, consent, and evidence. Sirani refuses questions about military capability or secret membership. The scene establishes difference without revealing the civilization's full aims.

## Scene S06 — "The Fourth Seat"
**Location:** Visitor area, late afternoon | **Duration:** 4 min  
Laleh receives an invitation to join an upcoming scientific and diplomatic evidence session in Ardabil.

**LALEH:** A scientific delegation can attend, but only with transparent terms and civilian oversight.
**MARA:** Would the Iranian delegation support a public evidence standard?
**LALEH:** Some officials and researchers are ready to propose one. Others will disagree. No country speaks with one voice.
**REY:** Then the invitation must be about process, not allegiance.
**SIRANI:** That is a better beginning.

**End card:** EPISODE 33 COMPLETE.

## Branch and continuity notes
- Shirvan Darreh-Si's real landforms are not fictionalized as a secret military installation.
- The acoustic anomaly and visitor contact are fictional.
- Sirani's civilization is independent of Vael's community and both later political movements.
- Sirani's contact does not prove the acoustic event's cause.
- Local guides and conservation staff direct all movement.
- Kenji remains remote-only.

## Production and accessibility notes
- Use clear diagrams for echo timing and environmental controls.
- Provide a no-audio visual equivalent for the acoustic puzzle.
- Do not require off-route movement, climbing, or interaction with fragile formations.
- Distinguish recorded data, scientific interpretation, and attributed testimony in the UI.
- This is a narrative design script, not a real-world claim.

## Research notes
Verify the geography and visitor access practices for Shirvan Darreh-Si with local authorities and regional experts. The fictional acoustic event must not be presented as an actual phenomenon at the site.

---


<!-- docs/STORY/CHAPTER_03_STREET_DIPLOMACY/EPISODE_34_THE_FOURTH_INVITATION.md -->

# SIGNAL BENEATH
## CHAPTER 3: STREET DIPLOMACY
## EPISODE 34: "THE FOURTH INVITATION"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 27–30 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Ardabil civilian research institute; Vespera Bay diplomatic liaison office; secure video conference suite  
**Cast:** Rey Calder, Mara Voss, Juno Pike, Professor Laleh Farzan, Dr. Amara Sen, independent research participants Dr. Parisa Mehr, Dr. Evelyn Brooks, Dr. Ren Sato, Dr. Lukas Weber, Director Halden, Kenji Ashford (remote support only), Vael (brief secure channel)  
**Learning objective:** Understand scientific peer review, chain-of-custody agreements, and why international research cooperation needs shared standards and independent oversight.  
**Continuity:** Follows Episode 33. Sirani's civilization remains independent; no one may fold it into a human political bloc.

## Dramatic premise
Dr. Parisa Mehr convenes a civilian scientific consultation in Ardabil with independent researchers whose professional backgrounds span several countries. They propose a shared evidence protocol. This is a technical workshop, not a meeting of national representatives, not a state alliance, and not a preview of either concealed human network. No researcher speaks for a government. Any national decision is reserved for the ten Presidents at the formal summit.

The researchers agree on a narrow goal: preserve evidence, publish methods where possible, protect civilian participants, and prevent any single institution from controlling the archive. Halden warns that a ten-country summit will be difficult because the other delegations will demand different forms of access and security. The episode ends with an invitation to the summit, not a revelation of the hidden faction structure.

## Episode state contract
**Reads:** `CH3_E33_SIRANI_CONTACT`, `CH3_E33_CIVILIZATION_STATUS`, `CH3_E33_INTERPRETATION`; preserve all previous state.
**Writes:** `CH3_E34_ARDABIL_EVIDENCE_PROTOCOL` = `proposed | deferred`; `CH3_E34_RESEARCH_PARTICIPANT_SUPPORT` = integer 0–4; `CH3_E34_INDEPENDENT_REVIEW` = boolean; `CH3_E34_SUMMIT_INVITATION` = `issued | pending`; `CH3_E34_SIRANI_STATUS` = `independent_observer_candidate | no_role`.
**Downstream:** Episode 35 stages the first limited public disclosure and summit invitation. The shared evidence protocol remains a proposal pending public safeguards.

## Scene S01 — "The Civilian Table"
**Location:** Ardabil research institute | **Duration:** 4 min  
Parisa opens the meeting with a clear distinction between science and diplomacy.

**PARISA:** This is a research protocol meeting. It is not a declaration of political alignment.
**LALEH:** We need shared definitions before we compare records.
**REY:** And local researchers must retain authority over their own data.
**MARA:** The public should be able to see what is verified and what remains disputed.
**PARISA:** Agreed. We will invite scrutiny, including criticism of this proposal.

**Interaction:** Review the draft protocol's scope: data provenance, consent, independent replication, and public correction notices.

## Scene S02 — "Different Research Questions"
**Location:** Video conference suite | **Duration:** 6 min  
Additional independent researchers with experience in different research systems join. Each raises a distinct concern; none is speaking for a national government.

**BROOKS:** Our concern is that evidence released without context can create public harm. We support independent review, but the review must be transparent.
**SATO:** My concern is reproducibility. If the method cannot be repeated by a second team, we should not call the result confirmed.
**WEBER:** My concern is standards and accountability. Every transfer needs a recorded custodian and a documented reason.
**PARISA:** Our concern is sovereignty and equal participation. The originating research institution must not lose control of its lawful records.
**REY:** These are different priorities. The protocol has to hold all of them.

**Interaction:** Match each concern to a safeguard: public explanation, independent replication, chain-of-custody log, and originator consent. No research team is portrayed as monolithic.

## Scene S03 — "The Evidence Charter"
**Location:** Research institute conference room | **Duration:** 5 min  
The team drafts four principles.

**LALEH:** First: no claim beyond the evidence.
**SATO:** Second: independent replication before strong causal conclusions.
**WEBER:** Third: traceable custody and version history.
**BROOKS:** Fourth: civilian protection and a correction process.
**PARISA:** Add equal standing for participating institutions and an independent review panel.
**MARA:** And a public summary that distinguishes fact, interpretation, and uncertainty.

**Interaction:** Assemble the charter. If the player omits one principle, the team identifies the gap before the draft is saved.

## Scene S04 — "The Visitor's Boundary"
**Location:** Secure channel room | **Duration:** 4 min  
Vael sends a message after learning that the protocol may include visitor testimony.

**VAEL:** My community can provide attributed testimony, but it cannot authorize disclosure on behalf of Sirani's people.
**REY:** Sirani remains independent.
**VAEL:** Yes. Any invitation must be offered separately, with the right to decline.
**PARISA:** The protocol should not assume that a human research standard automatically binds a visitor civilization.
**LALEH:** Then we negotiate consent and verification across communities, rather than impose a single rule.

**Interaction:** Add a separate consent and representation clause for each non-human community.

## Scene S05 — "The Summit Invitation"
**Location:** Diplomatic liaison office | **Duration:** 5 min  
Halden confirms that a ten-country summit has been proposed. Its agenda is deliberately narrow: evidence governance, public safety, and contact protocols.

**HALDEN:** The summit is not a tribunal and not a vote on whether a civilization deserves to exist.
**MARA:** Will the public know who attends?
**HALDEN:** The participant list and venue details will be public when the delegations confirm. Some working sessions will remain closed, with records reviewed afterward.
**REY:** Closed discussion cannot mean unaccountable decisions.
**PARISA:** Then observers and an independent record custodian must be included.

**Interaction:** Choose safeguards for closed sessions: observer access, recorded minutes, review window, and a public decision summary.

## Scene S06 — "A City Asked to Listen"
**Location:** Vespera Bay liaison office | **Duration:** 4 min  
Mara receives a request to prepare a limited public statement.

**MARA:** We can tell people a summit is planned and that researchers are comparing records. We cannot announce a secret alliance.
**REY:** There is no alliance to announce.
**JUNO:** There are people trying to build rules before anyone gets carried away.
**PARISA:** And there are people who will oppose those rules. That is why the process must be visible.
The formal invitation is issued. The summit participant order is confirmed in the master protocol: United States, United Kingdom, France, Germany, China, Russia, India, Japan, Brazil, Iran.

**End card:** EPISODE 34 COMPLETE.

## Branch and continuity notes
- The evidence protocol is an independent scientific initiative, not a national political alliance or a secret political bloc.
- The formal summit's ten national seats belong to the ten Presidents; technical participants do not represent their countries.
- The ten-country summit list and order are fixed; Iran is tenth and Turkey is excluded.
- Each country has internal disagreement and varied institutions.
- Sirani's community is independent and invited separately, if at all.
- No final visitor disclosure is made.
- Kenji remains remote-only.

## Production and accessibility notes
- The evidence charter is a readable, selectable document.
- All conference dialogue is subtitled and speaker-labeled.
- The player sees how each safeguard addresses a distinct risk.
- This is a narrative design script, not an implemented diplomatic or scientific system.

## Research notes
Consult experts in research governance, data stewardship, international science agreements, and civilian oversight. All named delegates and diplomatic events are fictional.

---


<!-- docs/STORY/CHAPTER_03_STREET_DIPLOMACY/EPISODE_35_THE_CITY_LISTENS.md -->

# SIGNAL BENEATH
## CHAPTER 3: STREET DIPLOMACY
## EPISODE 35: "THE CITY LISTENS"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 29–32 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Vespera Bay public square; Civic Science Forum; Harbor public information center; Conference Center exterior  
**Cast:** Rey Calder, Juno Pike, Mara Voss, Elara Quinn, Dr. Amara Sen, Director Halden, Professor Laleh Farzan, Dr. Parisa Mehr, Tomas Rell, Vael (recorded statement), Sirani (declines public appearance), Kenji Ashford (remote support only), residents, journalists, civic observers  
**Learning objective:** Evaluate public claims, distinguish uncertainty from denial, and understand how a public consultation can record disagreement without forcing consensus.  
**Continuity:** Chapter 3 finale. It resolves the public-disclosure arc while setting up the ten-country summit in Chapter 4.

## Dramatic premise
A carefully limited disclosure is released: independent researchers have confirmed unusual, repeatable signal records in several locations, and two distinct visitor communities have provided attributed but not independently verified testimony. The disclosure does not claim that every anomaly has one source, that all visitors share one agenda, or that a global conspiracy has been proven.

Vespera Bay reacts in varied ways. Some residents are curious; others are skeptical, worried about privacy, or focused on practical service reliability. Mara moderates a public forum where evidence and uncertainty are shown side by side. Halden announces the ten-country summit and its public accountability framework. The chapter ends with a sealed invitation arriving for Rey—not a demand to attend, but a request to serve as an evidence witness.

## Episode state contract
**Reads:** all `CH3_E31_*` through `CH3_E34_*` flags; preserve all Chapter 1 and Chapter 2 state.
**Writes:** `CH3_DISCLOSURE_LEVEL` = `limited_public_record`; `CH3_PUBLIC_RESPONSE` = `plural`; `CH3_SUMMIT_CONFIRMED` = boolean; `CH3_REY_WITNESS_ROLE` = `invited | declined | observer`; `CH3_SIRANI_PUBLIC_ROLE` = `declined | attributed_statement`; `CH3_CHAPTER_OUTCOME` = `accountable_disclosure | cautious_disclosure`.
**Downstream:** Chapter 4 begins with summit preparation. The exact summit order and flag protocol are locked. No hidden human faction membership is revealed before Episode 50.

## Scene S01 — "The Statement"
**Location:** Civic Science Forum | **Duration:** 5 min  
Mara and the research team prepare the statement.

**MARA:** We need three columns: what is documented, what is attributed, and what remains unknown.
**DR. SEN:** Documented: repeatable signal records exist in the fictional archive set, with independent review still in progress.
**LALEH:** Attributed: two visitor representatives have described separate communities. Their claims are not a substitute for independent verification.
**REY:** Unknown: the origin, purpose, and relationship among the signals.
**ELARA:** And no private witness identities.
**MARA:** Then that's what the public gets.

**Interaction:** Review the statement and remove any sentence that overstates certainty. The player cannot publish protected personal data.

## Scene S02 — "The Square"
**Location:** Vespera Bay public square | **Duration:** 5 min  
Residents react in small conversations.

**RESIDENT 1:** If this is real, who protects our neighborhoods?
**RESIDENT 2:** I want the data. I don't want a government telling me what to think.
**RESIDENT 3:** My main concern is whether the harbor systems remain reliable.
**JUNO:** Those are all legitimate questions.
**REY:** No one owes us belief. We owe them accurate answers.

**Interaction:** Choose which public questions should be prioritized: service continuity, privacy, scientific verification, and civilian protections. All are retained in the forum record.

## Scene S03 — "The Open Microphone"
**Location:** Civic Science Forum | **Duration:** 6 min  
Mara moderates a session with Laleh, Parisa, Halden, and independent observers.

**JOURNALIST:** Are you saying extraterrestrial visitors are confirmed?
**LALEH:** We are saying that attributed testimony exists and certain records are being reviewed. That is not the same as full independent confirmation.
**HALDEN:** The summit will not decide scientific truth by vote.
**PARISA:** It will decide whether there can be fair rules for evidence, consent, and civilian safety.
**RESIDENT:** What if the visitors disagree with one another?
**REY:** Then we listen to them as separate communities. No one representative speaks for all.

**Interaction:** The player selects follow-up questions. The dialogue rewards questions that distinguish evidence, policy, and belief.

## Scene S04 — "Sirani's Choice"
**Location:** Harbor information center | **Duration:** 4 min  
Sirani declines to appear publicly, sending a short statement.

**SIRANI (recorded):** We will not be introduced as a faction, ally, or threat. We have not consented to public representation by another community. We may speak again when the terms are clear.
**MARA:** We publish the refusal exactly as a boundary, not as evidence of guilt.
**VAEL:** That is their right.
**REY:** And ours is to respect it.

**Interaction:** Confirm that Sirani's statement is attributed, unedited for meaning, and not used to imply an alliance.

## Scene S05 — "The Summit"
**Location:** Conference Center exterior | **Duration:** 5 min  
Halden announces the summit's fixed participant list and accountability measures.

**HALDEN:** The participating countries are the United States, United Kingdom, France, Germany, China, Russia, India, Japan, Brazil, and Iran—in that order in the official protocol, with Iran tenth. Turkey is not a participant.
**MARA:** Will the flags and delegation identities be visible?
**HALDEN:** Yes. Official vehicles and venue materials will display the correct national flags. Delegation movements will be managed under publicly stated access rules.
**PARISA:** Leaders will negotiate in English so the official record is consistent, with interpretation available for public access.
**REY:** And the closed sessions?
**HALDEN:** Recorded minutes, independent custody, and a review process. Security cannot erase accountability.

**Interaction:** Review the summit's public charter and identify the fixed list, language rule, flag accuracy, observer role, and record safeguards.

## Scene S06 — "The Witness Invitation"
**Location:** Conference Center exterior, evening | **Duration:** 4 min  
Rey receives a sealed invitation to serve as a witness to the evidence chain, not as a political delegate.

**REY:** They want me in the room.
**JUNO:** They want someone who knows where the records came from.
**MARA:** You can decline. A witness is useful only if the role is voluntary.
**ELARA:** If you accept, your job is to state what you saw, what you did not see, and where the evidence has limits.
**REY:** Then I won't speak for anyone else.

A distant signal appears on the public monitoring display. It is logged without interpretation.

**KENJI (remote):** The new event is timestamped. I have not assigned an origin.
**REY:** Keep it that way until we know more.

**End card:** CHAPTER 3 COMPLETE — THE ACCORD BEGINS.

## Branch and continuity notes
- Public disclosure remains limited and evidence-led.
- The public response is plural; no single crowd reaction represents the city.
- Sirani retains the right to decline public representation.
- The summit participant list is exactly ten countries in the fixed order; Iran tenth, Turkey excluded.
- Correct national flags must appear on official vehicles and venue details in later summit episodes.
- Summit leader dialogue is in English; interpretation is available to audiences.
- No secret human faction identities are disclosed before Episode 50.
- Rey is invited as an evidence witness, not a head of state or decision-maker.
- Kenji remains remote-only.

## Production and accessibility notes
- Public forum choices affect the wording and tone of the final statement, not the underlying evidence.
- Include accessible transcripts, speaker labels, and a plain-language evidence summary.
- Show public disagreement respectfully and avoid caricaturing any nationality or viewpoint.
- This is a narrative design script, not an implemented public-consultation platform.

## Research notes
Review public communication of scientific uncertainty, civic consultation, summit protocol, and accessible interpretation. All institutions, statements, and events are fictional.

---
