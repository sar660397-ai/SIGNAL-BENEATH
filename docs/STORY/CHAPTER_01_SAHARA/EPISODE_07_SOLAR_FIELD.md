# SIGNAL BENEATH
## CHAPTER 1: SAHARA
## EPISODE 7: "Solar Field"

**Version:** 1.2 — Continuity, Science, and Safety Revision  
**Platforms:** Windows PC and Android
**Target Rating:** Final rating to be determined by each storefront  
**Estimated Runtime:** 25–28 minutes  
**Learning Objective:** Explain the photovoltaic effect. The player arranges the stages that convert light into electrical energy and distinguishes photon energy from brightness.  
**Tone:** Bright, exposed, and tense. The open field offers little shelter, making every distant movement feel close.

**Content Note:** This episode includes fictional infrastructure sabotage and a power emergency. It avoids detailed electrical repair, bypass, or sabotage instructions and non-graphic depictions of violence.

---

## CONTINUITY FLAGS

### Flags read

- `NETWORK_ACTION` (E05): `warn`, `false_order`, or `shutdown`. Determines the network's posture and how quickly its people react to the investigation.
- `BRANNOCK_ESCAPED` (E05): If true, a Brannock contact has access to the solar field's administrative network.
- `VIKTOR_SOLO` (E03): If true, Viktor is absent from the field. Elara leads the substation approach, and Viktor appears only by radio.
- `VIKTOR_LEADS` (E03): If true and `VIKTOR_SOLO` is false, Viktor may accompany Rey.
- `CASE_ROUTE` (E06): `official`, `independent`, or `silent`. An official route provides an authorized technical liaison; an independent route provides a university observer but no government authority; a silent route provides no outside assistance.
- `REINHARDT_ALLY` (E06): If true, Reinhardt may provide a documentary statement through the appropriate channel. If false, her position remains unresolved; do not treat her as hostile or fabricate testimony.

### Flags defined

- `ROW_14_SABOTAGED` — True if the player confirms the discrepancy and documents deliberate damage to Row 14.
- `CONTRACTOR_ESCAPED` — True if at least one contractor leaves before the team can identify them.
- `SANDLINE_LINK` — `confirmed` or `unconfirmed`.
- `PHOTON_LESSON_DONE` — True after the player completes the photovoltaic learning sequence.
- `NADIR_TESTIFIES` — True if Nadir is safe, able, and willing to provide a statement.
- `FEED_SOURCE` — `town`, `split`, or `lockdown`.

### State integrity

- `CONTRACTOR_ESCAPED` is a Boolean outcome and must be set in every route through Scene 2.
- `SANDLINE_LINK` is `confirmed` only if the player documents the visible Sandline mark or obtains an independently corroborated record. Otherwise it is `unconfirmed`.
- `ROW_14_SABOTAGED` records a confirmed finding, not an assumption based only on a dashboard discrepancy.
- `NADIR_TESTIFIES` is true only if Nadir is safe and later agrees to speak. His ability to testify must not be determined by a timed physical rescue mechanic.
- `FEED_SOURCE` must always be set to one of its three valid values.
- Episode 8 reads `SANDLINE_LINK`, `FEED_SOURCE`, and `CONTRACTOR_ESCAPED`.
- Episode 9 reads `NADIR_TESTIFIES`.
- Chapter 2 reads `FEED_SOURCE`.

---

# C1-E07-S01: THE PLATEAU
**Estimated Duration:** 4 minutes  
**Objective:** Survey the solar field and identify an output discrepancy.  
**Location:** Tasila Solar Field, a 40-hectare photovoltaic plant on the desert plateau north of town. Later morning, following Episode 6's clinic handoff.  
**Checkpoint:** Autosave at the public field entrance.

### Environment

Rows of dark-blue photovoltaic panels stretch across the plateau. Steel supports hold them at a consistent angle. Cable routes run beneath protective covers along the service paths. A perimeter fence surrounds the site. A small control building stands beside the entrance road.

Dust has settled across the panels. The sun is low, and the glass surfaces reflect the pale morning sky.

### Camera and audio

A wide aerial shot rises over the field, then tilts toward the entrance. Panel-tracker motors create a soft mechanical whine. Wind and the control building's ventilation remain low beneath dialogue.

### Gameplay: output review

The player follows the marked public service path and reviews a fictional output display. Each row has a status indicator and a simplified output bar. Row 14 reports no usable output, while the central dashboard claims that the row is operating normally.

**REY:** The plant is rated for about forty megawatts at peak. That's enough to support a large share of the town's demand.

