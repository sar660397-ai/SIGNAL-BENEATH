# SIGNAL BENEATH
## CHAPTER 2 — THE GREEN ENGINE
## EPISODE 11: LOST CITY GATE

**Episode ID:** C2-E11  
**Version:** 1.0 — authored continuation draft  
**Estimated runtime:** 26–30 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Nazca region, Peru; a fictional lost city in the Amazon basin  
**Learning objective:** Explain how gravity and a gentle gradient can move water through a channel without a powered pump.  
**Tone:** Vast wonder, archaeological respect, quiet unease, and a growing sense that the team has arrived at a place already expecting them.  
**Player role:** Rey is an investigator and observer. Local specialists and authorized site staff retain responsibility for safety and technical operations.  
**Continuity source:** Chapter 1 save state and the Chapter 2 state-consumption contract.

---

## 1. Dramatic premise

The team follows a documentary lead from the Sahara investigation to a restored archaeological survey site in the Nazca region. A set of old survey coordinates points toward a puquio, an underground water system built by the Nazca people. The site contains a repeating low-frequency signal that matches the unexplained signature recorded in Chapter 1.

The puquio is not an alien machine. It is a human achievement whose design demonstrates careful observation of water, slope, and terrain. However, a newer signal appears to be passing through a sealed section of the historic system. The team follows the evidence to a remote airstrip, then travels with a licensed local river guide to a fictional lost city in the Amazon basin.

At the city gate, the team finds three movable stone rings. Their settings correspond to the measurements collected at the puquio. The gate responds to the water conditions, not to a password. When it opens, Thalen appears and identifies himself as the gatekeeper. He does not explain who built the city or why the signal is active.

**Episode question:** Who connected a modern repeating signal to a much older system for moving water?

## 2. Cast

- **Rey Calder:** Protagonist; observant, physically capable, and careful with evidence.
- **Elara Quinn:** Technical investigator; explains the water system and challenges unsupported conclusions.
- **Viktor Kane:** Appears only if the carried Chapter 1 roster permits. If `VIKTOR_SOLO=true`, he remains off-site and communicates by radio.
- **Kenji Ashford:** Remote support only. He reads incoming data and speaks by radio; he is never physically present.
- **Thalen:** Visitor associated with the Sirani legacy; appears at the gate after it opens.
- **Isidro:** Local river-community contact and source of the oral account of the lost city. His knowledge is treated respectfully as testimony, not as a substitute for archaeological evidence.
- **Licensed local pilot/guide:** Handles all actual river navigation. The character is not a combat companion.

## 3. Chapter 1 state reads

| State | Use in this episode |
|---|---|
| `CHAPTER_1_OUTCOME` | Changes the team's public reputation and how Elara describes the Tasila handoff. `flooded` refers only to lower service areas and controlled evacuation. |
| `ELARA_TRUST` | Changes Elara's willingness to share her working interpretation before the evidence is complete. |
| `VIKTOR_LEADS` / `VIKTOR_SOLO` | Determines whether Viktor is physically with the team. These states are mutually exclusive. |
| `VIKTOR_TRUST` | Supports optional dialogue if Viktor is present or in radio contact. |
| `DMITRI_RESCUED` | Remains true; no branch implies he was not rescued. |
| `DMITRI_INJURED` | Must be false at the Chapter 1 handoff. No new injury is implied. |
| `DRIVER_CHOICE` | Provides a brief callback to Tariq's disposition and the team's travel arrangements where relevant. |
| `BRANNOCK_CAPTURED` / `BRANNOCK_ESCAPED` | Determines whether the team can refer to a custody interview, an unresolved whereabouts lead, or records only. Never infer one state from the other. |
| `SECOND_MOTOR_KNOWN` | If true, Kenji can compare the new signal with the previously documented second-motor clue. If false, the comparison remains a new hypothesis. |
| `CASE_ROUTE`, `NADIR_TESTIFIES`, `REINHARDT_ALLY` | Affect evidence provenance and the confidence of the team's briefing, not access to public safety information. |

## 4. New state definitions

