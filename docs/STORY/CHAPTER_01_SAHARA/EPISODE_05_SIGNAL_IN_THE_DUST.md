# SIGNAL BENEATH
## CHAPTER 1: SAHARA
## EPISODE 5: "Signal in the Dust"

**Version:** 1.2 — Continuity, Historical Accuracy, and Safety Revision  
**Platforms:** Windows PC and Android
**Target rating:** Mature; final rating determined by each store's questionnaire.  
**Runtime:** 25–28 minutes  
**Learning objective:** Build a conceptual telegraph circuit, decode a Morse sequence, and understand signal attenuation and repeaters.  
**Tone:** Tense and methodical. Quiet dread followed by a controlled confrontation.

**Narrative premise:** A telegraph in the old Tasila station is transmitting a repeating signal toward the caravan road. The signal reveals a route to Brannock's relay. Kenji, supporting the team remotely from the clinic, helps interpret the trace while the field team investigates the source.

**Locations:** Tasila Old Telegraph Station; eastern caravan road; Ashen relay warehouse.

---

## 1. Continuity and state contract

### Input flags
- `YARD_FIGHT`, `YARD_TALK` (E03)
- `VIKTOR_LEADS`, `VIKTOR_SOLO` (E03)
- `INFORMANT_ALIVE`, `WAREHOUSE_LEAD` (E04)

### Derived state
At episode start, derive `YARD_OUTCOME` once:
- `direct`: `YARD_FIGHT=true`
- `talk`: `YARD_FIGHT=false` and `YARD_TALK=true`
- `none`: neither flag is true

The legacy value `lethal` is not valid for this episode. E03's `YARD_FIGHT` is a route label for a direct confrontation, not a record of a death. If both input flags are unexpectedly true, `YARD_FIGHT` takes precedence for compatibility and the conflict is logged as a narrative-state inconsistency; do not invent a casualty.

### Flags defined
- `YARD_OUTCOME`: enum `direct`, `talk`, or `none`; derived at the start.
- `INFORMANT_COOPERATES`: boolean; defaults to `false`.
- `SIGNAL_DECODED`: boolean; defaults to `false`.
- `ROUTE`: enum `road` or `well`; always set in S03.
- `WELL_MARK_FOUND`: boolean; defaults to `false`, true only on the well route when the mark is documented.
- `PRESSURE_TEST_KNOWN`: boolean; defaults to `false`, true only if Brannock or independently verified records disclose the planned test.
- `BRANNOCK_ESCAPED`: boolean; explicitly set in S05. True only on the escape branch.
- `BRANNOCK_CAPTURED`: boolean; true when local authorities formally accept custody on either non-escape branch; false on the escape branch. E09 must preserve this incoming custody state unless a later documented event changes it.
- `NETWORK_ACTION`: enum `warn`, `false_order`, or `shutdown`; always set in S06.

### Character and branch invariants
- Kenji remains at the clinic throughout and provides remote analysis only.
- `VIKTOR_SOLO=true` means Viktor is absent from the field team. Elara coordinates the field approach; Viktor does not suddenly appear in person.
- If Viktor is present, he may accompany Rey and Elara, but he does not become the sole decision-maker.
- The E04 informant route is available only when `INFORMANT_ALIVE=true`. That flag means available and willing, not a claim about anyone's fate beyond the established E04 state.
- `WAREHOUSE_LEAD` is independent of informant cooperation. If true, E04 has already established the warehouse location and E05 uses the telegraph trace to confirm the active relay within it. If false, the trace establishes the warehouse location for the first time. Neither state grants automatic access.
- The informant's E05 message confirms only a limited access observation. It does not establish a meeting between Haddad and a driver or identify a buyer.
- Brannock remains Ashen's logistics and communications manager, not its ultimate leader.
- No branch establishes Dmitri's precise location beneath the dam beyond Brannock's unverified statement. The team records it as a lead and seeks corroboration.

---

## C1-E05-S01: THE WARM SOUNDER