**ELARA:** Row 14 is reporting no output. The central dashboard says everything is normal.

**KENJI (remote, through the radio):** The inverter summary and the independent monitoring record disagree. Someone has altered what the dashboard is showing.

**REY:** Can you tell which one is genuine?

**KENJI:** I can compare the records. I can't certify the plant from a laptop.

### CASE_ROUTE variation

- If `CASE_ROUTE = official`, an authorized grid technician, **Mina Rahal**, meets the team at the entrance and confirms that the official monitoring record should be preserved.
- If `CASE_ROUTE = independent`, a university energy researcher, **Dr. Elias Venn**, offers to review the public output records but has no authority over the facility.
- If `CASE_ROUTE = silent`, no outside technician arrives. Elara coordinates the inspection using the records available to the team.

### REINHARDT_ALLY variation

If `REINHARDT_ALLY=true`, the team receives a short written statement from Reinhardt through the selected E06 reporting channel. It corroborates that the transfer authorization was irregular but does not identify who altered the solar-field records. If false, no statement is available and the team relies on the local documentary evidence. This state changes evidence context, not access to safety support.

**Failure State:** None. The player can always proceed.

---

# C1-E07-S02: THE DEAD ROW
**Estimated Duration:** 4–5 minutes  
**Objective:** Document the damaged row and identify the contractor connection.  
**Location:** Northern edge of the solar field.  
**Checkpoint:** Autosave at the marked inspection boundary.

### Environment

Row 14 is visibly damaged. Several panel frames are displaced, and dark streaks mark the surface. A maintenance barrier has been left open. The team remains on the marked safe path and does not approach exposed electrical components.

A white service van is parked on the distant access road. Its side reads **SANDLINE LOGISTICS**. A three-line symbol has been partly obscured beneath the company name.

### Dialogue

**REY:** This isn't ordinary wear.

**ELARA:** The damage is concentrated in one row. Someone wanted the output to disappear while the dashboard kept reporting normal figures.

The team notices two contractors near the van. Their presence is not recorded on the public maintenance schedule.

### Gameplay: evidence and encounter choice

The player chooses how the team responds. The sequence is built around observation, documentation, and protecting the evidence.

**A. Observe and document.**

Rey records the van's markings and the contractors' presence from the designated inspection area. The contractors leave before the team can speak with them.

Set:
- `CONTRACTOR_ESCAPED = true`

**B. Call out and request identification.**

Rey announces that the team is documenting an unauthorized maintenance visit. The contractors abandon the conversation and leave. The team records the van and its markings, but does not pursue them.

Set:
- `CONTRACTOR_ESCAPED = true`

**C. Ask the authorized site liaison to intervene.**

If the official technician is present, Mina requests that the contractors remain available for a formal interview. They refuse and leave before their identities can be confirmed. If no official technician is present, Elara records their departure.

Set:
- `CONTRACTOR_ESCAPED = true`

The contractors escape in every route, but the quality of the evidence differs according to the player's observations.

### Sandline link

If the player examines and documents the partly obscured company mark, set:
- `SANDLINE_LINK = confirmed`

Otherwise:
- `SANDLINE_LINK = unconfirmed`

If `BRANNOCK_ESCAPED = true`, Kenji finds a matching contractor account in the field's administrative access history. This strengthens the connection but does not identify the person using the account.

**KENJI:** The access record points to a Sandline-linked account. It doesn't prove who was behind the keyboard.

### Sabotage finding

The player compares the row's maintenance record with the output history. The evidence confirms that the row was deliberately taken out of service while the central dashboard continued to show normal operation.

Set:
- `ROW_14_SABOTAGED = true`

**Failure State:** None. The team does not enter the damaged equipment area or interact with exposed wiring.

---

# C1-E07-S03: THE HUT
**Estimated Duration:** 4 minutes  
**Objective:** Identify the false status display and trace the power-feed discrepancy.  
**Location:** Control building at the field entrance.  
**Checkpoint:** Autosave at the public control-room entrance.

### Environment

A wall of monitors displays fictional inverter summaries, voltage trends, and field status. A cabinet is marked for authorized maintenance. A laminated notice reads:

**PANELS FACE THE SUN. KEEP THE RECORDS ACCURATE.**

A window looks across the plateau toward the transmission corridor.

### Dialogue

**KENJI (remote):** The equipment records and the central dashboard disagree. The dashboard has been reporting normal output for three days, even when the independent record shows a shortfall.

**REY:** So the numbers were changed to hide the loss.

