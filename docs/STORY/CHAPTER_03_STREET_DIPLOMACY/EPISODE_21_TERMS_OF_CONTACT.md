# SIGNAL BENEATH
## CHAPTER 3: STREET DIPLOMACY
## EPISODE 21: "TERMS OF CONTACT"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 26–30 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Vespera Bay Harbor; municipal civic annex; Juno's workshop; public meeting room  
**Cast:** Rey Calder, Vael, Juno Pike, Mara Voss, Elara Quinn, municipal liaison Sera Holt, Kenji Ashford (remote support only)  
**Learning objective:** Apply informed consent, evidence provenance, confidentiality limits, and accountable communication to a first-contact situation.  
**Tone:** Diplomatic tension, civic realism, character-driven uncertainty.  
**Continuity:** Begins immediately after Episode 20. Rey has privately met Vael. The meeting is not public proof of extraterrestrial life.

---

## Dramatic premise

Rey returns to the core team with the fact of the meeting and the limits of what Vael said. The team must decide how to maintain contact without allowing a private conversation to become a secret channel controlled by one person. Vael agrees to a second meeting under a written civilian protocol: a neutral location, an agreed participant list, a record of what may be shared, and a clear right for either side to stop.

The episode's central question is not whether Rey believes Vael. It is whether the team can build a process that remains accountable even when the evidence is extraordinary.

**Player-facing objective:** Debrief the team, establish a consent-based contact protocol, and record which claims are directly observed, attributed, or still unknown.

## Episode state contract

### Reads
- `CH2_E20_VAEL_MET`: boolean
- `CH2_E20_FIRST_CONTACT_RECORD`: `private_observed | private_observed_with_witness`
- `CH2_E20_PUBLIC_DISCLOSURE`: `none | limited_team_only | prepare_review`
- `CH2_E20_VAEL_TRUST`: integer 0–3
- `CH2_E19_JUNO_TRUST`: integer 0–3
- All Chapter 1 state values; preserve.

### Writes
- `CH3_E21_CONTACT_PROTOCOL`: `draft | agreed_limited | deferred`
- `CH3_E21_PARTICIPANT_SCOPE`: `rey_only | core_team | neutral_observer`
- `CH3_E21_RECORDING_RULE`: `written_notes | jointly_reviewed_record | no_shared_record`
- `CH3_E21_VAEL_BOUNDARIES`: `respected | contested`
- `CH3_E21_PUBLIC_CLAIM`: `none`

### Downstream consumers
Episode 22 uses Juno's participation and trust state to determine how she supports the public records investigation. Episode 27 later revisits the visitor protocol and expands the contact rules.

---

## Scene S01 — "The Debrief"
**Location:** Juno's workshop  
**Duration:** 4 minutes  
**Objective:** Tell the team what happened without overstating the meeting.

**Dialogue**

**MARA:** Start with what you saw. Not what you think it means.

**REY:** I met Vael in the municipal archive chamber. The meeting was authorized. Vael said the Green Engine pattern is not solely human-made.

**ELARA:** Did Vael demonstrate that independently?

**REY:** No. Vael referred to records we already have and offered an explanation. The statement is attributed.

**JUNO:** Did Vael say what they want?

**REY:** A contact channel that doesn't turn knowledge into ownership. That is an intention, not a guarantee.

**MARA:** Then the public story is still not ready.

**ELARA:** Nor is a private channel enough. If we continue, we need rules for what gets recorded and who can review it.

**JUNO:** And don't use my workshop as a secret meeting place. This is a business.

**REY:** Agreed. We'll use a public civic room with permission.

**Player interaction:** Place three statements into evidence categories:
- Rey met Vael: directly observed by Rey.
- Vael's explanation of the signal: attributed.
- Full network origin: unknown.

**Transition:** Sera Holt confirms that a municipal meeting room can be reserved under a transparent access record.

---

## Scene S02 — "A Room With Rules"
**Location:** Municipal civic annex, public meeting room  
**Duration:** 5 minutes  
**Objective:** Draft a contact protocol that both sides can accept.

**Dialogue**

**SERA:** The room can be reserved for a private meeting, but its use will be logged. The city won't claim ownership of what you discuss.

**MARA:** Who can attend?

**REY:** The smallest group needed to keep the process accountable.

**ELARA:** We need someone able to assess claims and someone able to keep a record. We also need to avoid exposing anyone who hasn't consented.

**JUNO:** I can attend if the meeting concerns the harbor and the contact rules. I won't be treated as a technical authority on things I haven't examined.

**REY:** That's fair.

**Player interaction:** Select protocol clauses:
1. Both sides may stop the meeting.
2. No covert recording.
3. Notes distinguish observation from attributed statements.
4. No participant is named publicly without consent.
5. No technical or biological sample is exchanged in this meeting.
6. Any later evidence exchange requires a separate review.

The player can select a narrow participant scope or request a neutral observer. If no observer is available, the protocol records that limitation rather than pretending it does not exist.

**Transition:** Rey sends the protocol summary through the agreed contact channel.

---

## Scene S03 — "The Reply"
**Location:** Municipal civic annex, corridor  
**Duration:** 4 minutes  
**Objective:** Review Vael's response and clarify disputed terms.