**Objective:** Enter the telegraph station and identify the source of the tapping.  
**Location:** Tasila Old Telegraph Station, a squat stone building on a low hill north of the market, at night.  
**Checkpoint:** Autosave at the iron gate.

**Environment:** Iron bars cover the windows. Dusty brass instruments sit on a wooden bench beside paper tape rolls. A hand-drawn caravan-route map is pinned to the wall. One oil lamp illuminates a desk that has recently been disturbed.

**Graphics:** Brass uses a roughness map with a warm specular response. On mobile, the lamp is the only dynamic light. On PC, it casts soft shadows across the map.

**Camera:** Static wide shot from the doorway, followed by a slow push toward the bench. The sounder's arm moves in time with the signal.

**Audio:** The dry sounder tap is prominent but never overwhelms dialogue. A low electrical hum sits beneath it; rain on the bars remains subtle. The bell is the scene's loudest sound but must not clip.

**Gameplay:** Rey approaches the bench and listens. The player can replay the pattern using the interact control.

**KENJI (remote, through radio):** That's Morse, or a reconstruction of it. The pattern repeats every ninety seconds. Someone has brought the old line back to life.

**Choice:**
- **"Can you read it?"** Kenji identifies the opening characters and marks them on the map.
- **"Disconnect the line?"** Elara considers isolating the station. Kenji explains that doing so would end the trace before they know where the transmission goes. The team leaves the line untouched for now.

**Failure state:** None. The player can always proceed.

---

## C1-E05-S02: A LESSON IN THE LINES

**Objective:** Complete a conceptual telegraph circuit and decode the timing key.  
**Location:** Telegraph station.  
**Checkpoint:** Autosave when the circuit diagram appears.

**Camera:** Medium shot. Rey crouches beside the sounder. Thalen, appearing around forty, steps into the lamplight behind the bench. His long dark coat and pale green eyes remain consistent with earlier appearances.

**Audio:** Thalen's voice is close and steady, with restrained reverberation. Rain lowers slightly during the lesson.

**THALEN:** A key closes a circuit when pressed. A power source drives current through the wire. At the receiving end, an electromagnet moves a lever. A short signal is a dot. A longer signal is a dash.

**Gameplay — Circuit diagram:** The player arranges five labeled components in a conceptual sequence: battery, key, wire, electromagnet, lever. Shape markers accompany labels, so color is never the only cue. The diagram is educational and does not provide instructions for constructing a powered real-world device.

**ELARA:** A real line has resistance. Over distance, the received signal can become weaker and harder to distinguish.

**THALEN:** A repeater detects the incoming signal and regenerates a fresh signal for the next section of the line. It does not make the original wire resistance disappear; it restores a usable signal for the next leg.

**Historical reference:** Morse and Alfred Vail developed the code system in the late 1830s. In 1844, a public demonstration transmitted a message between Washington and Baltimore. The famous opening words were “What hath God wrought.”

**Gameplay — Morse drill:** The player listens to a short sequence and selects the matching dot-and-dash pattern. Three correct sequences in a row set `SIGNAL_DECODED=true`. The sequence is fictional and does not encode real access credentials or operational instructions.

**Accessibility:** Each sequence is also displayed visually. Dots and dashes use distinct shapes and labels; audio is optional.

**Failure state:** After three incorrect answers, Kenji offers a hint: “Separate the short pulses from the long ones.” The player can retry without penalty.

---

## C1-E05-S03: THE TRACE

**Objective:** Follow the signal toward its relay.  
**Location:** Telegraph station and eastern route map.  
**Checkpoint:** Autosave before the route choice.

**Gameplay — Signal trace:** Kenji overlays three candidate points on the old map:
- **Caravan road relay:** the most direct documented route, with visible security activity.
- **Old municipal well:** a longer public route where a relay marker may be visible.
- **Eastern warehouse junction:** the signal's apparent endpoint, not directly accessible from the station.

**KENJI (remote):** The strongest repeat transmission points toward the caravan road. The well route may show us another part of the line.

