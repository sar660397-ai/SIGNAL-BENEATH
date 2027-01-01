# CHAPTER 2 — THE GREEN ENGINE (EPISODES 11–20)



<!-- docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/EPISODE_11_LOST_CITY_GATE.md -->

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


---


<!-- docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/EPISODE_12_GREEN_POISON.md -->

# SIGNAL BENEATH
## CHAPTER 2 — THE GREEN ENGINE
## EPISODE 12: GREEN POISON

**Episode ID:** C2-E12  
**Version:** 1.0 — full narrative design draft  
**Estimated runtime:** 25–28 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Fictional lost city terraces; seed vault; black creek landing; Ucayali river research station  
**Learning objective:** Biodiversity, species identification, ecosystem relationships, and how contamination can move through connected habitats.  
**Tone:** Quiet discovery, ecological unease, urgency without spectacle.  
**Continuity:** Direct continuation of C2-E11. Kenji remains remote-only.

---

## 1. Dramatic premise

The gate has opened, but the lost city is not an empty ruin. Its terraces contain a carefully maintained seed archive and living garden. Thalen explains that the garden was designed as a record of ecological relationships, not as a collection of rare curiosities. Elara's inspection reveals that one channel has been contaminated. The damage is limited but real, and the evidence points to an Ashen-linked supply route.

The team must preserve the garden's records, protect the people who depend on the river, and stop the contaminated cargo from disappearing into the wider transport network. They do not handle unknown substances or attempt improvised containment. Local environmental specialists and authorized responders take charge of the site. Rey's role is to document, coordinate, and make choices about evidence, community consent, and the future of the seed archive.

**Episode question:** Is the Ashen network trying to destroy this living archive—or gain control of it?

## 2. Cast

- **Rey Calder:** investigator and evidence custodian.
- **Elara Quinn:** environmental and technical analyst.
- **Thalen:** keeper of the threshold and custodian of the garden's history.
- **Viktor Kane:** present only if the Chapter 1 roster allows; no branch forces him into a hazardous confrontation.
- **Kenji Ashford:** remote signal and records support only.
- **Don Isidro:** community representative and river guide; his consent and local knowledge matter.
- **Ana Quispe:** station technician, introduced here briefly if the player previously established contact; otherwise introduced in Episode 13.
- **Local environmental response lead:** qualified professional who directs all sampling and containment activity.

## 3. State contract

### Reads

| State | Use |
|---|---|
| `GATE_OPENED` | Must be true to enter the garden route. |
| `GATEKEEPER_MET` | Changes Thalen's opening dialogue. |
| `CHAPTER_1_OUTCOME` | Alters the team's reputation and remote updates; the dam remains standing in every branch. |
| `HUM_62HZ_LOGGED` | Lets Kenji compare the garden signal with the Nazca record. |
| `VIKTOR_SOLO` / `VIKTOR_LEADS` | Determines Viktor's physical presence. |
| `ELARA_TRUST` | Changes whether Elara shares a provisional interpretation early. |
| `BRANNOCK_CAPTURED` / `BRANNOCK_ESCAPED` | Determines whether the team refers to custody records or an unresolved lead. |

### Writes

| State | Type | Values | Set condition | Consumers |
|---|---|---|---|---|
| `PLANTS_NAMED` | Boolean | true/false | Player correctly identifies all three teaching specimens; hints still permit completion. | Codex; E16 dialogue. |
| `CHANNEL_CONTAMINATED` | Boolean | true/false | Environmental team confirms the affected channel. | E13–E20. |
| `BARGE_STOPPED` | Boolean | true/false | The local response team safely prevents the cargo barge from continuing its route. | E14, E15, E17. |
| `VAULT_CHOICE` | Enum | `seal`, `share`, `restore` | Player chooses the archive stewardship plan with community representatives. | E14–E20. |
| `GARDEN_ALLY` | Boolean | true/false | True if the player selects a community-led sharing or restoration plan. | E14–E20. |
| `CONTAMINATION_EVIDENCE` | Enum | `partial`, `corroborated` | Based on whether the player preserves both the cargo manifest and independent water-quality record. | E15–E20. |

All flags receive explicit defaults on every route. No player choice destroys a unique educational specimen or blocks the main story.

---

## 4. Scene breakdown

### C2-E12-S01 — THE TERRACES
**Runtime:** 4 minutes  
**Objective:** Explore the garden and meet its custodians.  
**Checkpoint:** Autosave at the lower terrace.

**Environment:** The terraces are layered with native and cultivated plants. Small channels carry clean water from the upper garden. Stone markers identify planting beds. The city is fictional; plant species shown as real must be checked by botanical consultants before final production.

**Camera:** A wide shot reveals the terraces. The camera then follows Rey at walking pace, allowing the player to notice labels and irrigation channels.

**Dialogue**

**ELARA:** This is not just a garden. The beds are arranged to show relationships—soil, water, pollinators, and the plants that depend on them.

**REY:** A library that grows.

**THALEN:** A library that changes. A living record is only useful if someone cares for it.

**REY:** Who has been caring for it?

**THALEN:** People whose names your records never kept.

**Gameplay:** The player inspects three garden markers and records their visible characteristics. This introduces the journal and evidence tags: observed, attributed, and confirmed.

**Branch:** If `GATEKEEPER_MET` is true, Thalen acknowledges their previous meeting. Otherwise, he introduces himself formally and explains why the gate opened.

**End beat:** Elara notices that one eastern channel has a different color and flow pattern from the others.

---

### C2-E12-S02 — THE LESSON OF NAMES
**Runtime:** 5 minutes  
**Objective:** Identify three specimens using visible characteristics and archive records.  
**Checkpoint:** Autosave at the catalog table.

**Environment:** A dry stone alcove contains pressed-leaf reproductions, seed drawings, and a digital translation display prepared by the research team. No rare plant is removed from its habitat.

**Dialogue**

**THALEN:** A name is a beginning, not ownership. It lets people compare what they have seen and discover when they are speaking about different things.

**ELARA:** Modern taxonomy gives scientists a shared system. Linnaeus published *Systema Naturae* in 1735. The system has changed since then, but consistent naming still matters.

**KENJI (remote):** Shared names help researchers compare records across languages and institutions. They don't make every identification automatically correct.

**REY:** So the label is a claim we can check.

**ELARA:** Exactly.

**Gameplay: Specimen matching**
The player matches three illustrated specimens to their archive records using leaf arrangement, flower structure, and seed form. Each match includes a short explanation. A correct answer adds the record to the journal.

**Elara's optional historical note:** Cinchona bark became important in the history of malaria treatment; quinine was isolated in the nineteenth century. The dialogue avoids implying that any plant should be self-administered as medicine.

**Recovery:** Incorrect matches trigger a visual comparison hint. No specimen is lost and the player can retry.

**State:** `PLANTS_NAMED=true` when all three are matched, including with hints.

---

### C2-E12-S03 — THE GREEN POISON
**Runtime:** 5 minutes  
**Objective:** Document the affected channel and notify qualified responders.  
**Checkpoint:** Autosave at the marked observation boundary.

**Environment:** A section of the eastern channel shows discolored water and stressed vegetation. The team remains behind a clearly marked boundary. No one touches, smells, collects, or attempts to neutralize the unknown material.

**Camera:** Close shots of affected leaves and the water surface, followed by a wider shot showing the connected channel network.

**Dialogue**

**VIKTOR (if present):** Something has changed the water. We should keep back.

**ELARA:** Agreed. We don't know what it is. We document what we can see and let the response specialists decide how to sample it.

**REY:** The channel connects to the creek.

**ELARA:** Which means the question is not only what is here. It's where the water goes next.

**KENJI (remote):** I found a cargo notation in the station's shared records. It matches the three-line mark visible on the sealed containers in the archive image. That's a lead, not yet proof of who shipped them.

**Gameplay: Evidence documentation**
The player photographs:
1. The affected channel from the marked boundary.
2. A damaged planting bed.
3. A shipping mark visible on a sealed container in a separate, controlled storage area.

The player then selects the correct evidence labels: "observed condition", "documented mark", and "unverified source". The environmental response lead confirms that the team should not handle the unknown material.

**State:** `CHANNEL_CONTAMINATED=true` after the qualified response lead confirms the affected channel.

**Failure recovery:** If a photo is unclear, the player can retake it. No exposure or improvised cleanup is depicted.

---

### C2-E12-S04 — THE BARGE ON THE CREEK
**Runtime:** 4–5 minutes  
**Objective:** Prevent a cargo barge from continuing its route and preserve its records.  
**Checkpoint:** Autosave at the community landing.

**Environment:** The barge is visible from the landing. The local river authority has been notified. The team remains on shore with Isidro and the response coordinator. No one boards a moving vessel or interferes with its controls.

**Dialogue**

**ISIDRO:** That boat has passed here before. Today it is carrying something the river should not have to carry.

**REY:** Can the river authority identify its route?

**ISIDRO:** They can, if the manifest is real.

**KENJI (remote):** The public cargo record and the station record share a shipment reference. One page is missing from the copy I received.

**ELARA:** Then we preserve the copies we have and let the authorities handle the vessel.

**Gameplay: Coordination and records puzzle**
The player:
- Confirms the barge's visible registration against the community's previously recorded observation.
- Sends the documented route and shipment reference to the local river authority.
- Chooses whether to prioritize the cargo manifest, the station's water-quality record, or both.
- Helps Isidro obtain consent from witnesses before their statements are recorded.

The river authority contacts the operator and safely holds the barge at an authorized landing for inspection. This is shown through a distant cutaway; the player does not direct vessel operations.

**Choice consequences**
- **Preserve both records:** `CONTAMINATION_EVIDENCE=corroborated`; requires one optional archive search.
- **Preserve the manifest first:** `CONTAMINATION_EVIDENCE=partial`; the water-quality report can still be recovered later.
- Both paths set `BARGE_STOPPED=true` once the authority confirms the hold.

**VIKTOR (if present):** We did not stop a boat by force. We gave the people responsible enough evidence to act.

---

### C2-E12-S05 — THE SEED VAULT
**Runtime:** 5 minutes  
**Objective:** Decide how the seed archive should be protected and governed.  
**Checkpoint:** Autosave at the vault entrance.

**Environment:** The vault is dry, carefully maintained, and built from stone and timber. Several storage labels show gaps in the archive. The missing entries are documented rather than dramatized as a catastrophic loss.

**Dialogue**

**ELARA:** Some entries are missing. That does not mean the entire archive is gone.

**THALEN:** Knowledge can be hidden by a locked door. It can also be lost when no one is allowed to learn it.

**REY:** Who gets to decide what happens to the seeds?

**ISIDRO:** The people who have cared for this place must be part of that decision.

**Gameplay: Stewardship decision**
The player selects one of three plans after hearing the views of the garden custodians:

1. **Seal and safeguard — `VAULT_CHOICE=seal`**  
   The archive remains under local custodianship with improved documentation and access controls. `GARDEN_ALLY=false`. This is a valid protective choice, not a bad ending.

2. **Community sharing — `VAULT_CHOICE=share`**  
   Duplicate records are shared with the river station, local schools, and a community-led conservation group under agreed access terms. `GARDEN_ALLY=true`.

3. **Restoration partnership — `VAULT_CHOICE=restore`**  
   The team funds no one and promises no unrealistic resources; instead, it helps establish a documented partnership between local custodians and qualified conservation researchers. `GARDEN_ALLY=true`.

All three options preserve the original archive and require the custodians' consent.

---

### C2-E12-S06 — WHAT THE RIVER CARRIES
**Runtime:** 3–4 minutes  
**Objective:** Deliver the evidence summary to the river station.  
**Checkpoint:** Autosave on arrival at the station.

**Environment:** Morning light reaches the station dock. Isidro meets the team. Ana Quispe, if introduced, reviews the documentation with the station lead. Otherwise, she is introduced in Episode 13.

**Dialogue**

**ISIDRO:** My grandfather said the garden was alive. I thought he meant the plants. Now I think he meant everyone who kept it alive.

**ELARA:** An ecosystem is a network. Water, soil, plants, insects, animals, and people affect one another. A contaminant can move beyond the place where it first appears.

**REY:** So the evidence has to follow the connections.

**KENJI (remote):** I have a second record from the station. The 62 hertz signal is present in the background again. The match is stronger, but we still don't know who made it.

**ELARA:** Then we have two separate investigations: the contamination and the signal. We should not force them into one explanation.

**Insert:** Mara Voss, in a distant newsroom, adds a line to her notebook: "A living archive can be damaged without being destroyed. What matters now is who is allowed to protect it."

**TITLE CARD:** **EPISODE 12 — GREEN POISON**

---

## 5. Branch and continuity matrix

