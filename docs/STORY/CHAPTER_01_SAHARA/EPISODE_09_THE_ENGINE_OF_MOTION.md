# SIGNAL BENEATH
## CHAPTER 1: SAHARA
## EPISODE 9: "The Engine of Motion"

**Version:** 1.2 — Continuity, Engineering Accuracy, and Safety Revision  
**Platforms:** Windows PC and Android
**Target rating:** Mature. Final rating to be set by each store's questionnaire.  
**Runtime:** 24–27 minutes  
**Learning objective:** Explain, through a symbolic interactive model, how a changing magnetic field can produce rotation in an electric motor. The player restores a pump by identifying a fictional phase-order fault in a safe, abstract control interface. Historical references: Faraday's 1821 electromagnetic rotation experiment and Tesla's 1888 induction-motor work.  
**Tone:** Industrial, tense, and procedural. The pump house is loud and cramped. The ending turns quiet and personal.

---

## Continuity and flag rules

### Flags read from earlier episodes

- `DRIVER_CHOICE` (E08):
  - `arrest`: Tariq's testimony is delayed; he is not present at the pump house.
  - `recruit`: Tariq is available to assist with the repair from the public, supervised side of the work area.
  - `release`: Tariq has left town; his phone and testimony are unavailable.
- `WAREHOUSE_9_ROUTE` (E08): If true, the team already has the port supply-line lead and the Ashen safehouse is marked on its map. If false, the safehouse must be located through the hooded courier in S04.
- `WELL_MARK_FOUND` (E05): If true, the three-line mark documented at the old well provides a second corroborating route clue in S04. If false, the team relies on the courier or other verified records.
- `BRANNOCK_CAPTURED` (E05): If true, Brannock is already in local-authority custody and cannot appear physically in the safehouse. Preserve this state; do not reset it to false merely because the records-only variant is used.
- `COLD_STOCK_SAVED` (E08): Numeric count of viable vials. At 5 or more, the clinic can offer a documented stock-for-parts exchange to the water authority in S06. This does not imply that medical stock is casually traded; Dr. Amina approves only a lawful, clinically safe surplus arrangement.
- `BRANNOCK_ESCAPED` (E05): If true, Brannock is believed to be operating from the safehouse and his associates are watching the pump network. If false, the safehouse may still contain records or an intermediary, but Brannock is not assumed to be there.
- `FEED_SOURCE` (E07): If `lockdown`, the town's water system is temporarily supported by a backup generator during the opening hour. This is a service-continuity measure, not a second sabotage event.
- `HAMID_HELPED`: If true, Hamid has explained a public passage through the old quarter; the tea-shop route is available.
- `ELARA_TRUST`: If greater than zero, Elara can coordinate with residents to guide the water cart into a safe position during S04.
- `VIKTOR_LEADS` / `VIKTOR_SOLO`: Determine Viktor's availability and leadership status. If `VIKTOR_SOLO=true`, Viktor is absent from this episode and Elara coordinates the field team. These flags must not both be true.

### Flags defined in this episode

- `MOTOR_LESSON_DONE = true` (S02)
- `PUMP_2_REPAIRED = true` (S03, only after the repair sequence succeeds)
- `SAFEHOUSE_MAP = true` (S05, once the network map is examined)
- `BRANNOCK_CAPTURED = true|false` (S05)
- `SECOND_MOTOR_KNOWN = true` (S05, only on the interrogation branch)
- `TRACKER_PLANTED = true` (S05, only on the release-and-follow branch)
- `WATER_PRICING = free|fair|company` (S06)

**State precedence:** S05 must set `BRANNOCK_CAPTURED` explicitly on every branch. If Brannock is absent because `BRANNOCK_ESCAPED=false`, the scene uses the intermediary/records variant and does not silently set him as captured. `SECOND_MOTOR_KNOWN` and `TRACKER_PLANTED` default to false unless their corresponding choices occur. A failed chase does not create either flag.

**Kenji:** Remote support only. He reads pump sensors, authority logs, and any network information made available to the clinic laptop. He does not enter the pump house, safehouse, or square.

---

## C1-E09-S01: THE PUMPS

**Objective:** Find out why the town's water pressure has dropped.  
**Location:** Tasila water pumping station on the dry wadi. Early morning.  
**Checkpoint:** Autosave at the pump house door.

**Environment:** A squat concrete building with three rusted pump housings on a steel platform. Pipes run from the platform toward the town's water tower. Dry reeds grow at the wadi's edge. A faded sign reads: TASILA WATER AUTHORITY, PUMP HOUSE 2. Two pumps are running below normal output. The third stands silent, its motor cover already damaged.