**If `WAREHOUSE_LEAD=true`:** The team's existing E04 record already marks the warehouse district. The signal narrows the trace to the active relay inside that known location.

**If `WAREHOUSE_LEAD=false`:** The signal trace supplies the first reliable location for the warehouse district. The team records it as a new lead.

**Choice:**
- **Caravan road first:** Rey and the available field team follow the direct route. Set `ROUTE=road`; set `WELL_MARK_FOUND=false`.
- **Well first:** Elara accompanies Rey to the public well and documents a relay box bearing a three-line mark. Set `ROUTE=well` and `WELL_MARK_FOUND=true`.

**AUDIO:** The bell above the bench rings once without being touched. Its movement stops.

**KENJI (remote):** The timing just changed. Someone may have noticed the trace.

**Time-pressure consequence:** If the player delays, the warehouse team becomes more watchful and the approach is more difficult. Do not add a guard count or tactical patrol instructions; communicate the change through dialogue, lighting, and a revised objective marker.

**Failure state:** The route remains available. A delay changes the scene's tension, not the validity of the evidence.

---

## C1-E05-S04: THE CARAVAN ROAD

**Objective:** Reach the relay warehouse and obtain access to the signal room.  
**Location:** Eastern caravan road, before dawn. Low stone walls, a quiet caravan inn, and telegraph poles with disconnected sections of wire.  
**Checkpoint:** Autosave at the public approach outside the warehouse.

**Environment:** A windowless steel warehouse stands beyond the road. Solar panels cover its roof. A cable descends from a telegraph pole toward the building.

**Graphics:** The warehouse uses a steel material with a wear map. Solar panels are simplified on mobile. Sand uses a tiled texture and restrained light scatter.

**Camera:** Observational wide shot from behind a low wall. The scene emphasizes the building and the team's uncertainty rather than a tactical layout.

**Audio:** A low electrical hum and faint rhythmic tapping come from the warehouse. Footsteps remain subdued.

**YARD_OUTCOME effects:**
- `direct`: A contractor recognizes the team from the earlier confrontation and refuses to help. Dialogue is guarded; no extra armed patrol is added.
- `talk`: A contractor remembers the earlier conversation and hesitates before quietly confirming that a service entrance is monitored.
- `none`: The contractors treat the team as unfamiliar visitors.
  
**Informant branch — requires `INFORMANT_ALIVE=true`:** The informant sends Elara a message: “The east entrance is usually unattended after the second shift. I cannot promise it will be clear.” If the team chooses to rely on this information, set `INFORMANT_COOPERATES=true`. Otherwise it remains false.

**Gameplay — Access approach:** The player reviews public-facing site records, observes changes in the warehouse's exterior status lights, and chooses whether to approach with the contractor's cooperation, the informant's note, or the independently documented signal trace. Kenji compares the team's observations with remote signal readings. This is an investigation and access-puzzle sequence, not a tactical infiltration tutorial.

**If Viktor is absent:** Kenji confirms Viktor's marker remains far to the north. Elara leads the field discussion. No line or staging implies Viktor is physically present.

**Failure state:** If the team is noticed, a site alarm sounds and access is temporarily suspended. The scene returns to the public approach after a short dialogue reset; no one is injured and no operational evasion sequence is provided.

---

## C1-E05-S05: THE SIGNAL ROOM

**Objective:** Question Brannock and decide whether the outgoing pulse can be interrupted.  
**Location:** Interior of the Ashen relay warehouse.  
**Checkpoint:** Autosave outside the glass signal room.

**Environment:** A long, cold hall contains empty crates and coils of unused copper wire. A glass-walled room glows blue at the far end. A map of North Africa shows a network of relay points reaching toward several cities.

**Graphics:** The glass uses simple refraction on PC and a frosted material on mobile. Server racks use instanced meshes with a slow status-light animation.

**Camera:** Wide shot from the hall entrance, then a medium shot inside the glass room. Brannock, in his fifties, sits at a console wearing headphones and reviewing transmission records.