| Condition | Required presentation |
|---|---|
| `VIKTOR_SOLO=true` | Viktor is absent from the field scenes. No line implies he boarded the boat or entered the city. |
| `VIKTOR_LEADS=true` | Viktor appears only if the saved roster explicitly lists him as available. |
| `ELARA_TRUST` high | Elara shares her concern about the shipping mark early, labeling it provisional. |
| `ELARA_TRUST` low | Elara waits until the records are compared before sharing the interpretation. |
| `BRANNOCK_CAPTURED=true` | The team can cite an existing custody record if relevant; Brannock is not present. |
| `BRANNOCK_ESCAPED=true` and not captured | The shipping mark is compared with records, but the team does not claim Brannock personally arranged this shipment. |
| `CHAPTER_1_OUTCOME=flooded` | The dam remains standing; only lower service areas in Tasila are described as flooded. |
| `VAULT_CHOICE=seal` | Local custodianship remains strong; later access requires a formal request. |
| `VAULT_CHOICE=share` or `restore` | Community trust opens additional records in Episode 14. |

## 6. Accessibility and production standards

- All evidence labels include text and icons; color is never the sole signal.
- All dialogue is subtitled.
- The player can replay the taxonomy explanation.
- No timed action is required for the educational puzzle.
- Unknown contamination is never handled by the player.
- The barge is stopped by authorized local responders following a documented notification.
- The seed archive remains intact in every branch.
- The fictional city is not presented as a real archaeological discovery.

## 7. Accuracy and cultural notes

- Taxonomy is presented as a changing scientific framework, not a fixed list of unquestionable labels.
- The history of cinchona and quinine is summarized cautiously and is not medical advice.
- The real-world publication date of *Systema Naturae* (1735) and the historical quinine milestones must be checked against authoritative references during the research pass.
- Local residents are collaborators with agency, not exposition devices.
- Do not depict a real Indigenous community as secretly responsible for the fictional city or the fictional technology.
- No claim is made that alien visitors created real Amazonian ecological knowledge.

## 8. Status

This is a full narrative design draft. It does not claim that the episode is implemented, playable, tested, or performance-verified. No build, test, playthrough, QA, profiling, or store submission is authorized.


---


<!-- docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/EPISODE_13_THE_SECOND_MOTOR.md -->

# SIGNAL BENEATH
## CHAPTER 2 — THE GREEN ENGINE
## EPISODE 13: THE SECOND MOTOR

**Episode ID:** C2-E13  
**Version:** 1.0 — full narrative design draft  
**Estimated runtime:** 26–30 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Ucayali river research station; station archive; observation gallery beside the lower pump house; radio room  
**Learning objective:** Resonance as a general physical phenomenon; how repeated input near a system's natural frequency can increase its response.  
**Tone:** Methodical investigation, uneasy discovery, institutional pressure.  
**Continuity:** Direct continuation of Episodes 11 and 12. Kenji is remote-only.

---

## 1. Dramatic premise

At the Ucayali research station, the team compares the 62 Hz signal recorded at the Nazca puquio and the lost-city gate with independent station records. Dr. Lucia Varga, the station hydrologist, is willing to cooperate but fears that the station will lose its funding if its records become part of a political dispute.

Ana Quispe, a station technician, shows the team the archive's maintenance index. A set of old documents refers to a second unit beneath the station foundation. The unit is described as a stabilizer, but its installation record is incomplete. The team does not operate or alter the equipment. Instead, they compare archived measurements, approved observation data, and a non-operational teaching model.

The evidence supports a disturbing possibility: the station's main pump and a second, undocumented unit were designed to operate as a coupled system. The team can establish that the pattern exists, but cannot yet determine who authorized it or what its wider purpose is.

**Episode question:** Why does a research station have a second unit that its current operators were never told about?

## 2. Cast

- **Rey Calder:** investigator and evidence custodian.
- **Elara Quinn:** technical investigator.
- **Dr. Lucia Varga:** station hydrologist; careful, exhausted, and protective of her staff.
- **Ana Quispe:** station technician; observant and reluctant to risk the station's future.
- **Viktor Kane:** present only if the Chapter 1 roster permits; otherwise remote contact may be used where appropriate.
- **Kenji Ashford:** remote analyst only.
- **Thalen:** optional recorded or brief remote-context presence only if the episode needs a callback; he does not operate station equipment.

## 3. State contract

### Reads

| State | Use |
|---|---|
| `HUM_62HZ_LOGGED` | Enables direct comparison with the Nazca and lost-city records. |
| `GATE_OPENED` | Allows the team to refer to the newly opened archive trail. |
| `GATEKEEPER_MET` | Changes the team's description of Thalen's statement. |
| `CHAPTER_1_OUTCOME` | Alters station trust dialogue; the Tasila dam remains standing. |
| `SECOND_MOTOR_KNOWN` | If true, the team recognizes the second-unit clue from Chapter 1. |
| `CHANNEL_CONTAMINATED` | Adds urgency to the station's downstream monitoring. |
| `BARGE_STOPPED` | If true, station staff have a verified cargo hold notice. |
| `VAULT_CHOICE` / `GARDEN_ALLY` | Changes whether the station has received shared seed-archive records. |
| `VIKTOR_SOLO` / `VIKTOR_LEADS` | Determines Viktor's presence. |

### Writes

| State | Type | Values | Set condition | Consumers |
|---|---|---|---|---|
| `STATION_TRUST` | Integer | -1 to 2 | Based on consent, transparency, and respect for station procedures. | E14–E20. |
| `RESONANCE_LESSON_DONE` | Boolean | true/false | Player completes the non-operational resonance model. | E14 and codex. |
| `SECOND_MOTOR_LOCATED` | Boolean | true/false | Archived records and approved observation confirm the second unit's location. | E14–E20. |
| `ARCHIVE_COPY` | Enum | `none`, `summary`, `full_authorized` | Based on the station's consent and the player's evidence-handling choice. | E14–E20. |
| `SECOND_UNIT_STATUS` | Enum | `unknown`, `documented_active`, `staff_review_requested` | Based only on records and the station manager's authorized review request. | E14–E20. |
| `STATION_REPORT_SENT` | Boolean | true/false | Station approves a report to the independent review group. | E15–E20. |

Defaults are explicit. The player cannot activate, shut down, tune, bypass, or physically manipulate the real station equipment.

---

## 4. Scene breakdown

### C2-E13-S01 — THE STATION THAT LISTENS
**Runtime:** 4 minutes  
**Location:** Ucayali research station landing and briefing room  
**Objective:** Meet the station lead and establish the rules for access.  
**Checkpoint:** Autosave at the reception desk.

**Environment:** A working river research station with weather instruments, water-level boards, field notebooks, and solar-powered lighting. The facility is busy but underfunded. A notice board lists routine monitoring work and community contacts.

**Camera:** A slow tracking shot from the landing to the briefing room. Cut to Dr. Varga reviewing a paper log beside a digital monitor.

**Dialogue**

**VARGA:** We agreed to let you review the records. We did not agree to let anyone take equipment apart or turn this station into a political story.

**REY:** We are here to understand the records. Your staff decide what access is safe and appropriate.

**ELARA:** We can work from the archive and the approved observation gallery.

**VARGA:** Good. Then we may be able to help each other.

**Branch dialogue**
- If `CHAPTER_1_OUTCOME=flooded`, Varga has read the Tasila recovery summary and asks whether the lower service areas are still under managed recovery. The response confirms that the dam remains standing.
- If `CHANNEL_CONTAMINATED=true`, Varga asks whether the environmental response team has been notified. The player can show the confirmed notice.
- If `BARGE_STOPPED=true`, Ana confirms that the station received the river authority's cargo hold reference.
- If `GARDEN_ALLY=true`, the station has received a community-approved seed archive summary.

**STATION_TRUST:** Starts at 0. Respecting access conditions keeps it unchanged; trying to request restricted access without justification reduces it by 1.

---

### C2-E13-S02 — THE SIXTY-TWO RECORD
**Runtime:** 4–5 minutes  
**Location:** Monitoring room  
**Objective:** Compare the station's independent signal log with the earlier records.  
**Checkpoint:** Autosave before opening the data viewer.

**Environment:** A wall display shows archived environmental readings. The 62 Hz record appears as a narrow band beneath the ordinary station noise. The interface clearly labels the signal as an observation, not an explanation.

**Dialogue**

**ANA:** It appears in the station log every time the second unit is included in the historical record. It does not appear in every sensor channel.

**KENJI (remote):** I have the Nazca and gate records side by side. The frequency is consistent. The timing is not identical.

**REY:** So it is a match, but not a fingerprint.

**ELARA:** Correct. We need to know whether the same source produced it, or whether different systems are responding to a common condition.

**Gameplay: Compare three records**
The player aligns:
1. The Nazca field log.
2. The lost-city gate record.
3. The station archive trace.

The display highlights matching frequency and differing timestamps. A short lesson explains the difference between frequency, phase, and source attribution without providing operational equipment instructions.

**State:** If all three records are compared, the evidence note "62 Hz recurrence corroborated across three sites" is added to the journal. The original `HUM_62HZ_LOGGED` flag remains unchanged; it is not rewritten.

---

### C2-E13-S03 — THE PAPER MOTOR
**Runtime:** 5 minutes  
**Location:** Station archive  
**Objective:** Find the installation record for the second unit.  
**Checkpoint:** Autosave at the archive terminal.

**Environment:** Filing cabinets, scanned maintenance sheets, funding reports, and a wall map of the station's monitoring network. Some records are incomplete due to a documented archive migration.

**Dialogue**

**ANA:** The main pump is in the maintenance register. The second unit is in a different folder. It is called a stabilizer, but there is no handover document.

**VARGA:** That does not mean it was hidden from everyone. It may mean the records were transferred badly.

**REY:** We should not decide what happened before we find the original references.

**KENJI (remote):** I found a serial reference in the archive index. It matches the number in the 62 Hz log.

**ELARA:** A matching serial number is useful. We still need an independent document that places it here.

**Gameplay: Archive cross-reference**
The player matches four documents:
- Installation certificate.
- Contractor payment record.
- Maintenance index.
- Station foundation plan.

A missing signature is marked as an unresolved provenance gap, not proof of criminal intent.

**Choice**
- **Request a full authorized copy:** Varga approves if trust is at least 1; set `ARCHIVE_COPY=full_authorized`.
- **Take a redacted summary:** always available; set `ARCHIVE_COPY=summary`.
- **Leave the records in place:** preserve trust but retain only the team's own notes; set `ARCHIVE_COPY=none`.

Taking or copying original records without permission is not a gameplay option.

---

### C2-E13-S04 — THE LANGUAGE OF RESONANCE
**Runtime:** 5 minutes  
**Location:** Station classroom / non-operational teaching display  
**Objective:** Understand resonance through a safe visual model.  
**Checkpoint:** Autosave before the model begins.

**Environment:** A classroom has a tabletop display with a virtual spring, a suspended weight, and a projected waveform. It is a computer simulation, not connected to the station's real machinery.

**Dialogue**

**ELARA:** Resonance happens when repeated input lines up with a system's natural frequency. The response can grow. It is why engineers study vibration and why structures need careful design.

**REY:** So the same frequency can matter in very different systems.

**ELARA:** Yes. But finding a frequency match does not tell us what caused it.

**KENJI (remote):** The Tacoma Narrows Bridge collapse in 1940 is often used to explain wind-driven oscillation. The full engineering explanation is more nuanced than the phrase "resonance" alone.

**VARGA:** I teach my students to separate the concept from the shortcut explanation.

**Gameplay: Non-operational simulation**
The player views a virtual system under three preset conditions: below, near, and above a displayed natural frequency. The player selects which condition produces the largest response in the model. The simulation resets automatically and cannot affect real equipment.

**State:** `RESONANCE_LESSON_DONE=true` when the player identifies the model's largest response and completes the explanation.

**Recovery:** The model can be replayed without penalty. Elara explains the result in plain language if needed.

---

### C2-E13-S05 — BELOW THE FOUNDATION
**Runtime:** 4–5 minutes  
**Location:** Approved observation gallery beside the lower pump house  
**Objective:** Confirm the documented location of the second unit without entering restricted machinery space.  
**Checkpoint:** Autosave at the observation boundary.

**Environment:** The pump house is visible through a protected observation window. A station safety notice restricts entry to authorized staff. A foundation plan is displayed on a tablet, with the second unit's documented location marked beneath the building.

**Dialogue**

**ANA:** The plan places the second unit beneath this section. The station has never authorized us to open the foundation or inspect it directly.

**REY:** We don't need to. The archive and the approved observation record are enough to request a formal review.

**ELARA:** We can document what the records say and what the staff can safely observe. We do not turn an investigation into an engineering intervention.

**KENJI (remote):** The archive's serial reference matches the historical signal log. I have marked the location as documented, not physically verified.

**Gameplay: Evidence synthesis**
The player compares the foundation plan, maintenance index, and observation window record. A confidence meter distinguishes:
- Documented location.
- Staff-reported status.
- Independently inspected status.

The third category remains unconfirmed.

**State changes**
- Set `SECOND_MOTOR_LOCATED=true` when the records consistently identify the location.
- Set `SECOND_UNIT_STATUS=documented_active` only if the historical log shows activity and the station lead confirms the record.
- Otherwise set `SECOND_UNIT_STATUS=staff_review_requested`.
- No one operates or shuts down the equipment.

