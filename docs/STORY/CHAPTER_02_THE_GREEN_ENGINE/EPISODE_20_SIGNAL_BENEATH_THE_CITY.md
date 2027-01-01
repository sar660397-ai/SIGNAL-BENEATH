# SIGNAL BENEATH
## CHAPTER 2: THE GREEN ENGINE
## EPISODE 20: "SIGNAL BENEATH THE CITY"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 28–30 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Vespera Bay Harbor; authorized municipal service entrance; underground civic archive chamber; exterior harbor overlook  
**Cast:** Rey Calder, Vael, Juno Pike (availability depends on Episode 19 trust), Mara Voss, Elara Quinn, Kenji Ashford (remote support only), local site custodian, one municipal liaison  
**Learning objective:** Distinguish observation from inference, understand signal correlation and uncertainty, and recognize that first contact with one visitor does not establish the beliefs or intentions of every non-human civilization.  
**Tone:** Quiet first-contact drama, controlled tension, emotional restraint.  
**Continuity:** Concludes Chapter 2. The team has followed the public record trail to Vespera Bay. Rey meets Vael privately for the first time. The public still has no conclusive proof of extraterrestrial life.

---

## Dramatic premise

The meeting arranged at the end of Episode 19 takes place in an authorized municipal service chamber beneath an old civic building. Rey arrives with the signal records and a small, agreed support circle. The chamber's custodian confirms that the meeting is permitted and that the site will remain under local control.

Vael appears—not as a conqueror, a rescuer, or a representative of all visitors, but as an envoy with strict limits on what can be disclosed. Vael confirms that the recurring infrastructure pattern is not solely human-made. The confirmation changes the meaning of the investigation, but it does not explain who built every component, why the network exists, or how many civilizations are involved.

The episode ends Chapter 2 with a private truth and a public uncertainty. Rey must decide what to tell the team, what to preserve, and what not to claim.

**Player-facing objective:** Attend the authorized meeting, compare Vael's statements with existing records, establish the limits of the first contact, and choose how the team records and shares the encounter.

## Episode state contract

### Reads
- `CH2_E19_JUNO_TRUST`: integer 0–3
- `CH2_E19_HARBOR_RECORD_STATUS`: `incomplete | reconciled | disputed`
- `CH2_E19_WITNESS_ACCOUNT`: `not_taken | anonymous_unverified | corroborated_limited`
- `CH2_E19_DISTANT_FIGURE`: `unidentified`
- `CH2_E15_RECOVERY_RESPONSE`: existing value
- `CH2_E17_PUBLICATION_DECISION`: existing value
- All Chapter 1 state values; preserve without reset.

### Writes
- `CH2_E20_VAEL_MET`: boolean
- `CH2_E20_FIRST_CONTACT_RECORD`: `private_observed | private_observed_with_witness`
- `CH2_E20_SIGNAL_ORIGIN_STATUS`: `nonhuman_confirmation_attributed`
- `CH2_E20_PUBLIC_DISCLOSURE`: `none | limited_team_only | prepare_review`
- `CH2_E20_VAEL_TRUST`: integer 0–3
- `CH2_E20_CHAPTER2_COMPLETE`: boolean

### Downstream consumers
Episode 21 begins with a private team debrief. The public disclosure state controls what Rey may responsibly say. Vael's statements remain attributed until independently corroborated. The existence of other visitor communities is introduced as a possibility, not a fully revealed faction structure.

---

## Scene S01 — "Permission to Enter"
**Location:** Vespera Bay Harbor, municipal service entrance  
**Duration:** 4 minutes  
**Objective:** Confirm the meeting's authorization and conditions.

**Camera and sound:** Evening harbor ambience fades as Rey approaches a civic building used for service records. The entrance is ordinary, maintained, and staffed. There is no secret military checkpoint.

**Dialogue**

**CUSTODIAN:** The municipal liaison authorized use of the archive chamber for a private meeting. The room remains under city custody. You may leave at any time.

**REY:** Who else has access?