**Audio:** Server hum remains low. Keyboard sounds are crisp but restrained. The station bell is heard once through a console speaker.

**BRANNOCK:** You're late, Mr. Calder. The signal has been running for two days.

**REY:** You expected someone to follow it.

**BRANNOCK:** I expected the old station to wake up. I did not know who would answer.

**Insert:** The console log reads: *Pulse received at Tasila. Trace acknowledged.*

**KENJI (remote):** The transmission reached more than one destination. The clinic and the water authority both received a copy. We need to verify what they were sent.

**Choice — three options:**

1. **Question:** Rey asks what the signal is meant to accomplish. Brannock describes a planned pressure-monitoring test at the dam, scheduled around the next full moon. He does not explain a technical method. Set `PRESSURE_TEST_KNOWN=true` only after the information is entered into the evidence log. Set `BRANNOCK_ESCAPED=false`. At the end of S06, local authorities formally accept Brannock into custody; set `BRANNOCK_CAPTURED=true`.
2. **Interrupt the relay:** Elara confirms the relay's inactive status through the fictional display. The team preserves the transmission records. Brannock remains at the site; local authorities formally accept custody at the end of S06. Set `BRANNOCK_ESCAPED=false` and `BRANNOCK_CAPTURED=true`. Do not present this as a real-world network-disruption procedure.
3. **Follow the records:** Rey keeps Brannock talking while Elara records the visible transmission history. Brannock departs the warehouse and his whereabouts become unknown. Set `BRANNOCK_ESCAPED=true` and `BRANNOCK_CAPTURED=false`. The team retains a copy of the records.

**VIKTOR (if present):** Where is Dmitri?

**BRANNOCK:** Under the dam. He was with a survey crew. He asked very few questions.

**Continuity note:** Brannock's statement is a lead, not independently verified proof of Dmitri's current location or condition. E09/E10 must not treat it as confirmed without corroboration.

**Failure state:** None. The player can complete the scene through any of the three choices. No branch uses a shooting sequence, weapon controls, injury state, or countdown.

---

## C1-E05-S06: THE CHOICE TO BROADCAST

**Objective:** Choose the final message sent to the remaining recipients.  
**Location:** Glass signal room, after Brannock's scene.  
**Checkpoint:** Autosave before the final choice.

**Camera:** Wide shot. Elara reads the transmission summary. Rey stands beside the glass wall.

**KENJI (remote):** The system has one final scheduled transmission before the relay enters its inactive state. I can help verify the message content, but the team must choose what the recipients are told.

**ELARA:** If we send the warning, Ashen will know we found the relay.

**REY:** If we stay silent, the clinic and the authority may not know what to check.

**Custody handoff:** On either non-escape branch, the local authority confirms receipt of Brannock into custody before the team leaves the warehouse. On the escape branch, his whereabouts remain unknown. This resolves the E09 starting state without treating a false escape flag as proof of capture.

**Final choice — always set exactly one `NETWORK_ACTION`:**

- **The warning (`warn`):** Send a clear notice to the clinic and water authority that an unverified pressure-test plan has appeared in the relay records. The recipients are asked to verify the information through their own procedures. Public trust improves because the team shares a caution without claiming certainty. Ashen notices the warning and changes its communications pattern.
- **The false cancellation (`false_order`):** Send Ashen a fictional cancellation notice while separately preserving the original records for the authorities. Elara objects to the deception and trust decreases by one point: `ELARA_TRUST = ELARA_TRUST - 1`. The authorities are not misled; the false message is addressed only to the Ashen network.
- **No further transmission (`shutdown`):** Leave the relay inactive and preserve the records for an authorized review. The clinic and authority receive no new warning from this final pulse, but existing messages are not erased. Brannock's network must restore its relay capability before sending again.

**Insert:** The console status changes to *RELAY INACTIVE*. The cable remains intact; no sparks or hazardous electrical effects are shown.

