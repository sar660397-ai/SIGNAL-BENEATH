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

## Research-aligned mission review

**Primary player verbs:** obtain informed consent, minimize identifying data, and verify a claim without exposing a witness. The quiet request, memory interview, anonymity lesson, headline, protected record, and closing boundary should form one ethical investigation.

**Agency:** the player chooses whether to publish a narrow attributed claim, an anonymized summary, or no statement. The source may pause or withdraw. Anonymity is not treated as proof; verification uses independent records that do not reveal the witness's identity.

**Character consequence:** Mara's headline and Rey's handling of the interview must demonstrate that source protection is a continuing obligation, not a one-time dialogue choice.

**Recovery:** if the player requests identifying detail beyond consent, the source declines and the record defaults to restricted. The main story continues using other evidence.