---

### C2-E13-S06 — THE REPORT
**Runtime:** 4 minutes  
**Location:** Station radio room  
**Objective:** Decide how the evidence is shared.  
**Checkpoint:** Autosave before the transmission choice.

**Environment:** A quiet radio room with a map of the river basin and a terminal for authorized document transfer. The station's name and the local staff's consent requirements are visible.

**Dialogue**

**VARGA:** If this becomes public before the records are checked, the station could lose the funding that keeps our water monitoring running.

**REY:** If it stays hidden, the people downstream cannot ask the right questions.

**ELARA:** We can send a limited report to an independent review group. It can verify the records without publishing the station's private information.

**KENJI (remote):** I can receive a copy, but the station should retain control of its originals.

**Player choice**
1. **Send the authorized report for independent review.**  
   Set `STATION_REPORT_SENT=true`; `STATION_TRUST+1` (maximum 2).
2. **Keep the report at the station while requesting a review meeting.**  
   Set `STATION_REPORT_SENT=false`; no trust change.
3. **Send only the team's evidence summary to Kenji.**  
   Set `STATION_REPORT_SENT=false`; `ARCHIVE_COPY` remains as previously selected.

**Final dialogue**

**VARGA:** You have not proved who installed the second unit.

**REY:** No. We have proved that the records deserve an independent review.

**ELARA:** And we have found the same signal in three places. That is enough to keep asking.

**KENJI (remote):** There is another entry in the archive. It lists a relay destination in Lima.

**REY:** Then that is where we go next.

**Final insert:** A map of South America shows three points—Nazca, the Ucayali, and the relay reference in Lima—connected by a thin line. The line extends beyond the map's edge.

**TITLE CARD:** **EPISODE 13 — THE SECOND MOTOR**

---

## 5. Branch and continuity matrix

| Condition | Required presentation |
|---|---|
| `SECOND_MOTOR_KNOWN=true` | Rey recognizes the second-unit clue from the Chapter 1 evidence but still seeks independent documentation. |
| `SECOND_MOTOR_KNOWN=false` | The archive discovery is new; no character claims they already knew it. |
| `CHANNEL_CONTAMINATED=true` | Varga receives the environmental response notice; the station's downstream monitoring becomes a priority. |
| `BARGE_STOPPED=true` | The station has a cargo hold reference to compare with its own records. |
| `GARDEN_ALLY=true` | Ana has the community-approved seed archive summary. |
| `VIKTOR_SOLO=true` | Viktor is not physically present. |
| `STATION_TRUST=-1` | Varga permits only the public archive summary and observation gallery. |
| `STATION_TRUST=2` | Varga approves the full authorized archive copy and independent review request. |

## 6. Accessibility and production standards

- The resonance lesson is a visual simulation with preset states and no real equipment connection.
- All charts include labels and numeric descriptions; color is not the only cue.
- The player can review documents and compare records at their own pace.
- No timed reaction is required.
- Kenji is remote-only.
- Restricted station spaces remain inaccessible to the player.
- The player never activates, tunes, disables, repairs, or alters the real pump system.

## 7. Accuracy and narrative notes

- Resonance is explained as a general concept; avoid presenting one simplified account as the complete explanation of the Tacoma Narrows Bridge collapse.
- A frequency match is not proof of common authorship, alien origin, or deliberate control.
- Station funding concerns are treated as legitimate institutional pressures, not evidence of guilt.
- The second unit's location is documentary until qualified staff conduct any authorized inspection.
- The 62 Hz figure is fictional story data, not a real-world recommendation or technical specification.

## 8. Status

This is a full narrative design draft. It does not claim the episode is implemented, playable, tested, or performance-verified. No build, test, playthrough, QA, profiling, or store submission is authorized.


---


<!-- docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/EPISODE_14_A_QUIET_FREQUENCY.md -->

# SIGNAL BENEATH
## CHAPTER 2 — THE GREEN ENGINE
## EPISODE 14: A QUIET FREQUENCY

**Episode ID:** C2-E14  
**Version:** 1.0 — full narrative design draft  
**Estimated runtime:** 25–28 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Lima relay records office; public communications archive; river-station remote link  
**Learning objective:** Distinguish a recurring signal pattern from a verified source; introduce signal comparison, noise, timing, and evidence confidence.  
**Tone:** Urban investigation, quiet paranoia, cautious discovery.  
**Continuity:** Follows E13's authorized report and Lima relay reference. Kenji remains remote-only.

---

## 1. Dramatic premise

The Ucayali station archive points to a relay record in Lima. Rey and Elara travel to the city to compare the 62 Hz recurrence with a second independent dataset. The relay office is operated by a public research consortium that inherited records from several infrastructure projects. Its staff are willing to help, but the archive contains gaps and inconsistent timestamps.

The team discovers that the signal appears in several records that were never meant to communicate with one another. That makes coincidence less likely, but it does not prove a common source. A contractor's amendment history suggests that someone repeatedly changed the way the records were classified. The team must decide how much of the discovery can be shared without exposing private station data or making claims the evidence cannot support.

**Episode question:** Who benefits when independent records are made to look unrelated?

## 2. Cast

- **Rey Calder:** investigator and evidence custodian.
- **Elara Quinn:** technical analyst.
- **Dr. Lucia Varga:** remote contact from the Ucayali station.
- **Ana Quispe:** remote contact if introduced in E13.
- **Kenji Ashford:** remote analyst only.
- **Mara Voss:** appears through a recorded newsroom call; her physical location remains consistent with the travel timeline.
- **Mateo Ríos:** fictional Lima archive coordinator; careful, practical, and protective of public records.
- **Contractor liaison:** fictional representative who attempts to frame the archive gaps as routine administrative issues.

## 3. State contract

### Reads
- `STATION_TRUST`
- `RESONANCE_LESSON_DONE`
- `SECOND_MOTOR_LOCATED`
- `ARCHIVE_COPY`
- `STATION_REPORT_SENT`
- `CHANNEL_CONTAMINATED`
- `CONTAMINATION_EVIDENCE`
- `GARDEN_ALLY`
- `BRANNOCK_CAPTURED` and `BRANNOCK_ESCAPED`

### Writes

| State | Type | Values | Set condition | Consumers |
|---|---|---|---|---|
| `LIMA_RECORDS_MATCHED` | Boolean | true/false | Player compares all three independent records. | E15–E20. |
| `SIGNAL_SOURCE_CONFIDENCE` | Enum | `low`, `moderate`, `high_pattern_only` | Evidence synthesis; never means source identity is confirmed. | E15–E20. |
| `RELAY_AMENDMENT_FOUND` | Boolean | true/false | Player finds the archive classification amendment. | E15–E20. |
| `LIMA_DISCLOSURE` | Enum | `private_review`, `limited_public_summary`, `hold_pending_review` | Player selects the disclosure path with archive staff. | E15–E20. |
| `MARA_BRIEFED` | Boolean | true/false | Mara receives a consented and appropriately redacted briefing. | E17–E20. |

---

## 4. Scene breakdown

### C2-E14-S01 — THE CITY OF RECORDS
**Runtime:** 4 minutes  
**Location:** Lima public research archive  
**Objective:** Present the Ucayali authorization and request access to the relay records.  
**Checkpoint:** Autosave at the archive reception.

**Environment:** A modern public records center with a visitor desk, public terminals, and a reading room. The archive displays its access rules and privacy policy.

**Dialogue**

**MATEO:** Your request names three separate projects. I can help you compare public records. I cannot give you private staff data or restricted network diagrams.

**REY:** We are not asking for either. We want to know whether the same signal appears in records that were collected independently.

**ELARA:** And we will preserve the limits of what the records can prove.

**MATEO:** Then we can begin.

**Branch**
- If `STATION_TRUST>=1` and `STATION_REPORT_SENT=true`, Mateo receives the station's authorized review letter.
- If `ARCHIVE_COPY=none`, the team presents its own notes and asks Mateo to verify the public references independently.
- If `STATION_TRUST=-1`, Mateo limits access to public summaries until the station confirms consent.

**Gameplay:** The player checks the provenance labels on three archive entries and selects which are public, restricted, or require written consent.

---

### C2-E14-S02 — THREE RECORDS, ONE QUESTION
**Runtime:** 5 minutes  
**Location:** Public records reading room  
**Objective:** Compare the Nazca, Ucayali, and relay records.  
**Checkpoint:** Autosave before the comparison interface.

**Environment:** Three large screens show separate records. Their layouts differ because they were created by different institutions.

**Dialogue**

**KENJI (remote):** I normalized the time labels for comparison, but the original timestamps remain attached. Don't discard the originals.

**ELARA:** Good. Normalization helps us compare. It can also hide errors if we forget what was changed.

**REY:** The frequency is consistent. The timing is not.

**MATEO:** That happens in ordinary monitoring systems too. A recurring pattern is a reason to investigate, not a verdict.

**Gameplay: Evidence comparison**
The player matches:
- The recurring frequency band.
- The different recording intervals.
- The gaps in each dataset.

The game explains that noise, sensor calibration, and timestamp differences can affect interpretation. The player must select the statement that best matches the evidence: "A recurring pattern is present across independent records; its source is not established."

**State:** `LIMA_RECORDS_MATCHED=true`; `SIGNAL_SOURCE_CONFIDENCE=high_pattern_only` if the player preserves original timestamps and all three source records. Otherwise `moderate`.

---

### C2-E14-S03 — THE AMENDMENT
**Runtime:** 5 minutes  
**Location:** Archive amendment register  
**Objective:** Find who changed the records' classification and when.  
**Checkpoint:** Autosave at the amendment terminal.

**Environment:** A public change log lists document titles, amendment dates, and responsible departments. Personal names are redacted where required.

**Dialogue**

**MATEO:** The records were not deleted. Their categories were changed. That made them harder to find together.

**REY:** Was the change authorized?

**MATEO:** The register says it was approved. It does not tell us whether the reason was sound.

**ELARA:** We need the original request and the review note.

**KENJI (remote):** I found a reference to a contractor amendment. The same contractor appears in the Ucayali station's installation index.

**REY:** That's a connection between the paperwork. It is not proof the contractor created the signal.

**Gameplay:** The player assembles a timeline from four public amendment entries. The puzzle rewards correct ordering, not guessing a culprit.

**State:** `RELAY_AMENDMENT_FOUND=true` if the original classification and later amendment are both documented.

---

### C2-E14-S04 — THE CALL FROM THE RIVER
**Runtime:** 4 minutes  
**Location:** Archive meeting room; remote call to Ucayali  
**Objective:** Ask the station to confirm the scope of its authorization.  
**Checkpoint:** Autosave before the call.

**Dialogue**

**VARGA (remote):** I authorized the station records. I did not authorize staff names or unrelated community data to be shared.

**REY:** We will keep those out of the report.

**ANA (remote, if introduced):** The maintenance records are enough to show the second unit was listed. They do not show who approved the later changes.

**ELARA:** Then we state exactly that.

**KENJI (remote):** I can preserve a comparison copy for the team. The source records stay with their owners.

**Branch:** If `CHANNEL_CONTAMINATED=true`, Varga asks whether the downstream monitoring notice is still active. The player confirms the status without claiming the contamination source has been identified.

**Gameplay:** The player selects which record categories are included in the shared summary. Private staff data is excluded in every route.

---

### C2-E14-S05 — WHAT WE CAN SAY
**Runtime:** 5–6 minutes  
**Location:** Archive briefing room  
**Objective:** Choose the disclosure level and brief Mara if appropriate.  
**Checkpoint:** Autosave before the final decision.

**Dialogue**

**MARA (recorded call):** I can publish a documented pattern. I cannot publish an alien explanation because the records do not prove one.

**REY:** We have a repeated signal and a changed classification history.

**MARA:** Then that is what the public gets. The rest stays a question.

**ELARA:** If we overstate it, the next accurate report will be easier to dismiss.

**Player choice**
1. **Private independent review** — `LIMA_DISCLOSURE=private_review`. The evidence goes to a neutral review group.
2. **Limited public summary** — `LIMA_DISCLOSURE=limited_public_summary`. Publish the recurrence and amendment history, with caveats and redactions.
3. **Hold pending station review** — `LIMA_DISCLOSURE=hold_pending_review`. The team preserves the package and waits for the station's written confirmation.

If the player chooses either of the first two and consents to a journalist briefing, set `MARA_BRIEFED=true`. Otherwise false.

**Ending**

**MATEO:** You came here looking for a source.

**REY:** We found a pattern and a record of someone changing how it was filed.

**MATEO:** Sometimes that is the more useful discovery.

**KENJI (remote):** The contractor's next public contract review is in the regional coordination office. The date is on the register.

**ELARA:** Then we follow the money, but we keep the evidence separate from the theory.

**TITLE CARD:** **EPISODE 14 — A QUIET FREQUENCY**

---

## 5. Branch and continuity matrix