**VAEL (message, read aloud by Rey):** "I accept the right to stop, the absence of covert recording, and the distinction between what is seen and what is said. I cannot accept a public naming of my people without their consent."

**MARA:** That's reasonable as a boundary. It doesn't mean the public has to accept every claim.

**ELARA:** Add that any statement about the signal remains attributed until independently corroborated.

**REY:** Agreed.

A second message appears: "I request that Rey remain the primary contact."

**JUNO:** That's where I hesitate. One person shouldn't become the only bridge.

**REY:** I'll ask for a shared contact protocol. If Vael refuses, we record the limitation.

**Player choice:**
- Ask Vael to accept a core-team contact group.
- Accept Rey as the sole contact temporarily, with a review date.
- Defer the next meeting until a neutral observer is available.

The response changes trust and protocol status but does not erase the relationship.

**Transition:** Mara asks whether she can tell her editor that a new source has emerged.

---

## Scene S04 — "The Public Line"
**Location:** Public meeting room  
**Duration:** 4 minutes  
**Objective:** Decide what the team can responsibly say outside the room.

**Dialogue**

**MARA:** My editor will ask whether the private meeting changes our reporting.

**REY:** It changes what I know. It doesn't give you a public source you can independently verify.

**ELARA:** You can say the team is reviewing unusual infrastructure records. You cannot claim that the origin has been confirmed.

**JUNO:** And don't put the harbor witness into a story about Vael. We never established a connection.

**MARA:** I can keep the two records separate.

**Player choice:**
- Maintain no public claim and continue evidence review.
- Prepare a future review protocol without announcing the meeting.
- Share a limited statement that the team is examining a recurring infrastructure anomaly, without mentioning visitors.

All choices set `CH3_E21_PUBLIC_CLAIM = none` in the sense that no public extraterrestrial claim is made. The limited statement may describe only the documented investigation.

**Transition:** The team receives a public maintenance-map correction request from Juno's district.

---

## Scene S05 — "The Ordinary Work"
**Location:** Juno's workshop  
**Duration:** 4 minutes  
**Objective:** Return the story to the city's ordinary needs.

**Dialogue**

**JUNO:** The harbor map still lists three overlapping repair zones. The public desk asked whether I could help explain how the boundaries work.

**REY:** Is that part of the contact investigation?

**JUNO:** No. It's part of living here. If you want people to trust a process, it has to help with real things too.

**ELARA:** We can map the public service boundaries and note where the records conflict.

**MARA:** That is a story we can verify.

**REY:** Then that's our next step.

**Player interaction:** Select the public map sources to preserve:
- Municipal maintenance map.
- Contractor service-area summary.
- Juno's general explanation, with permission.
The player does not copy private customer records.

**Transition:** Juno marks a public route through the harbor repair district.

---

## Scene S06 — "A Shared Map"
**Location:** Harbor overlook, evening  
**Duration:** 3 minutes  
**Objective:** Close the episode and set up Juno's map investigation.

**Dialogue**

**JUNO:** If we're going to follow the map, we'll do it properly. Every line gets a source. Every gap stays visible.

**REY:** That's the rule now.

**MARA:** And the contact protocol?

**REY:** Limited. Reviewable. No public claim yet.

**ELARA:** It's a start, not a guarantee.

A harbor announcement interrupts the conversation. The city map on a nearby public display updates with a corrected service boundary. One small section remains unresolved.

**JUNO:** There. That's the piece no one can explain.

**REY:** Then we start there.

**End card:** EPISODE 21 COMPLETE.

---

## Branch and continuity notes

- No branch turns Vael's attributed statements into independently verified facts.
- The team does not announce extraterrestrial contact publicly.
- Juno's participation depends on trust and consent. She remains an independent professional.
- The Episode 19 distant figure and Mateo's witness account remain unrelated and unidentified.
- The municipal meeting room is used with permission and a public access log.
- Kenji remains remote-only.
- No samples, devices, or technical materials are exchanged.

## Production and accessibility notes

- The protocol drafting interaction must be understandable without legal expertise.
- All evidence categories are represented with text and symbols, not color alone.
- Dialogue choices have clear descriptions of what will be shared.
- This is a narrative design script, not evidence of an implemented system.

## Research notes for production

Review informed-consent and research-participant principles with authoritative ethics guidance. The fictional contact protocol is a narrative device, not a real-world first-contact policy.

## Research-aligned mission review

**Primary player verbs:** define contact boundaries, verify consent, and communicate a qualified public statement. The debrief, rules room, reply, public line, ordinary work, and shared map should alternate interpersonal scenes with an explorable harbor route.

**Agency:** the player sets what may be recorded, who may receive the record, and which claims remain private. Vael's mandate is limited to the authorized topics; no private conversation becomes public proof by default. A refusal or pause is a valid outcome, not a failed mission.

**Character transformation:** Rey moves from private contact to accountable witness. Mara must balance public interest with source protection. Juno's ordinary work keeps the story grounded in the city rather than making every scene about first contact.

**Recovery:** if the player misses a consent condition, the contact protocol can be reviewed before publication. Kenji remains remote-only.