**KENJI:** That's the likely explanation. We need the authorized operator to confirm the record before we treat it as final.

### Gameplay: data comparison

The player compares three non-technical information panels:

1. The central dashboard summary.
2. The independent output record.
3. The maintenance and access log.

The correct selection is the independent output record, which exposes the discrepancy. Kenji explains the timestamp relationship if the player selects incorrectly.

If the official technician is present, Mina confirms the discrepancy and opens a formal incident record. If the independent researcher is present, he can corroborate the data but cannot authorize changes to the plant. If neither is present, Elara records the discrepancy for later review.

### Warning

A status banner appears:

**SUBSTATION FEED: UNSTABLE**

**KENJI:** The field can still receive sunlight. That doesn't mean the town can receive its electricity. The connection to the substation is the immediate concern.

**REY:** Then that's where we're going.

**Flag:** `ROW_14_SABOTAGED` remains true if confirmed in Scene 2. The data comparison adds supporting evidence but does not independently set the flag if Scene 2 was not completed.

**Failure State:** A wrong selection returns the player to the comparison screen. After two incorrect attempts, Kenji points to the timestamp mismatch.

---

# C1-E07-S04: THE LESSON IN THE LIGHT
**Estimated Duration:** 4–5 minutes  
**Objective:** Understand the photovoltaic effect and compare photon energy.  
**Location:** Control building.  
**Checkpoint:** Autosave before Thalen appears.

### Appearance

Thalen stands beside the window, his dark coat silhouetted against the bright plateau. His pale green eyes catch the light briefly.

**THALEN:** You have seen the numbers. Now learn what the sunlight is doing before it becomes a number.

### Explanation

**THALEN:** A solar cell uses semiconductor material, commonly silicon. Light arrives in packets of energy called photons. When a photon has enough energy to cross the material's energy gap, it can create an electron-hole pair.

**ELARA:** The cell's internal electric field helps separate those charges. The circuit gives them a path, and that movement of charge becomes useful electrical current.

### Gameplay: cell diagram

The player arranges four labeled stages:

1. **Photon absorption** — light transfers energy to the semiconductor.
2. **Charge generation** — an electron-hole pair is created when the photon energy is sufficient.
3. **Charge separation** — the cell's internal electric field helps separate the charges.
4. **External circuit** — charge moves through the connected circuit, providing electrical current.

After arranging the stages, the player receives a simple animated explanation.

### Corrected color lesson

Two visible beams appear: one red and one blue. A third beam is shown in the near-infrared range.

**THALEN:** Blue photons carry more energy than red photons. But do not confuse "more energy" with "the only light that works."

**ELARA:** Silicon's band gap is low enough that ordinary visible red photons can also have sufficient energy to generate charge. The near-infrared example shown here is below the threshold.

The player selects which beams can generate an electron-hole pair in the simplified silicon model:

- **Red visible light:** sufficient energy.
- **Blue visible light:** sufficient energy, with more energy per photon than red.
- **Selected near-infrared light:** insufficient energy in this simplified example.

**THALEN:** Brightness changes how many photons arrive. Color changes the energy carried by each photon. Those are different questions.

### Historical context

**ELARA:** Alexandre-Edmond Becquerel observed a light-related electrical effect in 1839. Much later, Einstein's 1905 explanation of the photoelectric effect helped establish the idea that light transfers energy in quanta. He received the Nobel Prize in Physics in 1921.

**REY:** So the color test isn't about which beam looks brighter.

**ELARA:** Correct. It's about the energy of each photon and the material's energy gap.

Set:
- `PHOTON_LESSON_DONE = true`

### Accessibility

- Each beam is labeled by name and wavelength range.
- The lesson does not rely on color alone; patterns and labels distinguish the beams.
- The player can replay the explanation.
- After two incorrect selections, a hint explains the difference between photon energy and brightness.

---

# C1-E07-S05: THE SUBSTATION
**Estimated Duration:** 4–5 minutes  
**Objective:** Reach the substation, assist the site technician, and establish a reliable account of the incident.  
**Location:** Substation at the plateau's southern edge.  
**Checkpoint:** Autosave at the public access gate.

### Environment

Transformers and steel towers stand against the bright sky. A service vehicle is parked near a maintenance building. A warning beacon flashes above the entrance.

A technician, **Nadir** (40s), is visible inside the building, separated from the team by a secured access door. A site alarm indicates that an equipment fault has triggered an automatic isolation event.

### Camera and audio

The camera follows Rey and his companion along the public access route. Transformer hum and warning tones remain below dialogue. There are no gunshots or graphic injury shots.