**Graphics notes:** Concrete uses a tiling texture with a light stain overlay. Pipes use instanced geometry. The damaged motor cover has a visibly torn edge, with no close-up depiction of how it was damaged. On mobile, the reeds use a flat cut-out texture.

**CAMERA:** Wide aerial shot descending over the wadi. The pumps look small against the cracked banks.

**AUDIO:**
- Wind moves through the reeds, low and steady.
- Two pumps hum unevenly; the third is silent.
- Footsteps on concrete remain below dialogue.

**Gameplay: Pressure check.** The player reads three wall gauges and identifies the silent unit. The interface highlights the affected pump after the player selects its gauge.

**KENJI (remote, through the radio):** Pressure dropped by nearly half overnight. One pump is offline. The other two are running below their normal output. The authority log says the offline unit was shut down manually.

**REY:** Then we need to know who touched the system.

**Insert:** A maintenance tag hangs loose from the damaged housing. Fresh grease marks the service panel, suggesting recent maintenance, but the scene does not show a person touching exposed electrical equipment.

**If FEED_SOURCE=lockdown:** Kenji adds that the backup generator is carrying part of the town's demand. Its reserve is limited, so the team has a reason to restore the pump promptly.

**Failure state:** None. The player can always proceed.

---

## C1-E09-S02: THE HUM OF THE ROTOR

**Objective:** Learn how a rotating magnetic field turns a motor.  
**Location:** Interior, pump house 2. Dim, humid, loud with rushing water. Steel catwalks run above the motors.  
**Checkpoint:** Autosave before Thalen appears.

**Environment:** Gauges line the wall; one needle is stuck at zero. Pipes sweat in the heat. A ladder leads to a control room with cracked glass. Yellow hazard markings define the restricted machinery area.

**Graphics notes:** Pipes use a wet material with restrained specular highlights. Gauge reflections are simplified on mobile and rendered with a subtle reflection on PC.

**CAMERA:** Medium shot. Thalen (appears around 40) stands beside the open motor housing, his coat dark against the steel. His eyes gleam faintly.

**AUDIO:**
- Water rushes through the pipes at a steady roar, ducking by 6 dB during speech.
- The rotor's low hum is audible beneath the room tone.
- Thalen's voice is clear and close.

**THALEN:** The motor itself may still be sound. The control record shows a phase-order fault. In a three-phase induction motor, the stator's changing magnetic field produces a rotating field. That field induces current in the rotor and creates torque.

**KENJI (remote):** So the magnetic field turns, and the rotor follows?

**THALEN:** In simplified terms, yes. The rotor follows the rotating field with a small difference in speed. Reverse the phase sequence, and the field's direction reverses. A pump may then run in the wrong direction or fail to deliver the expected flow. The authority's protection system has shut this unit down.

**THALEN:** In 1821, Michael Faraday demonstrated continuous electromagnetic rotation: a current-carrying wire moved around a magnet. It was an early electric motor experiment. It was not yet the practical industrial motor you see here, but it showed that electricity and magnetism could produce motion.

**Gameplay: Motor diagram.** A symbolic diagram appears: a simple conductor, a magnetic field, and a rotation arrow. The player matches a current-direction symbol to the resulting motion arrow. The puzzle is conceptual and does not present real wiring instructions.

**THALEN:** In 1888, Nikola Tesla presented key work on the alternating-current induction motor and its rotating magnetic field. The design helped make practical AC motor systems possible.

**Accessibility:** Arrows use distinct shapes and labels. Each direction is also read aloud. Color is never the only way to distinguish a state.

**Hint:** After two incorrect matches, a hint appears: "Follow the direction of the field, not the position of the magnet."

**Flag:** `MOTOR_LESSON_DONE = true`.

---

## C1-E09-S03: THE MOTOR REPAIR

**Objective:** Restore the pump through the protected maintenance interface.  
**Location:** Same pump house. A worklight hangs above the control station.  
**Checkpoint:** Autosave before the repair sequence.

**Environment:** The copper windings are visible behind a safety barrier. A sealed diagnostic terminal displays three abstract phase symbols: U, V, and W. A status meter shows that the pump is unavailable until the authority's control system accepts the corrected sequence.

**Graphics notes:** Copper windings use a metallic material with a warm highlight. Terminal labels are large and high-contrast, readable on a 6-inch phone. No exposed live terminals or realistic step-by-step electrical connections are shown.