**CUSTODIAN:** The liaison and I are responsible for the room. No one else is scheduled.

**MARA:** I was told this is a private meeting. I can remain outside if that's the condition.

**ELARA:** We should agree what gets recorded before anyone arrives.

**JUNO (if trust is 2 or higher):** I'll stay near the entrance. If you need me, call. I won't enter unless invited.

**JUNO (if trust is lower):** I'll wait at the public harbor desk. You have the meeting reference and the custodian's contact.

**REY:** No covert recording. We write down what is said and label it as a statement from the person who says it.

**CUSTODIAN:** That is acceptable. The city will retain its own access log, but no private meeting transcript will be released without the agreed process.

**Player interaction:** Review three meeting conditions:
- The site is authorized and remains under municipal custody.
- Rey can leave at any time.
- Notes are attributed and not secretly recorded.

The player confirms the conditions. There is no combat or stealth sequence.

**Transition:** The custodian unlocks the archive chamber.

---

## Scene S02 — "The Room Below"
**Location:** Underground civic archive chamber  
**Duration:** 4 minutes  
**Objective:** Establish the meeting's boundaries.

**Environment:** A quiet stone-and-concrete room beneath the civic building. A narrow table, old civic maps, a modern public-service display, and a sealed wall panel. The room is not a laboratory or alien control center.

Rey places the signal records on the table. A low tonal sound emerges, not from a device the player controls but from the room's acoustic environment.

**REY:** I was told someone here could explain the pattern.

**VAEL (off-screen):** I can explain part of it.

Vael steps into view. The design is clearly non-human but restrained and dignified. No grotesque or frightening imagery.

**REY:** Are you Vael?

**VAEL:** That is the name I use with your people.

**REY:** Who arranged this meeting?

**VAEL:** Someone who believes a conversation is safer than another unexplained signal.

**REY:** Are you in danger?

**VAEL:** Not in the way you mean. But this meeting has consequences for both of us.

**ELARA (through the open doorway, if invited):** Before we continue, can we establish what you are willing to let us verify?

**VAEL:** You may compare my statements with the records you already hold. You may not treat my presence as proof of every story told about visitors.

**REY:** Then let's start with the signal.

**VAEL:** Agreed.

**Transition:** Vael asks Rey to arrange the records by date.

---

## Scene S03 — "A Pattern Is Not a Story"
**Location:** Archive chamber, central table  
**Duration:** 5 minutes  
**Objective:** Compare the human records with Vael's limited explanation.

**Gameplay:** The player arranges four record cards:
1. The earlier Tasila infrastructure observation carried from Chapter 1.
2. The Ucayali 62 Hz pattern.
3. The Lima independent record comparison.
4. The Vespera Bay harbor record.

The interface displays overlap and gaps without implying that matching values prove a single source.

**Dialogue**

**REY:** The pattern appears in different systems, separated by distance and time.

**VAEL:** Some of those systems were built by your people. Some were adapted after contact. Some were observed by people who did not understand what they were seeing.

**ELARA:** Which ones were adapted?

**VAEL:** I will not identify every site. Some communities did not consent to disclosure. Some records are incomplete. Some of your interpretations are wrong.

**REY:** Is the signal yours?

**VAEL:** The pattern you are following is not solely human-made.

**REY:** That's not the same as saying your people built every part.

**VAEL:** Correct.

**ELARA:** Can you demonstrate a property that is independently measurable without changing the room or any equipment?

**VAEL:** I can explain a comparison your records already contain. Your own archive shows a repeated interval that does not match the documented maintenance schedule.

**ELARA:** That may support an anomaly. It does not identify a source.

**VAEL:** I agree.

**REY:** Why tell me now?

**VAEL:** Because your investigation has reached a point where silence would make your next decision less informed. But I will not ask you to trust me without limits.

**Player interaction:** Select the strongest defensible summary:
- "Vael says the pattern is not solely human-made."
- "The entire Green Engine was built by Vael's civilization."
- "Every unexplained event in the campaign was caused by visitors."