If `VIKTOR_SOLO = true`, Viktor speaks over the radio while Elara accompanies Rey.

If `VIKTOR_SOLO = false` and `VIKTOR_LEADS = true`, Viktor accompanies Rey.

Otherwise, Elara accompanies Rey.

### Dialogue

**ELARA:** Nadir is inside. The site has isolated the affected area.

**REY:** Can we reach him?

**KENJI (remote):** The control record shows an automatic safety response. Don't try to override it. The authorized site team needs to confirm the area is safe.

If the official technician from Scene 1 is present:

**MINA:** I have authority to coordinate the site response. Stay behind the marked boundary.

If the independent researcher is present:

**ELIAS:** I can document what we find, but I cannot authorize access or operate the site.

If no outside technician is present, Elara contacts the site's listed emergency response number.

### Gameplay: rescue coordination

The player completes a non-operational coordination sequence:

- Identify the correct emergency contact from the site directory.
- Match the incident time to the alarm record.
- Confirm that the site response team has acknowledged the call.
- Keep the public access route clear for responders.

The player does not operate electrical equipment, cross restricted boundaries, or attempt a physical rescue through an unsafe area.

The authorized response team reaches Nadir and brings him to the public assembly point.

### Nadir's condition

Nadir is shaken and tired but conscious. No graphic injury is shown.

**NADIR:** They wanted me to approve a change to the south feed. I refused. The order didn't come from the grid office.

**REY:** Who gave it to you?

**NADIR:** I only saw the account reference. I can give a statement if someone protects the record.

If the player completed the coordination sequence and Nadir agrees to a formal interview:
- `NADIR_TESTIFIES = true`

If he is not ready to speak, or the incident record cannot be authenticated:
- `NADIR_TESTIFIES = false`

Nadir's decision is based on trust and evidence, not on an injury timer.

---

# C1-E07-S06: THE POWER CHOICE
**Estimated Duration:** 4 minutes  
**Objective:** Decide how the available supply is allocated during the emergency.  
**Location:** Substation public assembly area, minutes later.

### Environment

The team stands beside the service vehicle. The affected equipment remains isolated under the response team's control. Kenji's laptop displays a simplified regional power map.

A red line marks the disputed route toward the port district.

**KENJI (remote):** The solar field is one of the region's most important power sources. If Brannock's network can influence where its output goes, it can put pressure on the town's essential services.

**ELARA:** The decision has to protect people first.

### Final choice

**A. Town first — `FEED_SOURCE = town`.**

Available supply is prioritized for the town's essential services, including the clinic and water infrastructure. The port-linked route receives no priority.

Consequence: Brannock's immediate leverage is reduced. The plant will need a planned restoration and repair schedule.

**B. Split feed — `FEED_SOURCE = split`.**

Available supply is divided between essential town services and a monitored emergency route. The route remains under observation while the team investigates who requested it.

Consequence: The town retains partial support, but the network may still have an opportunity to influence the emergency route.

**C. Lockdown — `FEED_SOURCE = lockdown`.**

The authorized grid operator places the affected distribution area under a controlled hold until the incident review is complete. This is not a player-operated technical override.

Consequence: Some areas experience a temporary outage. The clinic activates its established backup arrangements and prioritizes essential services. The town faces inconvenience and uncertainty, but the disputed route cannot be used during the review.

### NETWORK_ACTION consequences

- If `NETWORK_ACTION = shutdown`, the network's visible field contact is already inactive. The lockdown produces no additional network-related complication.
- If `NETWORK_ACTION = false_order`, the contradictory instructions create confusion in the port-linked records. The lockdown delays the investigation's access to those records.
- If `NETWORK_ACTION = warn`, the network has time to remove some administrative traces. The team must rely more heavily on the evidence already preserved.

### Signal

A low hum rises from the sky, matching the unusual pitch recorded during the earlier seismic event.

A point of light crosses the orange sky, pauses briefly above the plateau, then vanishes to the north.

No one can explain it.

---

# EPISODE END
**Location:** Tasila, night.

Streetlights return in sections if the town-first or split-feed route is selected. If lockdown is selected, some districts remain temporarily dark while essential services operate under their contingency plans.

A wide overhead shot shows the solar field. The panels reflect the moonlight in long rows.

Mara Voss sits at the clinic roof's edge.

**INSERT — MARA'S NOTEBOOK:**  
*"The sun gave the light. The hands decided where it goes."*

**MARA:** Power is never just power.

The distant hum fades into the wind across the plateau.

**TITLE CARD:** *EPISODE 7: SOLAR FIELD*