| State | Type | Set condition | Downstream use |
|---|---|---|---|
| `PUQUIO_SURVEYED` | Boolean | The player records all three survey readings. | Chapter 2 E13 and codex. |
| `HUM_62HZ_LOGGED` | Boolean | The signal is independently recorded by the field sensor and confirmed against the remote log. | Chapter 2 E13–E20. |
| `SLOPE_LESSON_DONE` | Boolean | The player completes the conceptual water-flow diagram. | Codex and later dialogue. |
| `GATE_OPENED` | Boolean | The gate opens after the correct evidence-based configuration. | Chapter 2 E12–E20. |
| `GATE_RINGS` | Structured record | The three ring positions selected from the survey evidence. | Chapter 2 archive puzzle; preserve exact values. |
| `GATEKEEPER_MET` | Boolean | Thalen appears and speaks to the team. | Chapter 2 E12–E20. |

All flags must be written on every route. If a player skips an optional interaction, the corresponding learning flag remains false; story progression does not stop.

---

## 5. Scene breakdown

### C2-E11-S01 — THE LINES FROM ABOVE
**Runtime target:** 4 minutes  
**Location:** Nazca regional airstrip and authorized viewing area  
**Objective:** Reach the survey point and identify the first documentary lead.  
**Checkpoint:** Autosave on arrival at the airstrip.

**Environment and staging**

A broad desert plateau fills the horizon. Dark surface stones contrast with pale ground. A marked public viewing platform stands beside an archaeological information board. A small charter aircraft has already landed. The team remains inside the authorized visitor route; no one walks across protected geoglyphs.

**Camera**
- Opening aerial: the camera rises over the landscape and reveals the scale of the geoglyphs.
- Cut to a ground-level shot of Rey studying the survey tablet.
- Close-up on a spiral symbol that matches the mark in the team's evidence archive.

**Audio**
- Dry wind, distant aircraft engine, soft gravel footsteps.
- Music is restrained and leaves space for the first radio exchange.

**Gameplay: Survey tablet**
The player compares three map overlays: the public geoglyph map, the archaeological access map, and the team's inherited coordinate. The correct marker lies near a documented puquio site, outside the protected geoglyph route.

**Controls**
- PC: WASD to move; mouse to inspect; click to select a map layer.
- Android: virtual joystick; tap to inspect; tap to select a map layer.

**Dialogue**

**ELARA:** The Nazca lines were made by moving the dark surface stones and exposing the lighter ground beneath. The shapes are enormous. From the ground, you only understand a small part of them.

**REY:** And the reason they were made is still debated.

**ELARA:** Yes. We can describe how they were made without pretending we know every reason.

**KENJI (remote):** Your tablet marker is not on a geoglyph. It points toward a puquio survey location.

**REY:** An underground water system?

**ELARA:** A system of galleries and access points. The Nazca people understood their landscape well enough to move water through it.

**Branch dialogue**
- If `ELARA_TRUST` is high: Elara shares her preliminary concern that the coordinate may have been added to the survey archive much later.
- If `ELARA_TRUST` is low: Elara says the coordinate needs independent verification before she will connect it to the Tasila evidence.
- If `CHAPTER_1_OUTCOME=flooded`: Elara briefly acknowledges that the team is still answering questions about the lower service-area evacuation in Tasila. She rejects any suggestion that the main dam collapsed.
- If `BRANNOCK_CAPTURED=true`: the team refers to the archived interview record, not to Brannock as a field participant.
- If `BRANNOCK_ESCAPED=true` and `BRANNOCK_CAPTURED=false`: the team describes his whereabouts as unresolved unless a separate verified lead exists.

**End beat:** The survey tablet highlights the authorized path to the puquio.

---

### C2-E11-S02 — THE SPIRAL WELL
**Runtime target:** 5 minutes  
**Location:** Restored puquio interpretation site  
**Objective:** Record slope, flow, and depth observations.  
**Checkpoint:** Autosave at the visitor-safe survey platform.

**Environment and staging**

The puquio is presented through a conservation-approved viewing route. Stone terraces descend in a spiral. A restoration notice explains that access below the barrier is restricted. A water-level display and three demonstration sensors are available at the platform.

**Camera**
- Wide shot down the spiral.
- Close-up on the water-level marker.
- Over-the-shoulder view as Rey records readings on the tablet.

**Audio**
- Water moving through a protected channel.
- A faint, low tone is audible only when the team pauses.
- Dialogue remains clear; the tone never masks instructions.