**CAMERA:** Close-up on Elara operating the diagnostic terminal. Her hands move quickly across the protected controls.

**AUDIO:** The terminal gives a soft confirmation tone for each selection. When the motor restarts, its hum rises but remains below dialogue.

**Gameplay: Phase-order puzzle.** The player completes three abstract steps in the diagnostic interface:
1. Review the three phase indicators.
2. Identify which two symbols are out of sequence.
3. Select the corrected sequence before the system's simulated thermal-warning bar fills.

The puzzle represents a maintenance diagnostic, not a real-world wiring procedure. The player never handles conductors or interacts with live electrical parts.

**TARIQ (if DRIVER_CHOICE=recruit, from the marked safe area):** The pressure log is changing. You're close.

**ELARA:** The sequence is consistent now. Confirming the system's own safety check before restart.

**Insert:** The interface confirms the corrected sequence. The rotor begins turning; the pressure gauge rises gradually.

**KENJI (remote):** Pressure is recovering. Forty percent and climbing. The backup load is easing.

**Failure state:** If the simulated warning bar fills, the authority's protection system pauses the restart. The player repeats the diagnostic puzzle from step one. After two failed attempts, a hint identifies the out-of-order symbol pair. No machinery damage or injury occurs.

**Flag:** `PUMP_2_REPAIRED = true` on successful restart.

---

## C1-E09-S04: THE LEAD IN THE OLD QUARTER

**Objective:** Identify the person carrying information about the Ashen safehouse.  
**Location:** Tasila old quarter. Narrow alleys with whitewashed walls, blue doors, and laundry overhead. Morning crowds fetch water.  
**Checkpoint:** Autosave at the first alley.

**Environment:** Mud-brick steps climb between houses. A tea shop has its shutters half raised. A donkey cart blocks one alley. Sunlight slants between the rooftops.

**Graphics notes:** Alleys use a simplified crowd. On mobile, the crowd count is capped at 20 NPCs; on PC, at 50.

**CAMERA:** Handheld follow shot tracking a hooded courier through the crowd. Rey and the available team members keep a safe distance as the courier moves through public streets.

**AUDIO:**
- A pot clatters onto the stones.
- A dog barks from a balcony.
- Crowd voices remain beneath dialogue.
- Footsteps are quick but do not drown out navigation cues.

**Gameplay: Pursuit and identification.** The player follows the courier through a short route:
- **Market crossing:** Navigate around the donkey cart using a clearly marked path.
- **Tea-shop passage:** If `HAMID_HELPED=true`, Hamid's earlier directions reveal a public passage through the shop. Otherwise, the player follows the main street.
- **Water-cart diversion:** If `ELARA_TRUST>0`, Elara asks nearby residents to guide a parked water cart into a safe position, opening a route without putting anyone in danger.

**If WAREHOUSE_9_ROUTE=true:** Kenji compares the courier's destination with the port route already on the team's map. The courier's movements confirm the safehouse location; the team does not need to force entry.

**If WAREHOUSE_9_ROUTE=false:** The courier enters a blue-doored building marked with a discreet Ashen sign. The team records the location and waits for a safe opportunity to approach.

**REY:** That's the address. No one moves until we know who's inside.

**Failure state:** If the courier disappears into the crowd, the player returns to the last public landmark and searches a shorter alternate route. The scene does not add extra obstacles or escalate into violence.

---

## C1-E09-S05: THE SAFEHOUSE

**Objective:** Secure evidence linking the Ashen network to the water system.  
**Location:** Interior, the Ashen safehouse. A small courtyard surrounded by rooms, with a central pool that holds no water.  
**Checkpoint:** Autosave at the courtyard entrance.

**Environment:** A table is covered with maps of the water network. Pinned notes show the pump station, water tower, and clinic supply line. A shelf holds clay bowls and empty bottles. Faded tiles cover the floor.

**Graphics notes:** Tiles use a repeating pattern with a light wear map. Maps use a flat texture with labels large enough to read on a phone.

**CAMERA:** Wide shot. An intermediary stands at the far side of the table, hands visible. Brannock appears only if `BRANNOCK_ESCAPED=true` and `BRANNOCK_CAPTURED=false`. If `BRANNOCK_CAPTURED=true`, custody records establish that he is elsewhere. If both flags are false, his location is unconfirmed; the intermediary and records carry the scene.

**AUDIO:**
- The courtyard echoes faintly.
- Dialogue is measured and close.
- Team footsteps are soft on the tiles.

**BRANNOCK (if present):** Mr. Kane. You restored the pump faster than I expected.