Only the first is accepted. The others are rejected as unsupported overreach.

**Evidence classification:**
- Rey's observation of Vael: **directly observed by Rey**.
- Vael's explanation: **attributed statement**.
- Independent confirmation of non-human origin: **not yet established**.
- Full network authorship and purpose: **unknown**.

**Transition:** Vael offers to answer questions about contact, not technology.

---

## Scene S04 — "Not All of Us"
**Location:** Archive chamber, side alcove  
**Duration:** 5 minutes  
**Objective:** Establish that Vael does not speak for all visitor communities.

**Dialogue**

**REY:** Are there others like you?

**VAEL:** There are others who share some of my history. There are also those who do not.

**REY:** Are they all trying to contact us?

**VAEL:** No.

**ELARA:** Do they share your objectives?

**VAEL:** No. Some favor exchange. Some avoid contact. Some believe secrecy is protection. Some believe it is control. Others have no interest in your political arguments.

**REY:** Can you speak for them?

**VAEL:** No. I can speak for the people who authorized me to speak. Even that authority has limits.

**REY:** Then what do you want from us?

**VAEL:** A chance to establish a channel that does not turn knowledge into ownership. I want your people to ask questions in public institutions, with safeguards. I do not want one government, one company, or one visitor group to claim the right to decide for everyone.

**ELARA:** That sounds reasonable. It is still a statement of intent, not proof of future conduct.

**VAEL:** You are right to say so.

**MARA (from the doorway, if present):** If this becomes public, people will ask why you chose Rey.

**VAEL:** I did not choose him because he is powerful. I chose him because he kept records when certainty would have been easier.

**REY:** That's a low bar.

**VAEL:** It is rarer than you think.

**Player choice — How does Rey respond?**

**A. Ask for a verifiable follow-up.**
- Rey requests a second meeting through a neutral civilian channel.
- Vael trust +1.

**B. Ask for a list of every visitor group.**
- Vael refuses to disclose identities without consent.
- Trust unchanged; the refusal is explained.

**C. Demand a full explanation immediately.**
- Vael pauses the meeting and restates the limits.
- Trust -1, but the conversation continues after Rey acknowledges the boundary.

**VAEL:** If we continue, we do so with limits both sides can understand.

**Transition:** The custodian confirms that the meeting window is nearly over.

---

## Scene S05 — "What the Team Can Know"
**Location:** Archive chamber, exit corridor  
**Duration:** 4 minutes  
**Objective:** Decide what to tell the team and how to preserve the encounter.

**Dialogue**

**MARA:** I heard the voice. I did not see the meeting. I won't write as if I did.

**ELARA:** I saw enough to confirm that you met a person whose appearance is not consistent with any ordinary human identification. But I cannot independently verify Vael's account of the signal's origin.

**REY:** That's the line we keep.

**JUNO (if present):** Do you trust Vael?

**REY:** I trust that the conversation happened. I don't yet know how far the promises go.

**KENJI (radio):** I can preserve the record index and the dates. I can't authenticate what happened in that room from here.

**REY:** Right. Keep the files separate. No public claim from an incomplete record.

**VAEL:** One more thing. Do not assume the next voice you hear will agree with me.

**REY:** Is that a warning?

**VAEL:** It is a courtesy.

**Player choice — Select the disclosure state:**

**A. Keep the meeting within the core team.**
- Sets `CH2_E20_PUBLIC_DISCLOSURE = limited_team_only`.
- Protects the private contact while allowing internal continuity.

**B. Prepare a review protocol for future independent observers.**
- Sets disclosure = `prepare_review`.
- Establishes a path toward corroboration without publicizing the encounter.

**C. Make no record beyond Rey's private notes.**
- Sets disclosure = `none`.
- Preserves the most restrictive confidentiality, but makes continuity harder.

All branches set `CH2_E20_VAEL_MET = true` and `CH2_E20_SIGNAL_ORIGIN_STATUS = nonhuman_confirmation_attributed`.

**Transition:** Rey leaves the chamber.

---