**SFX:** The hum fades, leaving wind moving through the warehouse vents.

**Failure state:** None. All three choices end the episode.

---

## EPISODE END

**Location:** Tasila Old Telegraph Station, dawn.

The sky is pale pink. The bell above the bench is still. The sounder makes one soft tap.

**Insert:** The paper tape displays a short, long, short, short pattern. It is not decoded for the player.

**KENJI (remote, quietly):** That pattern was not in the relay log.

Mara Voss stands outside the station with her notebook, looking east toward the warehouse.

**MARA:** It's answering back.

**TITLE CARD:** *EPISODE 5: SIGNAL IN THE DUST*

---

## Branching consequences

| Choice / flag | Immediate effect | Later continuity |
|---|---|---|
| `ROUTE=well` | `WELL_MARK_FOUND=true` | Gives E09 a second documented source of the three-line mark. |
| `INFORMANT_COOPERATES=true` | Informant supplies a limited access lead. | May support a later voluntary statement; it does not guarantee testimony in Chapter 2. |
| `BRANNOCK_ESCAPED=true` | Brannock leaves with his personal knowledge; the team retains available records. | He may return in E09 if that episode's route independently places him there. |
| `BRANNOCK_ESCAPED=false` | Brannock did not escape during E05. | `BRANNOCK_CAPTURED=true` because authorities formally accept custody. E09 must preserve that state unless a later documented event changes it. |
| `PRESSURE_TEST_KNOWN=true` | The planned dam test is entered as an unverified lead. | E10 can acknowledge the team's prior warning, while independently verifying the dam situation. |
| `NETWORK_ACTION=warn` | Clinic and authority receive a cautionary notice. | Tasila trust improves; recipients verify the claim independently. |
| `NETWORK_ACTION=false_order` | Ashen receives a false cancellation; authorities retain the original evidence. | Creates a later opportunity but reduces `ELARA_TRUST` by one. |
| `NETWORK_ACTION=shutdown` | Relay becomes inactive; records are preserved. | Ashen must restore communications before using this relay again. |

---

## Production notes

- **Cast:** Rey Calder, Elara Quinn, Kenji Ashford (remote only), Thalen, Hesketh Brannock, Mara Voss, and the existing conditional supporting cast.
- **Historical accuracy:** Morse and Vail's code developed in the late 1830s; the 1844 Washington–Baltimore demonstration is correctly framed as a public demonstration. Repeater explanation distinguishes regeneration from removal of line resistance.
- **Fiction:** Ashen relay, signal room, and pressure-test plot are fictional. The episode does not describe a real sabotage method or provide real network access instructions.
- **Safety and tone:** Conflict is non-graphic. No firearm use, stun-device use, injury simulation, or tactical infiltration instruction appears.
- **Audio design:** Preserve intelligibility of the sounder and bell on small speakers; keep the server hum beneath dialogue.
- **Mobile interaction:** Circuit diagram and Morse drill support one-thumb input, adjustable timing, text alternatives, and shape-based cues.
- **Store classification:** Describe the episode's suspense, trespass/investigation themes, and non-graphic confrontation accurately in each platform's rating questionnaire.
- **Production status:** Audio, mobile, and store checks are future production tasks; none are represented as completed here.

## Research-aligned mission review

**Primary player verbs:** observe, compare a pattern, and choose a disclosure scope. The sounder, line lesson, trace, caravan road, and signal room should connect as one investigation with a visible route and a clear reason to move between locations.

**Evidence and agency:** the player may choose to broadcast a qualified observation or retain it for another comparison, but must not be able to turn an uncertain signal into a confirmed source identity. Keep raw readings, environmental context, and interpretation as separate journal layers.

**Curiosity and recovery:** optional roadside traces should deepen the mystery and be recoverable through a later archive summary. The main route must remain completable without every optional discovery.

**Character continuity:** each character should react to the disclosure choice according to their established knowledge and motive. Preserve all earlier campaign state and record exactly what was shared publicly.