- Low `STATION_TRUST`: only public records and redacted summaries are available.
- High `STATION_TRUST`: the station's consent letter enables a full comparison package.
- `CONTAMINATION_EVIDENCE=partial`: Mara cannot describe the shipment as independently corroborated.
- `CONTAMINATION_EVIDENCE=corroborated`: the team can state that two records independently support the cargo route, without naming an unverified source.
- `BRANNOCK_CAPTURED=true`: any reference is to the custody record only.
- `BRANNOCK_ESCAPED=true` and not captured: his whereabouts remain unresolved; no character attributes the archive amendment to him without evidence.
- `GARDEN_ALLY=true`: the station can include the community-approved seed archive summary in its wider research context.

## 6. Accessibility and production standards

- All data comparisons include plain-language summaries.
- Original timestamps remain reviewable.
- No puzzle depends on color alone.
- Player may pause and revisit the evidence board.
- All remote dialogue is subtitled.
- No hacking, unauthorized access, or private-data exposure is used as a gameplay mechanic.

## 7. Accuracy and evidence standards

- Frequency recurrence is not source attribution.
- Archive reclassification is not automatically evidence of a conspiracy.
- The script distinguishes public records, consented records, and restricted information.
- The story does not claim that the 62 Hz pattern has a known real-world origin.

## 8. Status

This is a full narrative design draft. It does not claim that the episode is implemented, playable, tested, or performance-verified. No build, test, playthrough, QA, profiling, or store submission is authorized.


---


<!-- docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/EPISODE_15_TERMS_OF_RECOVERY.md -->

# SIGNAL BENEATH
## CHAPTER 2: THE GREEN ENGINE
## EPISODE 15: "TERMS OF RECOVERY"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 26–29 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Regional Coordination Office; Riverside Community Hall; Records Annex; temporary field reception point  
**Cast:** Rey Calder, Mara Voss, Elara Quinn, Juno Pike (remote call only), Kenji Ashford (remote support only), Dr. Imani Sayegh, Coordinator Tomas Vale, Consortium representative Adrian Kess, two community delegates  
**Learning objective:** Understand the difference between emergency recovery funding, public-interest research access, and exclusive control of community data.  
**Tone:** Institutional tension, grounded investigation, restrained mystery.  
**Continuity:** Follows Episode 14, "A Quiet Frequency." The independent records compared in Lima have established a recurring signal pattern, but not its origin.

---

## Dramatic premise

After the team documents a recurring signal across independent records, a regional recovery consortium offers money, equipment, and long-term support to communities affected by the Green Engine infrastructure. The offer is real enough to help people who need services restored. Its draft agreement, however, also requests broad access to environmental archives and an exclusive first right to interpret future signal-related findings.

Rey must help the local coordination office separate urgent public needs from the consortium's proposed research terms. The player is not asked to decide whether the consortium is wholly good or evil. Instead, the episode tests whether a useful offer can be made accountable, limited, and reversible.

**Player-facing objective:** Review the recovery proposal, hear the people affected by it, identify clauses that exceed the stated emergency purpose, and help the community representatives produce a response they can defend.

## Episode state contract

### Reads
- `CH2_E14_SIGNAL_PATTERN_CONFIDENCE`: `low | moderate | strong`
- `CH2_E14_LIMA_RECORDS_COPIED`: boolean
- `CH1_TEAM_TRUST`: existing Chapter 1 trust value; preserve without reset
- `CH1_VIKTOR_STATUS`: existing value; preserve without reset
- `CH1_BRANNOCK_CUSTODY`: existing value; do not infer escape from custody
- `CH1_BRANNOCK_ESCAPE`: existing value; independent of custody
- `CH2_E12_SEED_ARCHIVE_CONSENT`: `granted | limited | withheld`

### Writes
- `CH2_E15_RECOVERY_RESPONSE`: `negotiate | defer | reject_exclusive_terms`
- `CH2_E15_DATA_ACCESS_SCOPE`: `public_records_only | consent_limited | unresolved`
- `CH2_E15_COMMUNITY_TRUST`: integer 0–3
- `CH2_E15_CONSORTIUM_CHANNEL`: `open | conditional | closed`
- `CH2_E15_EVIDENCE_PACKET`: boolean

### Downstream consumers
Episode 16 reads the community trust, data-access scope, and consortium channel. Episode 17 may use the evidence packet as a source-checked lead for Mara, but it must not treat the consortium's claims as independently verified facts.

---

## Scene S01 — "An Offer on Paper"
**Location:** Regional Coordination Office  
**Duration:** 4 minutes  
**Objective:** Attend the proposal briefing and identify the stated purpose of the offer.

**Camera and sound:** A restrained handheld establishing shot follows a line of residents checking service-restoration notices. Inside, fluorescent hum and paper shuffling replace the score. The consortium's presentation is polished but not futuristic.

**Action:** Rey arrives with Elara. Mara is already reviewing the public agenda. Coordinator Vale introduces Adrian Kess, who presents the recovery package.

**Dialogue**

**VALE:** Thank you for coming. The consortium has offered emergency support for water monitoring, replacement service equipment, and community recovery grants.

**KESS:** We can move quickly. Our members have the funding and the technical capacity. We are not asking the region to wait for another committee cycle.

**ELARA:** What does "technical capacity" mean in this agreement? Field staff? Laboratory services? Ownership of the records?

**KESS:** Shared access. A coordinated archive. One reliable source of truth.

**MARA:** "Shared" is not a legal scope. Who can copy the records, publish findings, or refuse a request?

**KESS:** Those details are in the annexes.

**REY:** Then the annexes are part of the offer, not fine print outside it.

**VALE:** That's why this is a review meeting. No one is signing today.

**KESS:** We should be clear about the cost of delay. Some communities need help now.

**ELARA:** Urgency is a reason to define the emergency work precisely. It is not a reason to leave the data terms vague.

**Player interaction:** Inspect three presentation panels:
1. Emergency water-monitoring support.
2. Community service grants.
3. A proposed consolidated research archive.

The third panel unlocks a question marker: "Who controls the archive?"

**Choice A — Ask about the public-service timetable.**
- Rey: "Show us what can be delivered without the research agreement."
- Kess provides a separate preliminary service schedule.
- Sets a more constructive negotiation tone.

**Choice B — Ask who owns the records.**
- Rey: "Before we discuss access, identify the custodians and the rights they retain."
- Kess refers to the annex; Mara flags the omission.
- Adds a governance concern to the evidence packet.

**Choice C — Ask for the complete draft first.**
- Rey: "No decision is possible until every annex is available to the people affected."
- Vale pauses the presentation and requests the full draft.
- Slows the meeting but improves procedural clarity.

**Transition:** Vale authorizes a public review of the non-confidential proposal documents. The team proceeds to the Riverside Community Hall.

---

## Scene S02 — "What Recovery Means"
**Location:** Riverside Community Hall  
**Duration:** 5 minutes  
**Objective:** Hear how the proposed package affects different residents.

**Environment:** Folding chairs, a community noticeboard, repair schedules, and a quiet children's activity corner. No resident is reduced to a single opinion.

**Characters:** Rey, Mara, Dr. Sayegh, resident delegate Lila Moreno, resident delegate Farid Nouri.

**Dialogue**

**LILA:** The monitoring station matters. We want to know whether the water notices are based on current information. But we also need the clinic transport route restored.

**FARID:** My concern is the archive. Our community has kept these records for years. We gave copies to researchers because they promised to return the results.

**MARA:** Did they return them?

**FARID:** Some did. Some sent a summary that we couldn't check. One group stopped answering.

**DR. SAYEGH:** The consortium can fund new sampling and a shared archive. That could improve continuity. But the draft gives the consortium broad reuse rights.

**REY:** What would make the offer acceptable to you?

**LILA:** A clear list of services, dates, and a contact who can be held responsible.

**FARID:** We need copies of everything collected here. We should be able to withdraw permission for future research use.

**MARA:** And publication should distinguish community testimony from laboratory results. One cannot stand in for the other.

**Player interaction:** The player places four cards on a community priorities board:
- Immediate services.
- Local custody of original records.
- Consent for future research.
- Public access to verified findings.

No single ranking is mandatory. The board records the selected priorities and displays which interests may conflict.

**Choice A — Put immediate services first.**
- Lila appreciates the focus.
- Farid asks that the archive issue remain unresolved rather than quietly dropped.
- Trust +1 if the player later protects record custody.

**Choice B — Put record custody and consent first.**
- Farid supports the approach.
- Lila asks for a separate service timetable so urgent work does not stall.
- Trust +1 if the player preserves a parallel emergency channel.

**Choice C — Build a two-track proposal.**
- Separate emergency services from long-term research.
- Both delegates agree to review it, while warning that the consortium may refuse.
- Best basis for a balanced negotiation.

**Transition:** Dr. Sayegh invites Rey to inspect the public contract register at the Records Annex.

---

## Scene S03 — "The Annex"
**Location:** Records Annex  
**Duration:** 5 minutes  
**Objective:** Compare the public proposal with its attached clauses.

**Gameplay loop:** A document-comparison interface presents short excerpts from the proposal. The player matches each clause to its practical consequence. The activity is about reading scope, not legal advice.

**Documents**
- Clause 2: Emergency service support.
- Clause 5: Consolidated archive access.
- Clause 7: First publication window.
- Clause 9: Reuse of derived datasets.
- Clause 11: Termination and return of copies.

**ELARA:** Clause two is specific. It names equipment, service categories, and reporting dates.

**MARA:** Clause five is not. "Consolidated access" could mean read-only access, or it could mean a copy of every record.

**REY:** Clause seven gives them the first publication window. Does it give the communities a right to correct errors?

**ELARA:** Not in the version we have.

**MARA:** And clause nine lets derived datasets be reused beyond the recovery project. That's a separate purpose.

**KENJI (radio):** I checked the public version history you sent. The annex was added after the initial summary. I can't tell you why. I can confirm the posted copies differ.

**REY:** Good. Keep the comparison record. Don't guess at motive.

**KENJI:** Understood. I'll preserve the document timestamps and source links.

**Player interaction:** Identify three material differences:
1. Emergency services are separately itemized.
2. Data reuse is broader than the recovery purpose.
3. The publication window lacks a community correction process.

If the player misses a clause, Elara provides a hint based on the wording. No failure state blocks progression.

**Evidence classification:**
- The proposal text is **documented**.
- The residents' accounts are **attributed**.
- Whether the consortium intends to exploit the terms remains **unconfirmed**.

**Transition:** Rey and Mara prepare a concise list of questions for Kess.

---

## Scene S04 — "A Conditional Table"
**Location:** Regional Coordination Office, meeting room  
**Duration:** 5 minutes  
**Objective:** Negotiate a limited and accountable proposal.

**Dialogue**

**KESS:** You've marked up nearly every page.

**REY:** We separated the emergency services from the research rights. The services can proceed under a defined schedule.

**KESS:** The archive is what makes the package valuable. Without consolidated access, our analysts cannot compare the records.

**DR. SAYEGH:** Comparison does not require unrestricted ownership. A controlled research request can specify purpose, duration, and custodianship.

**KESS:** That adds administrative cost.

**MARA:** So does losing community trust. And the current draft does not explain how a community can correct a published error.

**KESS:** We can discuss a correction process.

**REY:** Then put it in writing. The community retains its originals. New research use requires consent. Findings are shared with the people who supplied the records. Emergency services are not conditional on agreeing to unrelated research terms.

**KESS:** I can't promise acceptance today.

**VALE:** You can take a clear counterproposal back to the consortium. The region can also seek other service partners.

**Player choice — Select the response path:**

**A. Negotiate a two-track agreement.**
- Emergency services proceed under a narrow schedule.
- Research access is consent-limited and time-bound.
- Sets `CH2_E15_RECOVERY_RESPONSE = negotiate`.
- Sets `CH2_E15_DATA_ACCESS_SCOPE = consent_limited`.
- Consortium channel = `conditional`.

**B. Defer pending independent review.**
- No research access is granted.
- A neutral review panel is requested before the next meeting.
- Sets response = `defer`.
- Data scope = `unresolved`.
- Consortium channel = `open`.

**C. Reject exclusive terms and seek alternatives.**
- The current draft is rejected, not all future cooperation.
- The region requests competing service proposals.
- Sets response = `reject_exclusive_terms`.
- Data scope = `public_records_only`.
- Consortium channel = `closed`.

**KESS (if A):** I will take the two-track proposal to the board. I cannot guarantee the answer.

**KESS (if B):** A review will take time. I will report that the region has not refused support, but has paused the data agreement.

**KESS (if C):** Then we will withdraw this version. I hope you have another route to fund the services.

**REY:** The people who need the services should not be used as leverage in a research negotiation.

**Transition:** The meeting ends without a signature. The decision is recorded in the public register.

---

## Scene S05 — "The Record That Travels"
**Location:** Temporary field reception point  
**Duration:** 3–4 minutes  
**Objective:** Assemble a source-labelled evidence packet for the next episode.

**Environment:** A modest public reception desk beside a service noticeboard. A local official confirms that the team may copy public documents. No restricted database is accessed.

**MARA:** We have the proposal, the version history, and the community's recorded priorities. We do not have proof of bad intent.