**Gameplay: Three observations**
The player records:
1. The visible gradient between two marked points.
2. The direction and relative rate of water flow.
3. The water level at the approved observation gauge.

The interface explains that the values are interpretive survey data, not instructions for altering a real water system. Each value is represented numerically and with a shape-coded indicator; color is never the only cue.

**Dialogue**

**ELARA:** Water moves downhill under gravity. A carefully designed channel can carry it without a powered pump. The gradient has to be gentle enough to manage the flow and consistent enough to keep it moving.

**REY:** So the engineering is in the survey as much as the stonework.

**ELARA:** Exactly. The builders had to understand the land before they cut the gallery.

**KENJI (remote):** I have a second reading from the remote log. There is a repeating tone in the background: sixty-two hertz.

**REY:** Same as Tasila?

**KENJI:** It is consistent with the earlier record. That is a match in frequency, not proof of a shared source.

**State changes**
- Set `PUQUIO_SURVEYED=true` after all three readings are logged.
- Set `HUM_62HZ_LOGGED=true` only after the field sensor record and Kenji's remote comparison are both stored.

**Recovery**
If the player selects an incorrect gauge, the interface repeats the observation and explains what the gauge measures. No evidence is destroyed and no story route is locked.

---

### C2-E11-S03 — THE UNDERGROUND GALLERY
**Runtime target:** 4–5 minutes  
**Location:** Publicly accessible interpretation chamber beside the restored gallery  
**Objective:** Complete the conceptual water-flow lesson and inspect the historical record.  
**Checkpoint:** Autosave before the lesson.

**Environment and staging**

The team enters a modern interpretation chamber built beside, not inside, the restricted historic gallery. A transparent cross-section model shows the aquifer, sloping gallery, and surface outlet. Reproductions of survey tools and ceramic fragments are displayed with provenance labels.

**Camera**
- Slow push across the model.
- Medium shot as Elara compares the display to the field readings.
- Thalen appears only in a brief reflection-like image on the glass; the team is not yet sure whether it was a reflection or a visitor.

**Dialogue**

**ELARA:** The water enters from the aquifer, follows the gallery, and reaches an outlet at a lower elevation. The principle is simple. The survey and construction are not.

**REY:** People sometimes call old engineering primitive because it is old.

**ELARA:** That tells you more about the speaker than the engineering.

**KENJI (remote):** The model's gradient is consistent with the field readings. I have stored the comparison.

**Gameplay: Label the model**
The player places three labels in sequence:
- Aquifer
- Underground gallery
- Surface outlet

The model animates water movement at a conceptual level. It does not provide dimensions, construction instructions, or a real-world engineering plan.

**Historical context**
A short codex entry distinguishes the archaeological evidence for puquios from speculation about their exact dates and construction history. The game does not claim that extraterrestrials built the real Nazca systems.

**State change**
Set `SLOPE_LESSON_DONE=true` when the model is correctly labeled.

**Recovery**
After two incorrect attempts, Elara gives a contextual hint. The player can still complete the lesson without a penalty.

---

### C2-E11-S04 — THE TRAIL TO THE JUNGLE
**Runtime target:** 4 minutes  
**Location:** Regional airstrip and charter flight  
**Objective:** Board the authorized charter flight to the Ucayali region.  
**Checkpoint:** Autosave at the hangar entrance.

**Environment and staging**

The airstrip is modest and busy. Cargo is checked by local staff. The flight plan and passenger list are visible on a clipboard. A regional map shows the next leg and its approximate duration.

**Roster logic**
- If `VIKTOR_SOLO=false` and Viktor is available under the Chapter 1 roster rules, he travels with the team.
- If `VIKTOR_SOLO=true`, Viktor remains off-site. His contribution is a radio call from a separate location.
- Kenji is never physically present.
- Dmitri is not added to the field party merely because the player expresses concern for him. He remains rescued and uninjured at the Chapter 1 handoff.

**Dialogue**

**VIKTOR (if present):** Four hours to the Ucayali, assuming the weather holds. The local station has agreed to meet us.

**ELARA:** We are guests there. We follow their safety instructions and their schedule.

**KENJI (remote):** The signal record points toward the river basin. I can compare the logs from here, but I cannot identify the source from a frequency alone.

**REY:** Then we keep it as a lead.