**VIKTOR (if present):** You turned a town's water into leverage.

**BRANNOCK:** Water is a simple thing. Whoever controls its movement can make a town wait.

**KENJI (remote):** The logs show you were measuring the authority's response time. You wanted to know how much pressure the town could take.

**BRANNOCK:** I wanted to know who would move first.

**If BRANNOCK_ESCAPED=false:** The intermediary refuses to explain who funded the operation. Elara finds the same network map and a set of coded payment references, but no direct confirmation that Brannock was present.

**Insert:** The network map connects the pump station, water tower, clinic supply line, and a point beneath the dam.

**Flag:** `SAFEHOUSE_MAP=true` once the player examines and records the map.

### Choice — resolve the safehouse encounter

If `BRANNOCK_CAPTURED=true` on entry from E05, options A–C are unavailable because Brannock is already in local-authority custody. The player selects D and preserves the existing custody record. If `BRANNOCK_CAPTURED=false` and Brannock is present, options A–C are available.

**A. Secure Brannock for questioning (available only if present and not already in custody).**  
The team uses a calm, non-violent arrest. Brannock is taken into custody and his ledger is logged as evidence. The ledger exposes Ashen funding links that become relevant in Episode 10.  
- `BRANNOCK_CAPTURED=true`
- `SECOND_MOTOR_KNOWN=false` unless already established elsewhere.
- `TRACKER_PLANTED=false` unless already established elsewhere.

**B. Question him about the Watchers (available only if present and not already in custody).**  
Elara asks what the network is protecting. Brannock avoids a full answer but reveals that a second, larger motor exists beneath the dam.  
- `BRANNOCK_CAPTURED=false`
- `SECOND_MOTOR_KNOWN=true`
- `TRACKER_PLANTED=false`

**C. Let him leave under observation (available only if present and not already in custody).**  
Rey allows Brannock to leave while the team records his route through an already established, non-invasive tracking lead. The scene does not depict planting a device or covertly modifying anyone's belongings.  
- `BRANNOCK_CAPTURED=false`
- `TRACKER_PLANTED=true`
- `SECOND_MOTOR_KNOWN=false`

**D. Secure the records (if Brannock is absent).**  
The team preserves the ledger and map for the authorities. Preserve the incoming `BRANNOCK_CAPTURED` value: it remains true if E05 established custody, and remains false if Brannock's whereabouts are unconfirmed.  
- `SECOND_MOTOR_KNOWN=false` unless already established elsewhere.
- `TRACKER_PLANTED=false` unless already established elsewhere.

**Failure state:** If the team loses control of the encounter, the intermediary leaves before questioning. The records already secured remain available; Brannock's status is not falsely changed. If Brannock departs, set `BRANNOCK_CAPTURED=false` and preserve `BRANNOCK_ESCAPED=true` for Chapter 2 continuity.

---

## C1-E09-S06: THE PRICE OF WATER

**Objective:** Decide how water access is funded and distributed.  
**Location:** The water tower in the town square. Midday. A crowd gathers around the public tap.  
**Checkpoint:** Autosave before the decision.

**Environment:** Residents carry water containers. A man repairs a broken bench. A local flag hangs limp from a pole. The water tower looms above, refilling slowly.

**Graphics notes:** The water tower uses a metal material with a rust decal. The crowd uses simplified models on mobile.

**CAMERA:** Wide shot from the square, then a medium shot on the public tap. FATIMA NOURI (40s) stands beside two empty buckets.

**AUDIO:** Water runs from the tap in a steady stream. The crowd murmurs. Dialogue sits center.

**FATIMA:** Is it true you fixed the pumps?

**REY:** We got them running again. Pressure will build over the next few hours.

**FATIMA:** And who pays for the repairs? The authority? Or the company that wants to sell us water in bottles?

**Gameplay: Final choice (sets `WATER_PRICING`).**

- **Free for all (`free`):** Water is free for one week. Public trust rises, but the authority's budget is strained. A maintenance review is required before the subsidy can continue.
- **Fair price (`fair`):** A small, regulated household charge, with free access for the clinic and families unable to pay. The authority accepts the plan and schedules repairs.
- **Company deal (`company`):** A bottled-water firm offers immediate emergency supply in exchange for a temporary distribution contract. Kenji does not sign or authorize anything; he only verifies the draft remotely. The authority must approve it. The deal offers quick relief but creates a documented conflict-of-interest risk because of the firm's links to Brannock's network.