**ELARA:** We do have proof that the draft grants broader rights than the emergency work requires.

**REY:** Then that's what we say. No more, no less.

**JUNO (phone):** I can help compare the service schedule with the repair requests I see around the harbor, but don't put my notes in the research archive without asking.

**REY:** We won't. Your observations stay yours unless you choose otherwise.

**KENJI (radio):** I have the public document hashes and timestamps. The copies match the posted register.

**MARA:** That's useful. It proves which version we reviewed, not whether every statement in it is true.

**Player interaction:** Build the evidence packet by selecting:
- Proposal version and date.
- Exact clause excerpts.
- Community statements with consent status.
- A note distinguishing documented terms from unverified motive.

**Reward:** `CH2_E15_EVIDENCE_PACKET = true` if the packet includes provenance labels and consent boundaries. Otherwise false; progression still continues.

---

## Scene S06 — "A Different Kind of Cost"
**Location:** Riverside Community Hall, exterior at dusk  
**Duration:** 2–3 minutes  
**Objective:** Close the episode and establish the next human consequence.

**Dialogue**

**LILA:** So, are we getting the monitoring support?

**REY:** Not today. The service offer is still being discussed. The archive terms are not accepted.

**FARID:** That's not the answer I wanted. But at least no one signed away the records while we were outside.

**MARA:** I'll report that the offer exists and that its terms are under review. I won't call it a scandal.

**DR. SAYEGH:** The next question is what happens to communities while institutions negotiate.

A service notice is pinned to the board. Two nearby settlements have received different restoration estimates. The figures are incomplete and use different reporting periods.

**ELARA:** That's our next problem. The numbers look comparable, but they aren't measuring the same thing.

**REY:** Then we find out what each number means before we repeat it.

**Closing image:** Rey looks across the river toward a distant service point. A maintenance light blinks once, pauses, then repeats at a rhythm that resembles the documented pattern. The camera does not confirm a connection.

**End card:** EPISODE 15 COMPLETE.

---

## Branch and continuity notes

- The consortium is not established as an antagonist. Its draft contains broad terms; motive remains unproven.
- Residents retain agency. They may disagree about urgency and data governance without being portrayed as divided into heroes and obstacles.
- The player's response changes the next episode's available documents and community trust, not the basic fact that service needs remain.
- If the Chapter 1 seed archive consent was limited or withheld, Episode 15 dialogue acknowledges that the team has already learned not to treat access as ownership.
- Kenji remains remote-only.
- Juno appears only by phone and does not join the field team.
- No technical equipment is operated by the player.

## Production and accessibility notes

- All document comparisons must be keyboard, controller, and touch accessible.
- Never rely on color alone to distinguish clause categories; use icons and text labels.
- Provide readable document zoom and optional narration.
- Dialogue choices must remain visible long enough for mobile users.
- The community hall should feel lived-in without using identifiable real-world private records.
- This document is a narrative design script. It does not assert that the episode is implemented or playable.

## Research notes for production

During later research, verify the distinction between emergency procurement, data custodianship, informed consent, research reuse, and publication correction rights using authoritative public-sector and research-ethics sources. Do not present the fictional clauses as legal advice or as a description of any real consortium.


---


<!-- docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/EPISODE_16_THE_COST_OF_GREEN.md -->

# SIGNAL BENEATH
## CHAPTER 2: THE GREEN ENGINE
## EPISODE 16: "THE COST OF GREEN"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 25–29 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Riverside settlements; community service desk; public utility records room; elevated observation path; regional coordination office  
**Cast:** Rey Calder, Elara Quinn, Mara Voss, Dr. Imani Sayegh, Lila Moreno, Farid Nouri, local utility coordinator Nessa Cole, Kenji Ashford (remote support only), Juno Pike (remote call only)  
**Learning objective:** Read energy-allocation and service-restoration data responsibly; distinguish measured demand, available capacity, priority rules, and reported outages.  
**Tone:** Human-scale investigative drama, practical choices, restrained unease.  
**Continuity:** Directly follows Episode 15. The recovery consortium's offer remains conditional, deferred, or rejected according to the player's choice. Communities still need reliable services regardless of the negotiation outcome.

---

## Dramatic premise

Two settlements receive sharply different estimates for the restoration of essential services. A public dashboard appears to show that one community is being favored, but its figures mix different reporting periods and measure different things. Residents suspect that the Green Engine network is influencing allocation. The evidence does not yet support that conclusion.

Rey and the team must listen to residents, understand the public records, and help the utility coordinator explain what is known, what is missing, and what must be reviewed. The episode's central conflict is not a puzzle with a hidden villain: it is the real harm caused when incomplete information is presented as certainty.

**Player-facing objective:** Compare service reports, identify mismatched measures, document the lived impact of service interruptions, and produce a fair public summary that does not overstate what the evidence proves.

## Episode state contract

### Reads
- `CH2_E15_RECOVERY_RESPONSE`: `negotiate | defer | reject_exclusive_terms`
- `CH2_E15_DATA_ACCESS_SCOPE`: `public_records_only | consent_limited | unresolved`
- `CH2_E15_COMMUNITY_TRUST`: integer 0–3
- `CH2_E15_EVIDENCE_PACKET`: boolean
- `CH2_E12_SEED_ARCHIVE_CONSENT`: `granted | limited | withheld`
- Chapter 1 state values, including team trust and character availability; preserve all existing values.

### Writes
- `CH2_E16_SERVICE_DATA_QUALITY`: `incomplete | mixed_periods | reconciled_public_summary`
- `CH2_E16_COMMUNITY_IMPACT_LOG`: `basic | consent_checked | corroborated`
- `CH2_E16_PUBLIC_STATEMENT`: `measured | delayed | withheld`
- `CH2_E16_UTILITY_COOPERATION`: `strained | working | strong`
- `CH2_E16_SIGNAL_LINK_STATUS`: `unproven`

### Downstream consumers
Episode 17 reads the public statement and impact log when Mara assesses whether there is enough evidence for a report. Episode 18 may use the service corridor as a documentary lead, but no branch establishes a proven link between the Green Engine and unequal service allocation.

---

## Scene S01 — "Two Numbers"
**Location:** Community service desk  
**Duration:** 4 minutes  
**Objective:** Hear the dispute over different restoration estimates.

**Camera and sound:** Open on two printed notices side by side. One says "service recovery: 82%"; the other says "service recovery: 46%." The camera widens to show different dates and different categories in the footnotes.

**Dialogue**

**LILA:** The northern settlement says they're almost back to normal. Our notice says we're less than halfway there. People want to know why.

**FARID:** The notices were posted on the same day. That's what everyone sees.

**NESSA:** They were generated on the same day. They do not use the same reporting window. One is counting restored service points. The other is reporting household availability over a rolling period.

**REY:** So the numbers look comparable, but they answer different questions.

**NESSA:** Exactly. That does not mean the service difference is imaginary. It means the notices cannot explain it by themselves.

**MARA:** Has anyone published the definitions beside the figures?

**NESSA:** Not prominently enough. That's on us.

**ELARA:** We should not turn a reporting failure into an accusation before we understand the allocation records.

**FARID:** And we should not use a reporting failure as an excuse to ignore the people still waiting.

**REY:** Both points belong in the record.

**Player interaction:** Inspect the two notices and identify:
- Reporting period.
- Unit measured.
- Whether the figure is measured or estimated.
- Date of last update.

If the player selects a wrong field, Nessa explains the definition and allows another attempt.

**Transition:** The group travels to the public utility records room with Nessa's authorization.

---

## Scene S02 — "What the Dashboard Counts"
**Location:** Public utility records room  
**Duration:** 5 minutes  
**Objective:** Reconcile the meaning of the available public data.

**Environment:** A public-facing records terminal displays static exports and a printed glossary. No restricted controls are accessible.

**Dialogue**

**NESSA:** This table counts service points that have passed the local restoration check. It does not tell you how many hours each household received.

**ELARA:** This second table estimates availability by district. It uses a rolling seven-day window.

**REY:** Can we compare them?

**NESSA:** Not as if they were the same measure. We can put them beside each other if we label them correctly.

**MARA:** What about priority categories?

**NESSA:** Clinics, water service, and emergency communications have priority under the published continuity policy. Residential schedules depend on verified capacity and local repair status.

**FARID:** Who checks whether the policy is being applied fairly?

**NESSA:** The regional review office. But the latest public report is delayed.

**KENJI (radio):** I can help organize the public exports you provide. I can't see the utility's private systems, and I won't infer missing values.

**REY:** Good. We only use what the office has authorized us to review.

**Gameplay:** The player drags five labels onto the correct columns:
1. Demand estimate.
2. Available capacity.
3. Restored service points.
4. Household availability.
5. Reporting date.

Then the player flags two invalid comparisons. The interface shows why comparing unlike measures can create a false impression of a trend.

**Elara's hint:** "Ask what was counted, over what period, and for whom."

**Evidence result:** The dashboard's mismatch is **documented**. A deliberate allocation bias is **not established**.

**Transition:** Nessa agrees to a supervised visit to two public service points.

---

## Scene S03 — "The Hours People Live"
**Location:** Riverside settlements and public observation path  
**Duration:** 5 minutes  
**Objective:** Record service impacts with resident consent.

**Environment:** The route is an ordinary accessible public path. The team does not enter private homes without invitation. Utility staff remain responsible for all service equipment.

**Dialogue — first settlement**

**RESIDENT A:** We have power for most of the evening now. The notice says our area is restored, but it doesn't tell you how many interruptions we had last week.

**MARA:** May I record your account for the community impact log?

**RESIDENT A:** You can write it down. Don't use my name.

**REY:** We'll mark it anonymous and show you the summary before it is shared.

**Dialogue — second settlement**

**RESIDENT B:** The clinic transport schedule is still unreliable. The dashboard doesn't count the time people spend waiting for a ride.

**LILA:** That's what I want the report to say. A service can be technically available and still not be reachable.

**DR. SAYEGH:** We should distinguish infrastructure availability from practical access. Both matter, but they are not the same measure.

**FARID:** And don't make it sound as if one settlement is taking something away from the other.

**REY:** We won't. We need to understand the allocation rules and the lived impact without inventing a competition between neighbors.

**Player interaction:** Gather three consent-labelled observations:
- Interruption frequency as described by a resident.
- Access to essential services.
- Difference between published status and practical experience.

The player must choose whether each account is anonymous, attributed with permission, or excluded. Excluded accounts are not used in the final report.

**Optional dialogue if Episode 15 community trust is low:**

**FARID:** Last time, people heard promises and saw paperwork. Why should they give you another account?

**REY:** You don't have to. We can use the public records and leave your words out. If you do speak, you'll see how the account is represented before it goes anywhere.

If the player respects this boundary, trust can improve.

**Transition:** Elara asks Nessa to explain the public review process at the regional coordination office.

---

## Scene S04 — "The Allocation Rule"
**Location:** Regional coordination office, public briefing area  
**Duration:** 5 minutes  
**Objective:** Examine the published priority framework without operating infrastructure.

**Dialogue**

**NESSA:** The policy sets priority categories, but local restoration still depends on confirmed repairs, available capacity, and safety clearance.

**ELARA:** Can you show how exceptions are recorded?

**NESSA:** The public register lists approved exceptions and review dates. Some entries are delayed because the review office has not completed its reconciliation.

**MARA:** Then the public can see the policy, but not yet every decision made under it.

**NESSA:** Correct. I can provide the published register and a date for the next public update. I cannot disclose personal household records.

**REY:** We don't need private household details to ask whether the policy is being followed.

**FARID:** We need an answer about our service, not another chart.

**NESSA:** I can submit a district-level review request. It will not promise a particular result, but it creates a traceable response.

**Player choice — What should the team request?**

**A. A district-level allocation review.**
- Requests a review of whether the published priority rules were applied consistently.
- Sets utility cooperation to `working`.
- Does not claim wrongdoing.

**B. A public data glossary and corrected dashboard.**
- Focuses on making the reporting periods and measures clear.
- Sets service data quality toward `reconciled_public_summary`.
- Residents receive clearer information, but individual allocation questions remain open.

**C. Both requests, with a public response date.**
- Combines the review request and corrected reporting.
- If the player has documented community consent, cooperation becomes `strong`.
- Nessa warns that the combined process may take longer.

**NESSA:** I can commit to a response date for the public update. I cannot promise what the review will find.

**REY:** That's enough. A date we can hold you to is better than an answer no one can verify.

**Transition:** Mara asks whether she can quote the team's findings.

---

## Scene S05 — "The Sentence That Holds"
**Location:** Community service desk, late afternoon  
**Duration:** 4 minutes  
**Objective:** Prepare a statement that distinguishes known facts from unresolved questions.

**Dialogue**

**MARA:** I have room for one paragraph in tomorrow's community bulletin. What can we say with confidence?

**ELARA:** The two dashboard figures measure different things and use different reporting periods.

**NESSA:** The public priority policy exists. A district-level review has been requested, but its outcome is not available yet.

**FARID:** And the service interruptions are real to the people experiencing them.

**MARA:** The accounts are real testimony. They don't prove why the interruptions happened.