## Scene S06 — "Beneath the City"
**Location:** Vespera Bay Harbor overlook, pre-dawn  
**Duration:** 3 minutes  
**Objective:** Close Chapter 2 and establish the next chapter's central question.

**Camera:** Rey stands above the harbor. The city wakes in the distance. No alien craft appears. The scene is intimate and quiet.

**Dialogue**

**MARA:** So the signal isn't just a maintenance fault.

**REY:** Vael says it isn't solely human-made.

**ELARA:** That's a statement we can investigate. It's not the end of the investigation.

**JUNO:** And what happens now?

**REY:** We decide what can be shared, who gets to ask questions, and who gets left out if we get it wrong.

**KENJI (radio):** I have the Chapter 2 record set indexed. The gaps are still there, but at least we know which ones are real.

**MARA:** The city doesn't know what happened beneath it.

**REY:** Not yet.

A faint signal tone passes through the harbor ambience. It is not identical to the earlier 62 Hz pattern. Elara notices the difference but does not identify its source.

**ELARA:** That isn't the same interval.

**REY:** Record it. Don't name it.

**Final title card:**  
**CHAPTER 2 COMPLETE — THE GREEN ENGINE**  
**NEXT: CHAPTER 3 — STREET DIPLOMACY**

**End card:** EPISODE 20 COMPLETE.

---

## Chapter 2 ending state

By the end of Episode 20:
- Rey has met Vael privately.
- The meeting was authorized and remains under municipal custody.
- Vael states that the Green Engine pattern is not solely human-made.
- The statement is attributed; independent confirmation remains pending.
- Vael explicitly does not represent all visitor civilizations.
- The team has a documented path into Vespera Bay's public infrastructure and civic records.
- The public has not received conclusive proof of extraterrestrial life.
- The next chapter concerns disclosure, consent, civic accountability, and competing accounts of contact.

## Branch and continuity notes

- All Episode 19 outcomes remain intact. The distant figure is not retroactively identified as Vael.
- If Juno trust is high, she waits near the entrance or is invited into the meeting's opening conditions; she does not take over the conversation.
- If Juno trust is low, she remains at the public harbor desk and receives only the agreed debrief.
- Mara does not claim to have witnessed the meeting if she was outside.
- Elara distinguishes direct observation from Vael's attributed claims.
- Kenji remains remote-only and does not enter the chamber.
- Chapter 1 and Chapter 2 state values are preserved. No prior branch is reset.
- No public disclosure proves the origin of the Green Engine.

## Production and accessibility notes

- Vael's design should communicate personhood and diplomatic restraint, not menace or spectacle.
- The first-contact scene relies on dialogue, performance, sound, and subtle environmental staging rather than a combat set piece.
- All signal comparisons display uncertainty and provenance in text.
- The player can pause dialogue and review the evidence cards.
- No flashing effects or audio-only clues are required to understand the scene.
- This is a full narrative design script, not evidence of an implemented cinematic or playable encounter.

## Research notes for production

Scientific dialogue about periodic signals, correlation, measurement error, and source attribution should be reviewed by a technical consultant. The fictional non-human origin is a story fact communicated through Vael's attributed statement; it is not presented as a real-world scientific claim.

## Research-aligned mission review

**Primary player verbs:** obtain permission, observe a civic archive, and conduct a bounded first-contact conversation. The service entrance, room below, signal interpretation, visitor differences, and team-knowledge scene should build toward the meeting without implying that one visitor speaks for all.

**Agency:** dialogue choices define what Rey asks, what he shares, and which uncertainties he acknowledges. They should affect Vael's trust and the authorized first-contact record. The player cannot force disclosure of private history or turn a pattern into a confirmed origin.

**Narrative payoff:** Chapter 2 answers who Rey meets—Vael—while leaving the wider visitor communities and the signal's origin unresolved. The next chapter must carry the meeting's consent scope and public-disclosure limits forward.

**Continuity:** preserve Chapter 1 and Chapter 2 flags; Juno's participation follows the E19 trust state; Kenji remains remote-only.