**Optional Viktor relationship choice**
- **“Dmitri should have time to recover.”** Viktor appreciates the concern. `VIKTOR_TRUST +1`.
- **“We need to keep the investigation moving.”** Viktor accepts the priority but is less comfortable. No change.
- This choice does not change Dmitri's health or compel him to travel.

**Transition:** The aircraft departs. The scene uses a short map transition with a visible travel-time caption; no instantaneous arrival is implied.

---

### C2-E11-S05 — THE RIVER AND THE CANOPY
**Runtime target:** 4 minutes  
**Location:** Ucayali river community and licensed boat transfer  
**Objective:** Reach the black creek with a local guide and confirm the oral location lead.  
**Checkpoint:** Autosave at the community landing.

**Environment and staging**

A river settlement stands on raised walkways. A licensed local guide checks the weather and river conditions before departure. The team is briefed on the route. The boat's operator controls navigation throughout the sequence.

**Camera**
- Wide shot across the river toward the canopy.
- Medium shot of Isidro speaking with Elara.
- Passenger-perspective view during the transfer; the player can observe landmarks and match them to the map, but does not steer the vessel.

**Dialogue**

**ISIDRO (Spanish, subtitled):** My grandfather spoke of a city beyond the black creek. He said its gate answered the river when the water was low.

**REY:** Did he see it himself?

**ISIDRO:** He saw the stone steps. He did not claim to understand them.

**ELARA:** That distinction matters. A story can lead us to a place. It cannot tell us what we will find there.

**KENJI (remote):** I have a signal match from the latest station log. It is consistent with the 62 Hz record, but the location estimate is broad.

**Insert:** A brief ripple crosses the creek against the visible current. The guide notices it too, but offers no explanation.

**Gameplay: Route observation**
The player compares three visible landmarks against a map prepared by the local guide. This is an observation and navigation-awareness puzzle, not a boat-handling simulation. A wrong selection triggers a correction from Elara; the boat remains under the guide's control.

**Branch callbacks**
- If `VIKTOR_SOLO=true`, Viktor sends a short message confirming that he will remain at the station and coordinate the team's return.
- If `DRIVER_CHOICE=recruit`, Tariq's earlier route support is acknowledged only as a past logistics contribution; he does not appear without a justified travel path.
- If `CHAPTER_1_OUTCOME=flooded`, the team receives a short official update from Tasila confirming that the lower service areas remain under managed recovery.

---

### C2-E11-S06 — THE GATE
**Runtime target:** 6–7 minutes  
**Location:** Fictional lost city, river gate  
**Objective:** Match the three stone rings to the survey evidence and open the gate.  
**Checkpoint:** Autosave at the outer arch.

**Environment and staging**

The creek opens into a still basin. Massive roots surround a stone arch. Its central panel contains three concentric rings, each marked with a distinct pattern. The stonework is weathered but unusually well preserved. No living person is visible.

**Camera**
- Wide shot as the guide's boat reaches the basin.
- Slow push toward the three rings.
- Close-up on Rey comparing the patterns with the survey tablet.
- Wide reveal as the gate moves.

**Audio**
- River ambience falls away as the team enters the basin.
- A low, repeating tone becomes audible.
- The tone is not presented as a command or a known language.

**Dialogue**

**REY:** The marks match the three readings.

**ELARA:** They may represent the same principles. We should not assume the rings are a control panel until we understand what they do.

**KENJI (remote):** The signal is consistent with the earlier record. I can confirm the frequency match. I cannot tell you what is behind the gate.

**Gameplay: Evidence-matching puzzle**
The player matches each ring to one recorded observation:
- Ring One: gradient.
- Ring Two: flow direction.
- Ring Three: water level.

The correct combination is derived from the player's survey record. The interface uses numbers, symbols, and spoken labels. It does not require rapid input.

**Failure and recovery**
- An incorrect configuration produces a low resonance and a visible water ripple; the gate remains closed.
- After two failed attempts, Elara points the player back to the corresponding survey entry.
- No one is injured, the river does not surge dangerously, and the team can retry without losing evidence.

**Gate opening**
When the rings are correctly aligned, the gate shifts slowly. Water passes through a newly visible channel. A stone stairway is revealed beyond the arch.

**THALEN:** You read the flow, not the lock.

**REY:** Who are you?

**THALEN:** A keeper of this threshold. You have opened it because you observed what was here.

**ELARA:** You knew we were coming.