**REY:** Say both. The public deserves the impact and the limits of what we know.

**Player choice — Select the public statement:**

**A. Measured statement.**
"The published restoration figures use different measures and reporting periods and should not be compared directly. Residents have reported continuing interruptions and access difficulties. A district-level review and clearer public reporting have been requested. The cause of the differences has not yet been established."
- Sets `CH2_E16_PUBLIC_STATEMENT = measured`.
- Best evidence standard.

**B. Delay publication until the review returns.**
- Sets statement = `delayed`.
- Reduces immediate risk of overstatement but leaves residents without a public correction today.

**C. Withhold the statement and publish only the service request number.**
- Sets statement = `withheld`.
- Protects the team's limited evidence but gives less context to the community.

**MARA:** I can work with that. I won't turn uncertainty into a headline.

**JUNO (phone):** At the harbor, people keep asking whether the same allocation pattern reaches the coast. I can compare public repair notices, but I don't have the full picture.

**REY:** Don't guess. Keep the notices, and we'll follow the records when we have a route.

---

## Scene S06 — "Unproven"
**Location:** Elevated public observation path, sunset  
**Duration:** 2–3 minutes  
**Objective:** Close the episode and point toward the human cost behind the infrastructure trail.

**Dialogue**

**ELARA:** We found a reporting problem, a delayed review, and real service interruptions. We did not find proof that the signal controls allocation.

**REY:** But the people living with the interruptions shouldn't have to wait for a cosmic explanation before anyone takes them seriously.

**MARA:** That's the story. The system is complicated. The consequences aren't abstract.

**KENJI (radio):** The public record request has a reference number. I'll keep the document index ready from here.

**REY:** Stay on the line, Kenji. We'll need your eyes on the records, not your feet on the road.

**KENJI:** Copy that.

A distant maintenance light blinks. This time, it does not repeat the 62 Hz rhythm. The sound design lets the audience wonder whether the resemblance in Episode 15 was coincidence.

**ELARA:** We keep the signal in a separate evidence file. No connection until we can demonstrate one.

**REY:** Agreed.

**Closing image:** Mara folds the corrected dashboard glossary and places it beside the residents' service request number. The two documents are equally important.

**End card:** EPISODE 16 COMPLETE.

---

## Branch and continuity notes

- Episode 16 never proves that the Green Engine causes unequal service allocation.
- The consortium outcome from Episode 15 affects whether the team has a conditional research channel, but does not change residents' entitlement to public services.
- The community impact log records consent status and anonymity. No private household data is collected.
- The public statement is carefully worded. If delayed or withheld, Episode 17 must acknowledge that the team has not yet made a public claim.
- The utility coordinator is neither a villain nor an unquestioned authority. She is accountable for the records she can provide and candid about limits.
- Kenji remains remote-only. Juno remains remote-only in this episode.
- No player-controlled repair, switching, grid manipulation, or infrastructure operation occurs.

## Production and accessibility notes

- Present dashboard figures with text definitions, units, and reporting dates.
- Support screen-reader labels and scalable text.
- Never communicate data quality through color alone.
- All consent prompts must be explicit and reversible before publication.
- The observation path is accessible and remains within public areas; no dangerous terrain traversal is required.
- The episode's emotional stakes come from service reliability and trust, not disaster spectacle.

## Research notes for production

Before final production, verify the educational explanations of demand, capacity, availability, service restoration metrics, and public utility reporting against authoritative energy-system and public-sector sources. All numerical dashboard values in this episode are fictional examples and must be labelled as such in any production-facing UI.


---


<!-- docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/EPISODE_17_THE_WITNESS_PROBLEM.md -->

# SIGNAL BENEATH
## CHAPTER 2: THE GREEN ENGINE
## EPISODE 17: "THE WITNESS PROBLEM"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 26–29 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Tasila Records Office; regional press room; public archive reading room; riverside interview space  
**Cast:** Rey Calder, Mara Voss, Elara Quinn, Dr. Imani Sayegh, Nessa Cole, Lila Moreno, Farid Nouri, editor Celia Ward, Kenji Ashford (remote support only), Juno Pike (remote call only)  
**Learning objective:** Evaluate witness testimony, corroboration, source protection, and the difference between a credible account and a verified conclusion.  
**Tone:** Investigative drama, newsroom pressure, ethical choices.  
**Continuity:** Follows Episode 16. The service data mismatch remains unresolved as an allocation question. The team's public statement may be measured, delayed, or withheld.

---

## Dramatic premise

Mara receives a message from a former records contractor who claims that an old set of Green Engine documents was deliberately omitted from a public archive. The source offers a meeting but demands anonymity and asks Mara to publish the allegation immediately. The documents may be important, but their provenance is uncertain. Meanwhile, a local witness says they saw an unfamiliar figure near a service corridor—an account that could be relevant, mistaken, or unrelated.

The episode places Rey between two competing forms of pressure: the demand to publish quickly and the responsibility not to expose a source or misidentify an ordinary person. The team must establish what can be checked before any claim is repeated.

**Player-facing objective:** Help Mara assess the source, document provenance, and witness account; choose a safe verification path; and decide what information can responsibly enter the public record.

## Episode state contract

### Reads
- `CH2_E16_PUBLIC_STATEMENT`: `measured | delayed | withheld`
- `CH2_E16_COMMUNITY_IMPACT_LOG`: `basic | consent_checked | corroborated`
- `CH2_E16_SERVICE_DATA_QUALITY`: `incomplete | mixed_periods | reconciled_public_summary`
- `CH2_E15_EVIDENCE_PACKET`: boolean
- Existing Chapter 1 trust and character flags; preserve all values.

### Writes
- `CH2_E17_SOURCE_STATUS`: `unverified | identity_checked | corroborated_records`
- `CH2_E17_WITNESS_CONSENT`: `anonymous | attributed | declined`
- `CH2_E17_PUBLICATION_DECISION`: `publish_limited | hold_for_verification | decline_claim`
- `CH2_E17_SOURCE_SAFETY`: `protected | at_risk`
- `CH2_E17_ARCHIVE_LEAD`: boolean

### Downstream consumers
Episode 18 uses the archive lead only as a documentary logistics trail. No branch proves a conspiracy or identifies the unfamiliar figure as extraterrestrial.

---

## Scene S01 — "The Message"
**Location:** Tasila Records Office  
**Duration:** 4 minutes  
**Objective:** Review the source's initial claim without accepting it as fact.

**Camera and sound:** A quiet office after hours. A printer cycles in the background. Mara reads a message on a separate, offline review screen.

**Dialogue**

**MARA:** Someone contacted the newsroom. They say a records contractor handled an older Green Engine archive and that part of it never entered the public register.

**REY:** Do they name the records?

**MARA:** They describe a folder series and a transfer date. They want anonymity. They also want us to publish tonight.

**ELARA:** A specific description gives us something to check. It doesn't establish that the source had access or that the omission was deliberate.

**REY:** What do they want from us besides publication?

**MARA:** They want the original records returned to them. That's not something we can promise.

**ELARA:** We can verify public catalogue entries and document metadata. We should not accept or circulate private material with no provenance.

**MARA:** Agreed. I won't ask you to identify the source. I need help checking the claim.

**Player interaction:** Inspect the source message and tag:
- Specific, checkable details.
- Claims about motive.
- Requests that could compromise source safety.
- Materials not yet supplied.

**Choice A — Ask for a catalogue reference only.**
- Limits the request to information that can be checked publicly.
- Source status remains unverified.

**Choice B — Ask for a redacted inventory description.**
- Permits a safer description of the alleged documents.
- Adds a verification path, but no original files are accepted.

**Choice C — Decline the meeting until an editor approves a protocol.**
- Slows the investigation.
- Protects the newsroom's process and source safety.

**Transition:** Mara takes the proposed verification steps to her editor, Celia Ward.

---

## Scene S02 — "The Editor's Line"
**Location:** Regional press room  
**Duration:** 5 minutes  
**Objective:** Establish a verification and source-protection plan.

**Dialogue**

**CELIA:** I will not publish an accusation because someone says they have proof. What can we verify independently?

**MARA:** A catalogue series, a transfer date, and possibly a gap between the public index and the retention schedule.

**CELIA:** Good. We can check those without publishing a name. We do not promise anonymity we cannot technically or legally protect, and we do not collect more personal information than needed.

**REY:** Can the source meet in a public place with an editor present?

**CELIA:** Only after the source understands the limits and agrees. No covert recording. No pressure.

**ELARA:** And if the documents are authentic, they may still be incomplete or misinterpreted.

**CELIA:** Then the story says what they establish and what they don't.

**Player interaction:** Assemble a source protocol:
1. Confirm the source's claimed role through an independent, non-invasive record.
2. Request a public catalogue reference or redacted inventory.
3. Avoid collecting unrelated personal data.
4. Keep the source's identity separate from the public evidence packet.
5. Make no promise of absolute confidentiality.

If the player omits the limits of confidentiality, Celia explains that ethical protection requires honest boundaries.

**Transition:** The team checks the public archive index.

---

## Scene S03 — "The Missing Number"
**Location:** Public archive reading room  
**Duration:** 5 minutes  
**Objective:** Compare catalogue entries and retention records.

**Gameplay:** A searchable paper-and-screen catalogue. The player matches a folder series to its transfer record, then compares the public index with the published retention schedule.

**Dialogue**

**ELARA:** This series is listed. The next number is not.

**REY:** Does that prove a folder was removed?

**ELARA:** No. It could be unused, withheld under a lawful restriction, transferred under another reference, or simply misindexed.

**MARA:** The source said the folder existed.

**KENJI (radio):** I compared the public catalogue snapshots you sent. The index changed between two published versions. I can confirm the difference, not the reason.

**REY:** Preserve both versions and the dates. Don't label it a deletion.

**ARCHIVE CLERK:** The retention schedule has a review code for restricted records. I can explain the public process, but I can't open protected material for you.

**MARA:** That's enough to request a formal catalogue clarification.

**Player interaction:** Classify the evidence:
- Public index versions: **documented**.
- Source's claim of direct handling: **attributed**.
- Reason for the catalogue gap: **unknown**.
- Deliberate suppression: **unconfirmed**.

**Transition:** Mara receives permission to speak with the local witness who contacted the newsroom.

---

## Scene S04 — "A Face, Not an Answer"
**Location:** Riverside interview space  
**Duration:** 4–5 minutes  
**Objective:** Record a witness account without identifying a person from uncertain details.

**Dialogue**

**WITNESS:** I saw someone near the service corridor. They weren't wearing the utility uniform. I thought they were watching the gate.

**MARA:** When was this?

**WITNESS:** Late afternoon. I didn't check the time.

**REY:** How far away were you?

**WITNESS:** Across the road. There were vehicles passing.

**ELARA:** Did the person speak to you or touch anything?

**WITNESS:** No. I just saw them standing there.

**MARA:** Would you like your account to be anonymous, attributed, or not used?

**WITNESS:** Anonymous. I don't want people coming to my door.

**REY:** We won't try to identify the person from this description. It is an observation, not proof of what they were doing.

**Player interaction:** Choose the witness record:
- Anonymous, consented summary.
- Attributed account with explicit permission.
- Exclude the account.

A second optional prompt asks whether the witness wants to review the wording. If yes, the player shows a neutral summary for correction.

**Evidence note:** The account is **attributed** to a consenting witness but remains uncorroborated. It must not be used to identify or accuse any individual.

**Transition:** Mara receives a response to the archive clarification request.

---

## Scene S05 — "The Right to Wait"
**Location:** Regional press room  
**Duration:** 4 minutes  
**Objective:** Decide what can responsibly be published.

The archive office confirms that the two public catalogue versions differ and that a formal review is pending. It does not confirm removal, suppression, or the source's role.

**CELIA:** We have a verified catalogue difference. We do not have a verified explanation.

**MARA:** The source wants us to say the records were hidden.

**REY:** We can't say that.

**ELARA:** The witness account doesn't change the archive evidence. Keep the two matters separate.

**MARA:** Then the story is smaller than the source wanted.

**CELIA:** Smaller and defensible. We can publish the catalogue discrepancy, the review request, and the limits. We do not publish the witness description if it risks turning an ordinary person into a suspect.

**Player choice:**

**A. Publish a limited, source-checked report.**
- Reports the public catalogue difference and pending clarification.
- Does not identify the source or repeat the unverified allegation.
- Sets `CH2_E17_PUBLICATION_DECISION = publish_limited`.

**B. Hold publication until the formal review.**
- Protects against premature interpretation.
- Sets decision = `hold_for_verification`.

**C. Decline the allegation and publish no story about it.**
- The newsroom records the reason internally.
- Sets decision = `decline_claim`.

In every path, the source's identity remains outside the public evidence packet. If the player selected an unsafe protocol earlier, Celia corrects it before publication; no branch authorizes doxxing or intimidation.

**Transition:** Kenji sends a final note about the public transfer index.

---

## Scene S06 — "A Route on the Ledger"
**Location:** Tasila Records Office, exterior  
**Duration:** 2–3 minutes  
**Objective:** Close the episode with a traceable logistics lead.