**END OF EPISODE 7**

---

## EPISODE 8 HANDOFF

Episode 8, "Cold Chain", must read:

- `SANDLINE_LINK`
- `FEED_SOURCE`
- `CONTRACTOR_ESCAPED`
- `PHOTON_LESSON_DONE` where relevant to optional dialogue or recap

### Required consequences

1. **Sandline link**
   - If `SANDLINE_LINK = confirmed`, the team has documented a direct visual or documentary link between Sandline and the solar-field contractors.
   - If `SANDLINE_LINK = unconfirmed`, the connection remains a lead, not a proven fact.

2. **Contractor**
   - If `CONTRACTOR_ESCAPED = true`, at least one contractor remains unidentified and may appear as a recurring logistics contact.
   - Do not assume the contractor is Brannock himself.

3. **Power allocation**
   - `town`: essential town services receive priority.
   - `split`: the port-linked emergency route remains a monitored concern.
   - `lockdown`: the affected distribution area remains under review and some districts face temporary disruption.

4. Episode 8 must not assume that the solar field has been fully repaired. The incident has been documented, but restoration remains an ongoing process.

---

## EPISODE 9 HANDOFF

Episode 9 must read `NADIR_TESTIFIES`.

- If true, Nadir can provide a formal account of the unauthorized request concerning the south feed.
- If false, the team must rely on documentary records and other witnesses.
- Do not treat Nadir's silence as proof that he is involved.

---

## PRODUCTION NOTES

### Characters
- Rey Calder remains the field decision-maker.
- Elara Quinn leads the approach if Viktor is away.
- Viktor appears only by radio when `VIKTOR_SOLO = true`.
- Kenji Ashford remains remote support only, working from the clinic or another established safe location. He does not enter the control building, maintenance building, or substation.
- Thalen appears only in the learning scene and does not explain the wider alien mystery.
- Nadir is a site technician and potential witness, not a combat participant.
- Brannock remains a logistics and communications figure; do not reveal the ultimate Ashen leadership.

### Learning accuracy
- The photovoltaic effect involves light transferring energy to a semiconductor and generating charge carriers.
- Blue photons carry more energy per photon than red photons.
- In ordinary silicon, visible red photons generally have sufficient energy to cross the band gap; it is scientifically inaccurate to teach that blue light works while red light cannot.
- The simplified near-infrared example should be clearly labeled as below the chosen silicon threshold.
- Brightness affects photon quantity; photon wavelength determines energy per photon.

### Gameplay and safety
- Prioritize environmental investigation, records comparison, dialogue, and the educational diagram.
- Do not include weapon use, gunfire, physical combat, or detailed sabotage actions.
- Do not ask the player to touch exposed wiring, open electrical cabinets, bypass safety systems, or perform electrical repairs.
- The substation rescue is a coordination and emergency-response sequence, not a technical repair challenge.
- Keep all critical evidence discoverable regardless of route.

### Audio and accessibility
- Keep transformer ambience and warning tones below dialogue.
- Subtitles are required for radio, laptop, and intercom lines.
- Ensure the photovoltaic diagram works with touch, keyboard, and controller.
- Use labels and wavelength markers so the color lesson remains accessible in grayscale.
- Do not rely on color alone to communicate safe or unsafe states.

### State integrity
- Preserve all incoming flags and their defined meanings.
- Set every flag in all valid branches.
- Do not set `SANDLINE_LINK = confirmed` based only on an unverified suspicion.
- Do not set `NADIR_TESTIFIES = true` until Nadir agrees to provide a statement.
- Do not imply that a lockdown means the clinic's essential contingency arrangements fail.
- Do not treat a successful data trace as proof of who ordered the sabotage.

## Research-aligned mission review

**Primary player verbs:** inspect system output, compare records, and reconstruct an event. The plateau, dead row, hut, and light lesson should create a readable route from observed output to documentary evidence and then to a qualified conclusion.

**Learning integration:** the photovoltaic lesson should use a symbolic model that distinguishes light intensity from photon energy. The player assembles conceptual stages and interprets output records; no real electrical repair, bypass, or sabotage instructions are provided.

**Agency and continuity:** CASE_ROUTE and REINHARDT_ALLY change which authorized source is available, not whether the player can progress. A missing source leaves a qualified gap and a later recovery route. Do not turn an unconfirmed Sandline lead into a proven culprit.

**Level design:** use panel rows, terrain lines, and the hut as spatial landmarks. Optional records should explain the field's history or the evidence chain, not merely add collectibles.