**THALEN:** I knew the signal had returned. I did not know who would follow it.

**KENJI (remote):** I have lost the clean signal. The 62 Hz pattern is still present, but something is changing its phase.

**THALEN:** The city is awake. That does not mean it is yours.

**State changes**
- Set `GATE_OPENED=true`.
- Store the three selected values in `GATE_RINGS`.
- Set `GATEKEEPER_MET=true`.

**Final image**
The camera follows the newly revealed stairway into darkness. A faint light appears far below, then disappears.

**ELARA:** We have a way in.

**REY:** We have permission to ask what is in there. That is not the same thing.

**TITLE CARD:** **EPISODE 11 — LOST CITY GATE**

---

## 6. Branch and continuity matrix

| Condition | Required presentation |
|---|---|
| `CHAPTER_1_OUTCOME=stable` | Tasila handoff is described as stable under monitoring; no claim that the Anchor mystery is resolved. |
| `CHAPTER_1_OUTCOME=partial` | Restrictions and monitoring remain visible in dialogue or the remote update. |
| `CHAPTER_1_OUTCOME=flooded` | Only lower service areas are described as flooded; controlled evacuation and recovery remain in effect. The main dam is standing. |
| `VIKTOR_SOLO=true` | Viktor is absent from the field team and communicates remotely. |
| `VIKTOR_LEADS=true` | Viktor may be present only if the Chapter 1 roster state supports it. |
| `ELARA_TRUST` low | Elara shares conclusions only after evidence is logged. |
| `ELARA_TRUST` high | Elara shares a provisional interpretation earlier but still labels it as provisional. |
| `SECOND_MOTOR_KNOWN=true` | Kenji compares the new signal to the existing second-motor clue. |
| `SECOND_MOTOR_KNOWN=false` | The signal comparison is new and remains a hypothesis. |
| `BRANNOCK_CAPTURED=true` | Brannock is referenced through custody records only. |
| `BRANNOCK_ESCAPED=true` and not captured | His whereabouts remain unresolved unless another verified state supplies a location. |

## 7. Accessibility and mobile presentation

- Every puzzle uses both text and visual symbols.
- No essential clue is conveyed by color alone.
- The map overlay, three survey readings, and ring-matching interface must remain legible on a small screen.
- All radio dialogue is subtitled.
- The player can review the three readings at the gate without leaving the puzzle.
- No timed input is required for the central educational sequence.
- Optional hints explain the concept rather than simply revealing the answer.

## 8. Accuracy and cultural representation notes

- The real Nazca geoglyphs and puquios must be presented respectfully and distinctly from the fictional lost city.
- Do not state that the Nazca people built the fictional Amazon city.
- Do not claim that extraterrestrials created the real puquios or geoglyphs.
- The game may reference the engineering principle of gravity-fed flow, but must not present fictional measurements as a real construction guide.
- Any archaeological, historical, or hydrological claim used in final dialogue should be checked against authoritative sources during the research phase.

## 9. Production notes

- **Kenji:** Remote support only, without exception.
- **Travel:** Show the flight and guided river transfer as separate legs with credible transitions.
- **Evidence:** The 62 Hz match is a frequency observation, not proof of a shared author or alien origin.
- **State integrity:** Do not overwrite Chapter 1 states. Write every new Episode 11 state on all routes.
- **Status:** This is a narrative design document. It does not claim the episode is implemented, playable, tested, or performance-verified.
- **No execution:** No build, test, playthrough, QA, profiling, or store submission is authorized by this document.

## Research-aligned mission review

**Primary player verbs:** survey, map, and interpret. The Nazca-region puquio, spiral well, underground gallery, river/canopy route, and gate must form a spatial discovery chain. Use sightlines, water-level markers, and local guide commentary to direct exploration without turning an archaeological site into a platforming obstacle course.

**Learning integration:** explain gravity-fed water movement through a safe diagram and observation of the existing system. The puquio is a human achievement, not an alien machine. Local specialists control site access and technical interpretation.

**Agency and continuity:** the player may record different levels of survey completeness, but cannot change the historical function of the puquio or claim an origin for the signal. Preserve Chapter 1 state and distinguish a newly discovered pattern from proof of source identity.

**Recovery:** missed optional survey details can be recovered from the authorized site log, marked as secondary evidence.