**Consequence of COLD_STOCK_SAVED:** If the count is 5 or more, Dr. Amina proposes a formally documented exchange involving only verified surplus clinic supplies and approved pump parts. Medical care and patient stock take priority. If the count is below 5, the authority must fund the full repair cost.

**Consequence of BRANNOCK_CAPTURED:** If true, the company deal is unavailable pending an investigation into the firm's links. If false, the option remains available but carries the conflict-of-interest risk described above.

**AUDIO:** A low hum rises from beneath the water tower. The pipes shudder; the flow briefly surges, then settles.

**Insert:** A silent point of light passes over the town and drifts toward the dam.

**Failure state:** None. All three pricing choices continue.

---

## EPISODE END

**Location:** Tasila, night. The water tower glows under floodlights. Taps run clear, and children laugh near the square.

**CAMERA:** Overhead shot of the pump house. Its motors hum steadily.

**CAMERA:** Mara Voss sits on the clinic roof with her notebook open.

**Insert:** Her notebook: *"Motion needs a field, a current, and a system that keeps them in order."*

**MARA:** (to herself) And someone who knows what happens when the order changes.

A low vibration passes through the roof. Mara looks toward the dam. The sound fades before she can identify its source.

**TITLE CARD:** *EPISODE 9: THE ENGINE OF MOTION*

---

## Production notes (Episode 9, v1.2)

- **Names:** Rey Calder, Mara Voss, Elara Quinn, Viktor Kane (if present), Kenji Ashford (remote), Thalen, Dr. Amina Ouedraogo, Fatima Nouri, Hesketh Brannock (conditional), Tariq Belkhir (conditional), Hamid Saleh (referenced).
- **Kenji:** Remote support only. He reads sensors, logs, and available network records from the clinic laptop. He does not enter the pump house, safehouse, or square.
- **Flags read:** `DRIVER_CHOICE`, `WAREHOUSE_9_ROUTE`, `WELL_MARK_FOUND`, `COLD_STOCK_SAVED`, `BRANNOCK_ESCAPED`, `BRANNOCK_CAPTURED` (carried from E05 when true), `FEED_SOURCE`, `HAMID_HELPED`, `ELARA_TRUST`, `VIKTOR_LEADS`, `VIKTOR_SOLO`.
- **Flags set:** `PUMP_2_REPAIRED`, `SAFEHOUSE_MAP`, `BRANNOCK_CAPTURED`, `SECOND_MOTOR_KNOWN`, `TRACKER_PLANTED`, `WATER_PRICING`, `MOTOR_LESSON_DONE`.
- **Historical accuracy:** Faraday demonstrated electromagnetic rotation in 1821. Tesla presented key induction-motor work in 1888. The in-game phase-order puzzle is a conceptual simplification and is not a real electrical maintenance guide.
- **Episode 10 connections:** `SECOND_MOTOR_KNOWN` and `TRACKER_PLANTED` are read in Episode 10. `SAFEHOUSE_MAP` and `BRANNOCK_CAPTURED` can also inform the finale's evidence and encounter setup. `PUMP_2_REPAIRED` and `WATER_PRICING` carry into Chapter 2.
- **Audio production note:** Balance water ambience and rotor hum beneath dialogue. Preserve clear navigation cues during S04.
- **Mobile production note:** Keep the pressure check, symbolic phase puzzle, and pursuit controls readable and operable on a 6-inch screen.
- **Store classification note:** Describe the non-graphic pursuit, public-infrastructure sabotage theme, and arrest accurately in each platform's content questionnaire. Final ratings are platform-determined.
- **Scope note:** Audio, mobile, and store notes are production requirements for later review; no QA or execution checks are claimed in this revision.

## Research-aligned mission review

**Primary player verbs:** interpret a symbolic motor model, compare pump records, and reconstruct a lawful route to the next evidence location. The pump house, rotor lesson, repair scene, old-quarter lead, and safehouse must feel like connected spaces rather than unrelated set pieces.

**Learning and safety:** teach electromagnetic rotation through an abstract visual model. Any infrastructure restoration remains expert-led; the player identifies a fictional record discrepancy and communicates it, not performs electrical or mechanical repair steps.

**Agency and continuity:** DRIVER_CHOICE and WAREHOUSE_9_ROUTE determine which character or record supplies the next lead. Preserve Brannock's independent custody/escape flags and the Viktor roster branch. A missing route clue can be replaced by a verified public record, not a fabricated live-tracking capability.

**Pacing:** use the pump-room soundscape and quieter safehouse scene as contrast. The episode should end with a clear personal cost and a concrete handoff into the dam finale.