**KENJI (radio):** The public transfer index lists a later shipment to a coastal terminal. The reference is incomplete, but the receiving office is named.

**ELARA:** That gives us a records request, not permission to enter a freight site.

**MARA:** And not proof the shipment contained anything unusual.

**REY:** We follow the paperwork first. If the record is wrong, we correct it.

**MARA:** The public report is ready if we chose to publish. If we held it, the review date is in the newsroom calendar.

**REY:** Either way, we don't turn a missing number into a monster.

**Closing image:** A freight ledger page is placed beside the catalogue comparison. A destination code points toward a coastal transfer corridor. The camera holds on the code, then cuts to black.

**End card:** EPISODE 17 COMPLETE.

---

## Branch and continuity notes

- The source's claim is never automatically validated.
- The archive gap is a documented catalogue discrepancy; the cause remains unknown until later evidence.
- The witness account is not a basis for identifying or pursuing a person.
- Mara retains editorial independence. Rey advises but does not control publication.
- If Episode 16's public statement was delayed or withheld, Mara notes that the newsroom has not yet reported on the service-data issue.
- The Episode 18 lead is a public logistics reference. It is not authorization to access private freight areas.
- Kenji remains remote-only. Juno remains remote-only.
- No hacking, covert recording, unlawful entry, or source intimidation occurs.

## Production and accessibility notes

- Source-protocol choices use plain-language explanations and do not rely on hidden legal jargon.
- Catalogue comparison supports keyboard, controller, and touch input.
- The witness scene avoids face-recognition mechanics or suspect selection.
- Anonymity status is visibly attached to every testimony record.
- This is a narrative design document, not an implemented or playable feature.

## Research notes for production

Verify newsroom source-protection practices, public archive catalogue processes, and evidence provenance using authoritative journalism and archival guidance. The fictional source protocol must not be presented as legal advice.


---


<!-- docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/EPISODE_18_COASTAL_TRANSFER.md -->

# SIGNAL BENEATH
## CHAPTER 2: THE GREEN ENGINE
## EPISODE 18: "COASTAL TRANSFER"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 25–29 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Regional passenger terminal; public freight records office; coastal transit town; authorized terminal visitor center  
**Cast:** Rey Calder, Mara Voss, Elara Quinn, Juno Pike, Nessa Cole (remote records contact), terminal liaison Omar Reyes, freight clerk Talia Chen, Kenji Ashford (remote support only)  
**Learning objective:** Understand chain of custody, freight manifests, transfer records, and the limits of inferring cargo contents from logistics metadata.  
**Tone:** Road mystery, procedural investigation, coastal atmosphere.  
**Continuity:** Follows Episode 17. The public transfer index points toward a coastal terminal. The team has no authority to enter restricted freight areas or interfere with cargo operations.

---

## Dramatic premise

A public transfer record connects the older Green Engine archive to a coastal terminal used by several regional service contractors. The record does not reveal the cargo's contents, and the terminal handles ordinary equipment as well as research materials. Rey, Mara, Elara, and Juno travel to the coastal transit town to request a lawful explanation of the transfer chain.

At the terminal, the team discovers that the same contractor code appears on several unrelated shipments. One record is incomplete, but the missing information may be a routine clerical issue. The episode turns on whether the team can resist treating a logistics pattern as proof of a secret operation.

**Player-facing objective:** Follow the public transfer references, obtain authorized explanations, document what the freight records do and do not establish, and identify a legitimate next contact in Vespera Bay.

## Episode state contract

### Reads
- `CH2_E17_ARCHIVE_LEAD`: boolean
- `CH2_E17_PUBLICATION_DECISION`: `publish_limited | hold_for_verification | decline_claim`
- `CH2_E17_SOURCE_SAFETY`: `protected | at_risk`
- `CH2_E15_RECOVERY_RESPONSE`: existing value
- Existing Chapter 1 continuity flags; preserve all values.

### Writes
- `CH2_E18_TRANSFER_RECORD_STATUS`: `partial | corroborated_public_chain | unresolved`
- `CH2_E18_TERMINAL_ACCESS`: `visitor_center_only | records_office_authorized`
- `CH2_E18_JUNO_TRUST`: integer 0–3
- `CH2_E18_VESPERA_LEAD`: `service_contract | repair_contact | no_lead`
- `CH2_E18_CARGO_CONTENTS`: `unknown`

### Downstream consumers
Episode 19 introduces Juno's local repair contacts and a harbor dispute. The transfer chain may provide a lead to a Vespera Bay service contractor, but never establishes that a particular shipment contained alien technology.

---

## Scene S01 — "The Passenger Route"
**Location:** Regional passenger terminal  
**Duration:** 3–4 minutes  
**Objective:** Establish travel continuity and review the public transfer reference.

**Camera and sound:** Morning departures board, rolling luggage, distant gulls from the coast. The team travels as passengers. No unexplained jump from the inland region to the coast.

**Dialogue**

**MARA:** The transfer index names a coastal receiving office. It doesn't name the cargo.

**ELARA:** And the contractor code appears in several public records. That's not unusual by itself.

**JUNO:** I know the terminal district. A lot of repair suppliers use that route. If we're going there, I can help identify which public office handles service contractors.

**REY:** You know the area. You don't have to join this investigation if it puts your work at risk.

**JUNO:** I'm choosing to come. But I'm not opening doors or calling in favors that could cost someone their job.

**MARA:** Fair. We ask questions in the open.

**KENJI (radio):** I have the public references organized. I'll remain on remote support and keep the record index. If you send me a document, include where it came from.

**Player interaction:** Select the correct travel document and destination office from the public transfer index. This is a navigation task, not a timed chase.

**Transition:** The team arrives in the coastal transit town.

---

## Scene S02 — "The Code on the Crate"
**Location:** Public freight records office  
**Duration:** 5 minutes  
**Objective:** Ask for an explanation of the contractor and transfer codes.

**Dialogue**

**TALIA:** That contractor code is used by the regional maintenance consortium. They move pumps, filters, replacement parts, archive boxes, and ordinary office supplies.

**REY:** Can you confirm what was on this transfer?

**TALIA:** Not from the public index. The record has a receiving reference, but the itemized manifest isn't public. I can explain the status field.

**ELARA:** What does "received pending reconciliation" mean?

**TALIA:** The receiving office acknowledged the transfer, but the two offices hadn't matched their copies when this snapshot was generated.

**MARA:** So it doesn't mean missing cargo.

**TALIA:** Correct. It means the paperwork wasn't reconciled at that point.

**JUNO:** I recognize the contractor's service label. They handle a lot of legitimate repair work around the coast.

**REY:** Does that tell us what this shipment carried?

**JUNO:** No. It tells us who moved it, not what was inside.

**Player interaction:** Match four logistics terms to their meanings:
- Sender.
- Carrier.
- Receiving office.
- Reconciliation status.

The player must reject the inference "contractor code = cargo identity."

**Evidence classification:**
- Contractor code use: **documented**.
- Receiving-office acknowledgement: **documented**.
- Exact cargo contents: **unknown**.
- Connection to the Green Engine's origin: **unproven**.

**Transition:** Talia directs the team to the authorized visitor center for a public explanation of terminal procedures.

---

## Scene S03 — "Beyond the Line"
**Location:** Authorized terminal visitor center  
**Duration:** 4 minutes  
**Objective:** Understand the public boundary between visitor access and restricted freight operations.

**Environment:** Large windows overlook distant loading areas. The team remains inside the visitor center. Staff conduct all operations.

**Dialogue**

**OMAR:** Visitors can view the public information boards and request records through the office. The loading area is restricted to authorized personnel.

**REY:** We don't need to enter it. We need to know which public record can answer the transfer question.

**OMAR:** The receiving office can confirm whether the reference was reconciled. It cannot disclose another client's private manifest.

**MARA:** Can the client authorize a release?

**OMAR:** Yes, through the formal process. If the records relate to a public contract, some fields may already be available in the procurement register.

**ELARA:** Then we'll follow that route.

**JUNO:** People around here sometimes see a sealed container and invent a story about it. Most of the time it's a pump or spare parts.

**REY:** And sometimes a record is worth following. We just don't get to fill in what it doesn't say.

**Player interaction:** Inspect a visitor map and identify:
- Public viewing zone.
- Records request desk.
- Restricted loading boundary.
- Emergency information point.

No entry into restricted zones is possible or required.

**Transition:** Omar provides the public procurement reference for the contractor's service framework.

---

## Scene S04 — "The Ordinary Explanation"
**Location:** Coastal transit town, public procurement kiosk  
**Duration:** 5 minutes  
**Objective:** Compare the transfer reference with the public contract record.

**Dialogue**

**ELARA:** The contractor's public contract covers routine maintenance deliveries across several districts.

**MARA:** That explains why the code appears in unrelated shipments.

**JUNO:** It also means the company has a legitimate reason to be in Vespera Bay. They service a number of harbor businesses.

**REY:** Do we have a named contact?

**JUNO:** I know a repair supervisor who handles public service requests. I can ask whether they're willing to speak. I won't share private work orders without permission.

**MARA:** That's a clean lead.

**KENJI (radio):** The public contract and transfer index are consistent on the contractor identity. The itemized contents remain unavailable.

**ELARA:** We can close the cargo question as unknown. We shouldn't keep it alive just because it sounds mysterious.

**Player interaction:** Assemble a chain-of-custody timeline using:
1. Public transfer index snapshot.
2. Receiving office status.
3. Public contractor framework.
4. Date of the team's records request.

The timeline should show what is known at each stage and where the record stops.

**Choice A — Request a formal reconciliation confirmation.**
- Strongest documentation.
- May take additional time.

**Choice B — Ask the public contract office for the named service contact.**
- Opens a practical Vespera Bay lead.
- Does not resolve cargo contents.

**Choice C — Close the freight inquiry and move on.**
- Avoids over-investigation.
- The team reaches Vespera Bay through the repair contact only if Juno volunteers one.

**Transition:** The team prepares to leave for Vespera Bay.

---

## Scene S05 — "A Local Introduction"
**Location:** Coastal town café near the passenger terminal  
**Duration:** 4 minutes  
**Objective:** Decide how Juno will introduce the team to his Vespera Bay contact.

**Dialogue**

**JUNO:** I can message a repair supervisor in Vespera Bay. Their name is Sera Holt. They manage public maintenance requests near the harbor.

**REY:** What should they know about why we're asking?

**JUNO:** That we're tracing a public service contract. Not that we're chasing a theory about alien cargo.

**MARA:** Agreed. We don't need to put an unverified claim in someone's inbox.

**ELARA:** Ask whether Sera is willing to meet. Don't send their work records or personal details.

**Player choice:**

**A. Request a short public meeting about the service contract.**
- `CH2_E18_VESPERA_LEAD = service_contract`.
- Juno trust increases if the player respects his boundaries.

**B. Ask only for a public repair contact.**
- `CH2_E18_VESPERA_LEAD = repair_contact`.
- A slower but lower-pressure introduction.

**C. Do not use Juno's contact.**
- `CH2_E18_VESPERA_LEAD = no_lead`.
- Juno's trust remains unchanged; he is not punished for declining.

**JUNO (if A or B):** I'll send the message. If Sera says no, that's the end of it.

**REY:** Understood.

**Transition:** A reply arrives before the team boards the passenger service.

---

## Scene S06 — "The City Ahead"
**Location:** Coastal passenger terminal, departure platform  
**Duration:** 3 minutes  
**Objective:** Close the episode and set up the Vespera Bay arrival.

**Dialogue**

**MARA:** The records don't give us a hidden cargo. They give us a contractor with a legitimate service framework.

**ELARA:** Which is still useful. It shows how the infrastructure network touches ordinary businesses.

**REY:** That's where we go next. Not after a container. After the people who keep the city working.

**JUNO:** Vespera Bay is full of people who fix things no one notices until they stop working.

**KENJI (radio):** I'll keep the public record trail ready. Send me the receiving-office response when it arrives.

**REY:** We will. Stay remote, keep the sources labelled, and don't chase anything outside the documents.

**KENJI:** Copy.

The passenger service pulls away. On the route display, the destination changes to VESPERA BAY. The score introduces a new coastal motif, distinct from the earlier inland themes.

**Final message on Juno's phone:** "Sera: I can meet you tomorrow at the public repair desk. Bring the contract reference, not private work orders."

**End card:** EPISODE 18 COMPLETE.

---

## Branch and continuity notes

- The episode establishes a lawful documentary route to Vespera Bay.
- The exact cargo contents remain unknown in every branch.
- The contractor's presence is not evidence of a conspiracy or extraterrestrial involvement.
- Juno's contact is introduced through consent and professional boundaries. If the player declines, Episode 19 uses a public harbor service notice to establish the next lead.
- The source from Episode 17 is not contacted or exposed.
- Kenji remains remote-only.
- No restricted freight area is entered, no cargo is touched, and no terminal operation is interrupted.

## Production and accessibility notes

- The logistics timeline uses clear labels and supports touch, controller, and keyboard input.
- Terminal signage must be readable at mobile scale.
- The visitor-center scene uses windows and distant activity for atmosphere; the player never controls or interferes with freight equipment.
- No time pressure is applied to records interpretation.
- This document is a narrative design script, not evidence of implementation.

## Research notes for production

Verify the educational treatment of bills of lading, manifests, receiving acknowledgements, chain of custody, and public procurement records with authoritative logistics and public-records sources. Fictional contractor codes and shipment references must not resemble active real shipment identifiers.


---


<!-- docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/EPISODE_19_A_FACE_IN_THE_CROWD.md -->

# SIGNAL BENEATH
## CHAPTER 2: THE GREEN ENGINE
## EPISODE 19: "A FACE IN THE CROWD"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 26–29 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Vespera Bay Harbor; public repair desk; Juno's workshop; harbor market promenade; municipal service records kiosk  
**Cast:** Rey Calder, Juno Pike, Mara Voss, Elara Quinn, Sera Holt, dockworker Mateo Ruiz, harbor coordinator Niko Bell, Kenji Ashford (remote support only), Vael (brief distant appearance; no direct conversation)  
**Learning objective:** Understand how maintenance records, firsthand observations, and independent corroboration differ; identify how a city's infrastructure depends on ordinary workers and public accountability.  
**Tone:** Coastal urban mystery, character-led introduction, quiet unease.  
**Continuity:** The team arrives in Vespera Bay following the public contractor records in Episode 18. Juno's contact path depends on the player's choice, but the episode's central harbor investigation remains available.

---

## Dramatic premise

The team reaches Vespera Bay and meets Sera Holt, a public repair supervisor who explains that the harbor's service network is maintained through a patchwork of municipal crews and independent contractors. A dispute over a delayed repair request reveals that several maintenance records use the same contractor reference, but do not describe the same work.

Juno is introduced on his own terms: he is a skilled mechanic with a reputation to protect and a life beyond the investigation. While Rey and Mara follow the public records, a dockworker reports seeing an unfamiliar person near an inactive service lane. A distant figure appears briefly in the crowd, but the team cannot establish who it is or why it is there.

**Player-facing objective:** Meet the harbor repair contacts, reconcile a public maintenance record, earn Juno's trust through respectful collaboration, and decide whether the distant sighting merits a carefully limited follow-up.

## Episode state contract

### Reads
- `CH2_E18_TRANSFER_RECORD_STATUS`: `partial | corroborated_public_chain | unresolved`
- `CH2_E18_VESPERA_LEAD`: `service_contract | repair_contact | no_lead`
- `CH2_E18_JUNO_TRUST`: integer 0–3
- `CH2_E17_PUBLICATION_DECISION`: `publish_limited | hold_for_verification | decline_claim`
- Chapter 1 trust and character flags; preserve all existing values.

### Writes
- `CH2_E19_JUNO_TRUST`: integer 0–3
- `CH2_E19_HARBOR_RECORD_STATUS`: `incomplete | reconciled | disputed`
- `CH2_E19_WITNESS_ACCOUNT`: `not_taken | anonymous_unverified | corroborated_limited`
- `CH2_E19_DISTANT_FIGURE`: `unidentified`
- `CH2_E19_VAEL_TRACE`: boolean

### Downstream consumers
Episode 20 uses the harbor records and Juno's trust level to establish a credible route to a restricted civic site. The distant figure remains unidentified until the private meeting with Vael, and even then the story does not claim that every prior sighting was the same individual.

---

## Scene S01 — "The Repair Desk"
**Location:** Vespera Bay Harbor, public repair desk  
**Duration:** 4 minutes  
**Objective:** Meet Sera Holt and establish the local maintenance context.

**Camera and sound:** The city opens in layers: gulls, cargo cranes in the distance, ferry announcements, bicycle bells, and workshop tools. A wide harbor view gives way to a busy public repair desk. The player remains in public areas.

**Dialogue**

**SERA:** Juno. You said you'd bring someone asking about the service contract.

**JUNO:** Rey Calder. This is Mara Voss and Elara Quinn. They're following a public records trail. No one is asking you to share private work orders.

**SERA:** Good. I don't share those. The public contract covers a lot of routine work: lighting, drainage checks, power cabinets, and service access.

**REY:** We found the same contractor code on several transfer records.

**SERA:** That's normal. One contractor can handle different jobs. The code tells you who is responsible for the contract, not what every delivery contains.

**MARA:** Are the repair requests public?

**SERA:** Some summary fields are. Personal details and security-sensitive site information aren't. I can show you the public register.

**ELARA:** We only need to compare the published status with the public service schedule.

**JUNO:** And we need to keep this from turning into a rumor about every sealed container in the harbor.

**REY:** Agreed.

**Branch dialogue:**
- If `CH2_E18_VESPERA_LEAD = service_contract`, Sera has the meeting reference ready.
- If `repair_contact`, Sera confirms the introduction through Juno.
- If `no_lead`, Rey and Mara approach through the public desk queue; Sera agrees to help because the request is public and properly scoped.

**Transition:** Sera directs the team to a public maintenance noticeboard.

---

## Scene S02 — "The Work Behind the Map"
**Location:** Harbor public maintenance noticeboard  
**Duration:** 4–5 minutes  
**Objective:** Match repair requests to their published status.

**Dialogue**

**SERA:** These are district-level summaries. The same work order can appear in the contractor report and the municipal service report because they describe different steps.

**MARA:** One says "assigned." The other says "awaiting inspection."

**ELARA:** Assignment is not completion. Inspection is not the same as repair.

**REY:** Can we follow one example from request to closure?

**SERA:** A public lighting request is fine. We won't open the detailed record for a private business.

**Player interaction:** Arrange the public repair stages:
1. Request received.
2. Work assigned.
3. Work completed by authorized crew.
4. Inspection recorded.
5. Public status updated.

The player compares two summaries and identifies the difference between "assigned" and "verified complete."

**JUNO:** That's why people think the system is lying. They see "assigned" and assume someone has fixed it.

**SERA:** Sometimes the status language is too technical. That's something we can improve.

**MARA:** Can we quote that?

**SERA:** You can quote the public process. Ask me before using my name.

**Evidence classification:** The status mismatch is **documented**. Deliberate falsification is **not established**.

**Transition:** A repair dispute draws the group toward Juno's workshop.

---

## Scene S03 — "Juno's Terms"
**Location:** Juno's workshop  
**Duration:** 5 minutes  
**Objective:** Establish Juno's agency, expertise, and boundaries.

**Environment:** A working neighborhood workshop: organized tools, customer tags, old harbor maps, and a half-restored service cart. No active dangerous machinery is operated during gameplay.

**Dialogue**

**JUNO:** Before you ask, I don't have a secret map of the harbor. I have years of repair tickets and a memory for which promises were kept.

**REY:** That's more useful than a secret map.

**JUNO:** Maybe. But I won't let this investigation turn my customers into suspects.

**MARA:** We can keep your customer records out of the story.

**JUNO:** And I choose which public details I share. My workshop is not your evidence locker.

**ELARA:** Understood. We can work from the public repair summaries and your general knowledge of the district.

**JUNO:** There's a service lane near the old ferry offices that appears on three public maintenance maps. The maps disagree about who maintains it. That could be a simple contract boundary problem.

**REY:** Or a records issue worth checking.

**JUNO:** Exactly. Not a conspiracy. A question.

**Player interaction:** Review a simplified public harbor map. The player identifies overlapping maintenance zones and marks the disputed service lane. No private customer data appears.

**Choice A — Ask Juno to lead the public-record review.**
- Respects his local expertise.
- Juno trust +1.

**Choice B — Ask Sera to clarify the contract boundary first.**
- Keeps the inquiry procedural.
- Juno trust unchanged; Sera cooperation improves.

**Choice C — Push Juno to share his customer notes.**
- Juno refuses.
- Trust -1, and she states the boundary clearly.
- The scene continues using public documents.

**JUNO:** If you want my help, treat my work and my customers with respect. That's not negotiable.

**Transition:** The team returns to the harbor promenade to meet a dockworker who requested to speak with Mara.

---

## Scene S04 — "Someone by the Lane"
**Location:** Harbor market promenade  
**Duration:** 4 minutes  
**Objective:** Record a limited observation without identifying a stranger.

**Dialogue**

**MATEO:** I saw someone near the inactive service lane. They weren't with the repair crew. I thought they were waiting for someone.

**MARA:** Did you speak to them?

**MATEO:** No. They were too far away. People were moving around. I can't tell you what they looked like beyond a coat and a bag.

**REY:** Do you know when it happened?

**MATEO:** Near the end of my shift. I didn't check the clock.

**ELARA:** Then we should record the uncertainty. We can't identify someone from that.

**MARA:** Would you like your account anonymous?

**MATEO:** Yes. I don't want trouble at work.

**JUNO:** The service lane is public from this side. We can look at the public map. We don't need to follow anyone.

**Player interaction:** Choose the witness record:
- Anonymous, consented account.
- Decline to record.
- Ask for a follow-up through a public contact channel.

The player then reviews a public map showing the service lane's status. A distant person crosses the far side of the promenade for a moment, partially obscured by ordinary foot traffic. No face, identifying marker, or suspicious behavior is shown.

**MARA:** Did you see that?

**REY:** I saw someone cross the promenade. That's all.

**ELARA:** Don't connect that person to Mateo's account.

**JUNO:** There are hundreds of people in this harbor.

**Transition:** The team requests the public status of the inactive service lane.

---

## Scene S05 — "A Light That Should Be Off"
**Location:** Municipal service records kiosk and public promenade  
**Duration:** 4 minutes  
**Objective:** Check the public status of the service lane.

**Dialogue**

**SERA (phone):** The lane is listed as inactive pending a routine inspection. The public lighting schedule should show the status.

**ELARA:** It shows one maintenance light marked active.

**REY:** Is that unusual?

**SERA:** Not necessarily. Some safety lighting remains active while a lane is closed. The map legend explains that, but the summary doesn't.

**JUNO:** That's another language problem. "Inactive lane" doesn't mean every light is off.

**MARA:** Could the active light explain the witness seeing someone?

**ELARA:** It doesn't explain the person. It explains why the lane isn't completely dark.

**Player interaction:** Compare the lane status with the lighting legend. Select the only defensible conclusion:
- "The lane is closed to routine access; safety lighting may remain active."
Incorrect options imply that the light proves an unauthorized presence; those are rejected with a short explanation.

**Choice — Follow-up path:**
- Request a public clarification from Sera.
- Preserve the discrepancy as a note for later.
- Close the matter as adequately explained.

The player cannot pursue or identify the distant figure.

**Transition:** Juno receives a message from an unknown sender using a short, prearranged phrase. He asks Rey to wait before opening it.

---

## Scene S06 — "The Harbor Keeps Its Own Secrets"
**Location:** Juno's workshop, evening  
**Duration:** 3 minutes  
**Objective:** Close the episode and establish the private meeting route.

**Dialogue**

**JUNO:** That message came through a contact I trust. They say there's a person who wants to speak with Rey. No public meeting, no crowd.

**MARA:** Who is it?

**JUNO:** They didn't give a name. They asked whether Rey is still following the signal records.

**ELARA:** We should not go anywhere without knowing the basic conditions and who is arranging it.

**REY:** Ask for a public meeting point and a clear confirmation. No pressure, no surprise visit.

**JUNO:** Already sent. The reply says a municipal service room after hours, with a local custodian present. The site is restricted during normal operations, but the meeting can be authorized.

**MARA:** Is this connected to the figure at the lane?

**REY:** We don't know. We won't pretend we do.

A final message appears: "Tomorrow. Bring the signal record. Come prepared to listen."

**JUNO:** Whatever this is, it's not a repair call.

**Closing image:** The harbor lights come on in a measured sequence. One distant light holds a fraction longer than the others. Cut to black.

**End card:** EPISODE 19 COMPLETE.

---

## Branch and continuity notes

- Juno is an independent character with boundaries, work, and agency. He is not a disposable quest-giver.
- The public repair discrepancy is a records and communication issue unless later evidence establishes more.
- Mateo's account remains anonymous and unverified. It is not linked to Vael.
- The distant figure is unidentified in every branch.
- The Episode 20 meeting is authorized by a local custodian; no break-in or forced access occurs.
- If Juno trust is low, he provides only the public meeting confirmation and does not personally accompany Rey.
- Kenji remains remote-only.

## Production and accessibility notes

- Harbor map overlays must label contract zones and safety-light symbols with text, not color alone.
- The workshop contains no player-operated machinery.
- Witness choices must explain anonymity and consent in plain language.
- The distant figure is an atmospheric beat, not a target or tracking objective.
- This script describes intended narrative content, not implemented systems.

## Research notes for production

Verify public maintenance status terminology and contractor reporting concepts against authoritative municipal procurement and infrastructure-maintenance sources. Keep all Vespera Bay organizations and records fictional.


---


<!-- docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/EPISODE_20_SIGNAL_BENEATH_THE_CITY.md -->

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


---
