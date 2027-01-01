# CHAPTER 1 — SAHARA (EPISODES 1–10)



<!-- docs/STORY/CHAPTER_01_SAHARA/EPISODE_01_SILENT_TREMOR.md -->

# SIGNAL BENEATH

## CHAPTER 1: SAHARA

## EPISODE 1: "Silent Tremor"

**Version:** 1.4 — Continuity and Non-Graphic Revision  
**Platforms:** Windows PC and Android
**Target rating:** Mature. Final rating to be set by each store's questionnaire.  
**Runtime:** 22 to 26 minutes  
**Learning objective (in gameplay):** Identify the P-wave and S-wave arrival on a seismograph  
**Tone:** Tense, quiet, and dark. Dialogue is short and direct. The episode stays calm until the final beat.

## Flags defined in this episode

- `ELARA_TRUST` — numeric relationship score, initialized to 0.
- `VIKTOR_TRUST` — numeric relationship score, initialized to 0.
- `ELARA_SUSPECT_SABOTAGE` — boolean, initialized false.
- `CIPHER_L1` — boolean, initialized false and set true on successful completion.
- `HARM_MODE` — legacy compatibility enum; initialized and always set to `nonlethal`. No lethal route is available.
- `OBSERVATION_DIRECTION` — enum `north` or `east`, set by the final observation choice and read by Episode 2.

## C1-E01-S01: THE WRONG QUAKE

**Objective:** Check the seismograph on the phone.  
**Location:** Rey's room, Tasila, pre-dawn.  
**Checkpoint:** Autosave when the phone screen opens.

**Environment:** A battery lamp on the desk. A cracked ceiling fan. A water glass on a wooden side table. A wall calendar showing Tuesday. Dust drifts through a thin beam of moonlight.

**Graphics notes:** Soft lamp light with a warm falloff. Dust particles are low-density on mobile and medium-density on PC. The crack above the bed is a decal, not geometry, so it stays sharp at every resolution.

**Gameplay:** Three interactive objects: the glass, the crack, and the phone. On PC, press the interact key. On mobile, tap the object. The phone opens the seismograph.

**CAMERA:** Static wide shot from the doorway. Slow push-in toward the bed.

**AUDIO (mix):**
- Room tone at low level, with a faint hum that rises slowly.
- Water glass ripples produce a light, glassy tick, not a loud crash.
- Dialogue is clear and centered, at full priority.
- No music. Silence builds the tension.

**FEEDBACK:** A steady, low vibration when the phone is held on mobile. A gentle rumble on the controller on PC. No sharp spikes.

**REY:** (whispering) That isn't a quake.

**SEISMOGRAPH:** Shown as a shape, with a text label for each line so it works in grayscale. Three stations show flat lines. The fourth shows one shallow event 4 km north, magnitude 4.2.

## C1-E01-S02: THE CALL

**Objective:** Confirm with Elara whether the event is natural.  
**Checkpoint:** Autosave when the call starts.

**Environment:** Same room. Rey sits on the bed with the phone to his ear. The lamp flickers once.

**CAMERA:** Medium shot over Rey's shoulder. The phone screen glows in the foreground.

**AUDIO (mix):** Elara's voice is slightly compressed to sound like a call, but stays clear. Room tone drops by 4 dB during the call.

**ELARA (V.O.):** Did you see that? The waves formed in the upper crust, not at depth.

**Dialogue choice:**
- "Someone built it." Flag: `ELARA_SUSPECT_SABOTAGE = true`
- "Is it natural?" Elara explains the wave shape. Flag: `ELARA_TRUST +1`
- "Let's wait for daylight." Elara is annoyed. Flag: `ELARA_TRUST -1`

**Teaching moment (in gameplay):** The seismograph shows a sharp first arrival, the P-wave, and a larger, slower arrival, the S-wave. The player taps (mobile) or clicks (PC) when the S-wave appears. This step is required.

**Failure state:** After three missed taps, Elara explains with a simpler comparison: the first arrival is a quick thud, the second is a rolling wave. The player tries again. There is no dead end.

## C1-E01-S03: THE NORTHERN RIDGE

**Objective:** Find the center of the fracture pattern.  
**Checkpoint:** Autosave when the player reaches the center.

**Environment:** A flat ridge with pale sand, scattered rock, and a rusted jeep. Old stone walls from a well. Palm trees bend in the wind.

**Graphics notes:** Sand uses a tiled texture with a light normal map. The probe and the ground have contact shadows. Wind-blown sand is a particle effect with a lower count on mobile.

**Gameplay:** Exploration with a metal probe. The probe clicks when it finds a stone edge. Following the radiating cracks leads to the center.

**Controls:**
- PC: Mouse drag to sweep the probe. Controller stick to sweep.
- Mobile: Drag a finger along the ground. A faint tap and a short vibration confirm stone.

**CAMERA:** Drone shot descending over the ridge, then tilting to ground level.

**AUDIO (mix):**
- Wind is the main layer, low and continuous.
- The probe click is short and sharp, at about dialogue level.
- When the probe finds stone, a low resonant tone plays for one second.

**REY:** This is a wall. But it's older than anything in this region.

**Interactive:** Brushing the sand reveals a carved stone with the three-line symbol. A journal entry is added: Symbol: circle with three lines.

**Failure state:** None. Exploration only.

## C1-E01-S04: VIKTOR APPEARS

**Objective:** Resolve the tense encounter with Viktor and his crew without escalating the situation.  
**Checkpoint:** Autosave before the confrontation.

**Environment:** The ridge, with a dune that blocks the view east. Three work trucks and a line of tents sit behind it.

**Graphics notes:** Workers and trucks use LOD models. Trucks are simplified on mobile.

**CAMERA:** Medium shot from behind a stone wall. Viktor appears from behind the dune.

**VIKTOR:** This is a restricted water-project zone. You're trespassing.

**Dialogue choice:**
- "Dmitri's brother, right?" Flag: `VIKTOR_TRUST +1`. Viktor orders them to leave.
- "We don't want trouble." Viktor orders the group to leave the restricted area.
- "We'll leave, but tell us about Dmitri." Viktor refuses to discuss his brother and orders them away.

**VIKTOR:** And you're someone who doesn't know what he's walking into.

**AUDIO (mix):** Dialogue sits above the wind. The radio on Viktor's belt is a short crackle at low volume.

**Confrontation outcome:** No weapon is drawn and no physical fight occurs. If the player chooses a response that further strains the exchange, Viktor ends the conversation and the team withdraws. Apply `VIKTOR_TRUST -1` only on that branch. Set legacy `HARM_MODE = nonlethal` on every route.

**Failure state:** None. The player can always leave the restricted area and continue the story.

## C1-E01-S05: THE FIRST MESSAGE

**Objective:** Decode the first layer of the message.  
**Location:** Rey's rented house, evening.  
**Checkpoint:** Autosave when the cipher screen opens.

**Environment:** A table covered in maps, a laptop, and a cold cup of tea. A window shows dark streets. The lamp gives warm light.

**Gameplay:** Layer one is a letter-shift cipher (Caesar). The player shifts letters until the text is readable. Layer two is skipped in this episode and begins in Chapter 2.

**Teaching moment (in gameplay):** Elara explains that a shift cipher moves each letter a fixed number of positions. Once the shift is known, the message reads clearly.

**Kenji (remote, through the laptop):** "Try counting the offset." This hint appears after one wrong attempt. Kenji never enters the room; his voice comes from the laptop.

**Hint system:** After three wrong attempts, the correct shift is shown.

**Accessibility:** Letters have clear spacing and high contrast. The player can enlarge the text.

**AUDIO:** A soft keyboard click on each shift. A low chime on success, not a fanfare.

**Flag:** `CIPHER_L1 = true` on success.

## C1-E01-S06: THE LIGHT ABOVE

**Objective:** End the episode and set up Episode 2.  
**Location:** Rooftop, Tasila, night.

**Environment:** Stars dense over the desert. A lantern on the roof. Mara Voss sits cross-legged with her notebook.

**Graphics notes:** The night sky uses a star layer with a low count on mobile. The lantern is the only light source.

**Gameplay:** Passive observation from Mara's point of view. The player chooses whether to look north or east. Set `OBSERVATION_DIRECTION = north` or `OBSERVATION_DIRECTION = east` respectively. Episode 2 reads this value for a non-blocking clue and dialogue variation.

**CAMERA:** POV shot of a silent point of light crossing from north to south.

**AUDIO (mix):** A faint, distant chime, low in volume, under the wind. Music enters only at the end, very softly.

**FEEDBACK:** A single soft pulse as the light passes overhead.

**TITLE CARD:** EPISODE 1: SILENT TREMOR

## Production notes (Episode 1, v1.4)

- Names: Rey Calder and Mara Voss. Use these names consistently across all ten episodes.
- Kenji: Remote support only, consistent with the master document. In Episode 1 he is at the laptop, not in the field.
- Flags set: `ELARA_TRUST`, `VIKTOR_TRUST`, `ELARA_SUSPECT_SABOTAGE`, `CIPHER_L1`, `HARM_MODE`, `OBSERVATION_DIRECTION`.
- Autosaves: Five in total, plus one manual save at the end of S04.
- Audio QA: Test on PC headphones, PC speakers, and a phone speaker. Confirm no clipping, and check dialogue against music and effects.
- Mobile QA: Confirm 30 fps on a mid-range phone and readable text on a 6-inch screen.
- Accessibility QA: Test the seismograph in grayscale. Test the S-wave timing with the extended QTE setting.
- Store classification: Describe the tense confrontation and mature themes accurately in each platform questionnaire. No weapon-use route is present in this revision.


---


<!-- docs/STORY/CHAPTER_01_SAHARA/EPISODE_02_THE_DAM_BREAK.md -->

# SIGNAL BENEATH
## CHAPTER 1: SAHARA
## EPISODE 2: "The Dam Alert"

**Version:** 1.4 — Continuity, Engineering Accuracy, and Safety Revision  
**Platforms:** Windows PC and Android
**Target rating:** Mature. Final rating to be set by each store's questionnaire.
**Runtime:** 24 to 28 minutes
**Learning objective (in gameplay):** Explain hydrostatic pressure, seepage, and the role of drainage and foundation monitoring through a simplified model. Qualified dam staff retain control of real infrastructure.
**Tone:** Rising pressure. Short, urgent lines. A quiet moment of guilt late in the episode.

**Flags read from Episode 1:**
- `ELARA_TRUST`: changes Elara's tone during the approach to the dam.
- `VIKTOR_TRUST`: changes Viktor's dialogue and willingness to share information; it does not determine whether he uses force.
- `OBSERVATION_DIRECTION`: adds a north- or east-facing clue to the opening map. It does not block either route.

**Flags defined in this episode:**
- `TIMER_STOPPED`: set in S03 if the timer is frozen.
- `GATE_LOCKED`: set in S04 if the gate is secured.
- `DIAGRAM_CORRECT`: count of correct placements in S05.
- `TEAM_TOGETHER`: true if the team selects the group route; false if Rey and Elara split responsibilities.
- `CROWD_PANIC`: boolean; true only if the player skips the optional crowd reassurance dialogue in S06; defaults false.

**Kenji's role:** Remote support only. He reads sensor data from the laptop and sends the team routes through the radio. He does not enter the dam, the gallery, or the spillway. This follows the master document.

---

### C1-E02-S01: THE SIREN
**Objective:** Reach the dam before the pressure becomes a crisis.
**Location:** Tasila main street, late morning.
**Checkpoint:** Autosave when the street scene starts.

**Environment:** Mud-brick houses with blue doors. A market stall sells dates and phone cards. Children chase a ball between parked motorbikes. A water tower at the edge of town has a faded sign: TASILA WATER AUTHORITY.

**Graphics notes:** Market awnings use simple cloth shaders. Crowd count is capped at 40 NPCs on mobile and 80 on PC. NPCs far from the camera switch to simplified models.

**Gameplay:** Walk through the crowd to the dam road. NPCs step aside. The player can stop to talk to a shopkeeper for a clue about the alarm.

**CAMERA:** Wide establishing shot from a rooftop, tilting down to street level.

**AUDIO (mix):**
- The siren rises from the north and is the loudest sound in the scene, held at a level that leaves dialogue audible.
- Dogs bark at a low level under the siren.
- Market ambience (voices, footsteps, a radio) sits below dialogue.
- When the player stops to talk, ambience drops by 4 dB.

**ELARA:** That's the dam alarm. It's never gone off in my time here.

**REY:** Because nobody's ever tried to break it.

**Observation-direction variation:** If `OBSERVATION_DIRECTION=north`, Mara's earlier observation adds a faint point of light above the northern ridge to the map. If `east`, the map records a brief reflection beyond the eastern market. Neither route changes access or removes the shopkeeper clue.

**Interactive:** A shopkeeper mentions a dark plume near the wadi. A journal entry is added: *Plume north of the dam, morning.*

**KENJI (remote, through the radio):** The sensor logs show the reservoir level climbing faster than the season allows. Keep moving.

**Failure state:** If the player skips the shopkeeper, the plume still shows on the map. The clue is lost, but the scene continues.

---

### C1-E02-S02: THE WADI
**Objective:** Reach the authorized dam access point and document the visible seepage concern.
**Checkpoint:** Autosave at the boulder.

**Environment:** A dry wadi with cracked clay banks and scrub bushes. A thin trickle of water runs along the riverbed. The dam is a concrete gravity wall, about 42 meters high, with mineral stains on its face. The reservoir behind it is a flat blue sheet, fuller than it should be for the season.

**Graphics notes:** The dam face uses a tiling concrete texture with a wet-stain overlay. On PC, the reservoir uses screen-space reflections. On mobile, it uses a simpler reflection and a calm surface to avoid shimmer on small screens.

**Gameplay:** The team follows a marked public access route across the wadi while a site supervisor checks credentials at the crest. The sequence is about observation and dialogue, not evading security.

**Controls:**
- **PC:** WASD to move, Shift to crouch, mouse to look.
- **Mobile:** Virtual joystick on the left, crouch toggle on the right.

**CAMERA:** Low-angle shot from the riverbed, looking up at the wall.

**AUDIO (mix):**
- The water trickle is quiet and continuous.
- A distant mechanical whine comes from the crest, kept low so it does not mask footsteps.
- Footsteps on gravel are louder standing and softer crouching.

**REY:** Forty-two meters of concrete holding back the whole reservoir. Pressure grows with depth. At the base, it's enormous.

**ELARA:** That's why the spillway exists. It lets excess water out before the pressure becomes a problem.

**Interactive:** A stone marker reads TASILA DAM, 1971. Near the western abutment, a crack shows darker, wet concrete.

**ELARA:** The western abutment looks wrong. Seepage, maybe more.

**Failure state:** If a guard spots the team, the guard calls out and the team has three seconds to get back behind cover. If they fail, the scene restarts from the boulder with the patrol shifted.

---

### C1-E02-S03: THE SPILLWAY HOUSE
**Objective:** Identify and report an unexplained emergency countdown displayed on the spillway monitoring console.
**Checkpoint:** Autosave before entering the house.

**Environment:** Concrete walls, a rusted steel door, and a window of glass blocks. Old analog gauges show water levels in red. A pipe drips from the ceiling. A metal ladder leads down into the gallery.

**Graphics notes:** Dripping water uses a simple particle emitter. The gauges use an emissive texture so they stay readable in dim light.

**CAMERA:** Handheld and tight as Rey opens the door. Elara presses against the wall behind him.

**AUDIO (mix):**
- The timer produces a short, regular tick that gets slightly faster as time runs out.
- The dripping pipe is quiet and suggests an enclosed space.
- In the last 10 seconds, the tick is louder but stays just under dialogue.

**Gameplay:** The console shows an unexplained countdown associated with an unknown external alert. The player compares three status symbols and identifies the alert as unverified. A qualified site operator follows the facility's established emergency protocol off-screen and confirms the alert is isolated. Set `TIMER_STOPPED=true` only after that confirmation. The player never opens a device, disconnects wiring, handles an explosive, or performs a real-world intervention.

**Accessibility:** The display uses a number, a shape-coded status bar, and a text description. Color is never the only cue.

**Failure state:** If the player needs help, Kenji highlights the matching status symbol. The site operator completes the authorized response; no explosion, injury, or uncontrolled flood occurs.

**ELARA:** The alert was designed to make the gate readings look unstable. We still need the duty engineer to verify the actual gate condition.

---

### C1-E02-S04: THE LESSON AT THE GATE
**Objective:** Confirm the spillway gate's safe status with the duty engineer.
**Checkpoint:** Autosave at the walkway entrance.

**Environment:** A narrow steel walkway above the discharge chamber. Water roars below through a half-open gate. Hydraulic cylinders line the wall. Spray hangs in the air.

**Graphics notes:** The water chute uses a flow-map texture with a lower detail level on mobile. Spray particles are capped at 300 on mobile and 1,000 on PC.

**CAMERA:** Wide shot from the walkway. The gate is open enough to show the force of the water.

**AUDIO (mix):**
- The water roar is the main layer, loud but not masking dialogue.
- During speech, the roar drops by 5 dB.
- The gate makes a low metallic groan when the hydraulic relay engages.

**KENJI (remote, through the radio):** The alert has stopped repeating. The gate's actual position still needs confirmation from the site operator.

**ELARA:** Then we wait for the engineer's status, not a guess from the display.

**Gameplay: Gate-status puzzle.** The player matches three abstract monitoring symbols to their plain-language meanings: gate position, discharge status, and operator confirmation. The duty engineer performs and authorizes any real control action off-screen.

**Controls:** Keyboard/controller selection on PC; large tap targets on mobile. No hold-to-operate timing is required.

**Failure state:** Incorrect matches return to the diagram with a hint. The gate remains under the operator's control and the story does not create an uncontrolled release.

**Flag:** Set `GATE_LOCKED=true` only after the duty engineer confirms the gate is secured; otherwise set it false and continue under the authority's monitored response.

---

### C1-E02-S05: THE VOICE IN THE SPRAY
**Objective:** Learn the lesson of hydrostatic pressure and drainage.
**Checkpoint:** Autosave when Seraphine appears.

**Environment:** Mist softens the light. A shaft of sunlight cuts through the gallery. The roar has dropped to a steady sound.

**Graphics notes:** On PC, the light shaft uses a simple volumetric effect. On mobile, it uses a baked gradient.

**CAMERA:** Medium shot. Seraphine (appears 30) stands at the far end of the walkway. Her skin is smooth, and her eyes catch the light.

**SERAPHINE:** You stopped the gate. Good. But you didn't stop the water.

**REY:** Who are you?

**SERAPHINE:** Someone who would like the people downstream to survive the next hour.

**Gameplay: Pressure diagram.** A cross-section of the dam appears on Seraphine's wrist display. The player places two labels:
- **Uplift pressure** at the base of the wall.
- **Drainage gallery** behind the grout curtain.

**SERAPHINE:** Water can move through joints and the foundation and create uplift pressure beneath a dam. Depending on the site's design, engineers may use seepage-control measures such as grout curtains and drainage systems, alongside monitoring. No single feature is universal.

**Accessibility:** The diagram uses labels and arrows. Arrows have different shapes, not only different colors.

**Failure state:** After two wrong placements, a hint appears: "Pressure goes where the water can't be stopped." The player tries again.

**AUDIO:** Seraphine's voice is clear, slightly closer to the microphone than the background. The roar drops by 30 percent during the lesson.

**ELARA:** The readings suggest a seepage concern near the western abutment. We need the duty engineer to compare them with the site's baseline.

**SERAPHINE:** A trend is a warning to investigate, not proof that the wall will fail. The engineers must interpret the full record.

**Flag:** `DIAGRAM_CORRECT` (count).

---

### C1-E02-S06: THE CHOICE AND THE SIGNAL
**Objective:** Decide the team's next move.
**Checkpoint:** Autosave before the decision.

**Environment:** The dam crest, late afternoon. The sun is low and orange. The reservoir glimmers behind the wall. Workers below flee toward the town.

**Graphics notes:** Sunset uses a warm color grade with reduced bloom on mobile to keep the text readable.

**CAMERA:** Wide shot from the crest. Medium shot on Seraphine, a faint silver light at her collar.

**KENJI (remote):** The sensor shows a maintenance shaft on the western side. It goes down into the foundation. I can't reach it from here. You'll have to go in on foot.

**ELARA:** We have maybe two hours before the water starts pushing harder.

**REY:** *(to Seraphine)* Will you come with us?

**SERAPHINE:** I will stay at the spillway. Someone needs to watch the gauges.

**Gameplay: Team decision.**
- **Option A:** Elara joins the duty engineer at the marked access point while Rey helps the public-information team guide residents toward the assembly area. Set `TEAM_TOGETHER=false`. Set `CROWD_PANIC=true` only if the player skips the optional reassurance dialogue; otherwise false.
- **Option B:** The whole team remains together at the authorized assembly point while the duty engineer completes the inspection. Set `TEAM_TOGETHER=true` and `CROWD_PANIC=false`.

**AUDIO (mix):** A low hum rises from beneath the dam, the same pitch as the earthquake in Episode 1. It is felt through the controller or the phone vibration, and heard at a low level.

**Failure state:** There is no punitive real-time countdown. If the player pauses, the team holds at the safe assembly point while the site authority maintains its response.

---

### EPISODE END
**Location:** Tasila, night. Emergency lights blink along the main street. Floodlights cover the dam.

**CAMERA:** Overhead shot of the dam. Water rises slowly, but the wall holds.

**CAMERA:** Mara Voss stands on the water tower roof, looking north, notebook against her chest.

**MARA:** *(to herself)* It came back early this time.

**Codex entries unlocked:** "Hydrostatic Pressure" and "Uplift and Drainage," with the diagram from S05.

**TITLE CARD:** *EPISODE 2: THE DAM ALERT*

---

## Production notes (Episode 2, v1.4)

- **Names:** Rey Calder and Mara Voss. Preserve the canonical character names across the full chapter.
- **Kenji:** Remote support only. He reads sensors and sends routes by radio. In S04 he shouts over the roar through the radio, not from inside the dam.
- **Flags read:** `ELARA_TRUST`, `VIKTOR_TRUST`.
- **Flags set:** `TIMER_STOPPED`, `GATE_LOCKED`, `DIAGRAM_CORRECT`, `CROWD_PANIC`, `TEAM_TOGETHER`. All booleans are explicitly initialized; `DIAGRAM_CORRECT` is an integer count.
- **Continuity:** `OBSERVATION_DIRECTION` is read as an optional clue. `CROWD_PANIC` and `TEAM_TOGETHER` are explicitly initialized in S06; later episodes may use them for dialogue only unless a defined consequence is added.
- **Audio QA:** Test the timer tick in the last 10 seconds on headphones, PC speakers, and a phone speaker. Confirm dialogue stays intelligible over the gate roar.
- **Performance QA:** Test the spillway gallery on a mid-range phone. Confirm spray caps hold 30 fps.
- **Accessibility QA:** Test the timer and pressure diagram in grayscale. Test the repair with the extended time setting.
- **Store classification:** Describe the dam emergency and tense investigation accurately in each platform questionnaire. This revision removes explosive-device content and player-operated infrastructure controls.


---


<!-- docs/STORY/CHAPTER_01_SAHARA/EPISODE_03_BROTHERS_SHADOW.md -->

# SIGNAL BENEATH
## CHAPTER 1: SAHARA
## EPISODE 3: "Brother's Shadow"

**Version:** 1.4 — Continuity and Safety Revision  
**Platforms:** Windows PC and Android
**Target Rating:** Final rating to be determined by each storefront  
**Estimated Runtime:** 26–30 minutes  
**Primary Locations:** Viktor's room, Tasila market quarter, abandoned railway depot, and the outer rail yard  
**Learning Focus:** How steam pressure drives a locomotive; Richard Trevithick's 1804 Penydarren locomotive and George Stephenson's Rocket, which won the Rainhill Trials in 1829  
**Narrative Tone:** Grief, suspicion, fractured loyalty, and a growing sense that the railway site is connected to the signal beneath Tasila.

---

## EPISODE PURPOSE

Episode 3 deepens Viktor Kane's personal story while moving the investigation from the dam crisis toward the Ashen network. Rey follows a lead connected to Viktor's missing brother, Dmitri. The team discovers that an abandoned railway depot has been used recently, and that its machinery bears the same three-line symbol found in Episode 1.

The episode must preserve uncertainty: the Ashen network is not fully explained, Dmitri's fate remains unresolved, and the figure known as Thalen reveals only what is necessary.

Kenji remains a remote support character throughout. He never enters the depot or rail yard and does not participate in field confrontations.

---

## CONTINUITY FLAGS

### Flags read

- `VIKTOR_TRUST` — Numeric relationship score carried forward from Episode 1. Each positive choice increases it; each negative choice decreases it. At **1 or higher**, Viktor is comparatively open in Scene 1. At **0 or lower**, he is guarded. Do not convert this score into a separate binary variable.
- `ELARA_TRUST` — Existing relationship value from Episode 1. It changes Elara's tone in Scenes 2 and 3, not the facts she knows.
- `TIMER_STOPPED` — Boolean from Episode 2. If false, Elara is more tired and cautious when she arrives. Do not imply an injury that Episode 2 did not establish.

### Flags defined

- `DEPOT_KNOWN` — True once the team identifies the abandoned railway depot as a relevant location.
- `HAMID_HELPED` — True if Hamid agrees to help the team.
- `DMITRI_MEMORY` — True if Hamid shares his specific recollection of Dmitri's final visit to the railway district.
- `LOCO_MARKED` — True once the team documents the three-line symbol on locomotive No. 7.
- `STEAM_LESSON_DONE` — True after the player completes the locomotive diagram interaction.
- `YARD_FIGHT` — True if the player chooses the direct-confrontation route in Scene 5. This is a narrative route label, not a combat instruction or a record of injury.
- `YARD_TALK` — True if the player chooses the de-escalation route in Scene 5.
- `VIKTOR_LEADS` — True if Viktor agrees to remain with the team and help lead the later dam operation.
- `VIKTOR_SOLO` — True if Viktor leaves independently to pursue the lead about Dmitri.

### Mutual-exclusion rules

- `YARD_FIGHT` and `YARD_TALK` cannot both be true.
- `VIKTOR_LEADS` and `VIKTOR_SOLO` cannot both be true.
- If a route is not selected, its flag remains false.
- Episode 4 must read `YARD_FIGHT` and `VIKTOR_SOLO` when determining the supply-run roster. A direct-confrontation outcome reduces the availability of the usual depot contact; Viktor's independent departure also removes him from the initial roster. Episode 4 must not assume either character is present without checking these flags.

---

# SCENE 1 — VIKTOR'S ROOM
**Estimated Duration:** 4 minutes  
**Time:** Early morning

### Opening

A narrow room above a quiet repair shop. The first light of morning falls across a small table. Viktor is seated beside an old railway photograph. A folder bearing Dmitri's name lies open, but its contents are mostly obscured.

Rey pauses at the doorway.

**VIKTOR (without looking up):**  
You came to ask about the depot.

**REY:**  
I came because you stopped answering.

Viktor closes the folder.

**VIKTOR:**  
Dmitri used to say that a railway station remembers everyone who passes through it. I thought it was one of his ridiculous sayings.

**REY:**  
And now?

**VIKTOR:**  
Now I think he knew someone was keeping records.

### Trust-dependent dialogue

If `VIKTOR_TRUST >= 1`:

**VIKTOR:**  
You have earned a little honesty. Dmitri was asking questions about the old railway line before he disappeared. He believed the depot was being used after it was officially closed.

If `VIKTOR_TRUST <= 0`:

**VIKTOR:**  
I don't know what you expect me to tell you. My brother disappeared. A folder turned up. None of that makes you family.

### Player choice

**A. Ask about the photograph.**  
Rey asks why Dmitri kept the railway photograph. Viktor explains that the image was taken shortly before Dmitri's final known visit to the district.

**B. Ask about the folder.**  
Viktor reveals that the folder contains dates, freight references, and a repeated three-line mark. He does not know who created the records.

**C. Give Viktor space.**  
Rey does not press him. Viktor notices the restraint and agrees to meet the team at the market.

### Character beat

A brief sound from the street makes Viktor look toward the window. For a moment, he seems to expect someone familiar to appear.

**VIKTOR:**  
If Dmitri is alive, he has a reason for staying hidden. If he isn't... I need to know why they took him.

**REY:**  
Then we find the truth. We don't decide the ending before we have it.

Viktor picks up the photograph and follows Rey.

---

# SCENE 2 — THE MARKET ALLEY
**Estimated Duration:** 4–5 minutes  
**Time:** Morning

### Arrival

The market quarter is opening. Vendors raise shutters while delivery carts move through the narrow lanes. Elara joins Rey and Viktor. If `TIMER_STOPPED` is false, she arrives visibly tired and speaks more cautiously; otherwise, her manner is composed.

If `ELARA_TRUST` is high:

**ELARA:**  
I checked the old freight references you sent. Some entries were removed, but not carefully enough.

If `ELARA_TRUST` is low:

**ELARA:**  
I came because the railway records overlap with the dam investigation. Let's keep this focused.

### Hamid Saleh

A retired railway mechanic, Hamid Saleh, is repairing a handcart outside a closed supply shop. Viktor recognizes him.

**VIKTOR:**  
Hamid. You knew Dmitri.

**HAMID:**  
I knew a young man who asked questions and never accepted the first answer.

Hamid studies Rey, then glances at the old railway photograph.

**HAMID:**  
That picture was taken near the western depot. The place was supposed to be empty. It wasn't.

### Interview choice

**A. Pressure — show the freight references.**

Rey lays out the dates and asks Hamid to explain the missing entries.

**HAMID:**  
Those numbers don't belong to ordinary maintenance. I can show you where the old service road meets the depot boundary. That's all I can promise.

Set:
- `DEPOT_KNOWN = true`
- `HAMID_HELPED = false`
- `DMITRI_MEMORY = false)

**B. Empathy — explain why Dmitri matters.**

Rey explains that Viktor is trying to find his brother, not settle a score.

Hamid's expression changes.

**HAMID:**  
Dmitri came back here after sunset. He asked whether anyone had seen freight moved without a manifest. He looked frightened, but he wasn't confused. He said he had found something that didn't belong on any railway record.

Hamid agrees to guide the team as far as the old depot approach.

Set:
- `DEPOT_KNOWN = true`
- `HAMID_HELPED = true`
- `DMITRI_MEMORY = true)

**C. Silence — let Hamid decide.**

Rey waits without pressing him. Hamid eventually writes a location on the back of a receipt.

**HAMID:**  
I won't go with you. But I won't pretend I never saw the place.

Set:
- `DEPOT_KNOWN = true`
- `HAMID_HELPED = false`
- `DMITRI_MEMORY = false)

### Remote support

Kenji speaks through Rey's earpiece from the team's safe location.

**KENJI:**  
I found a gap in the public freight archive. The depot appears in older maintenance references, then disappears from the active index. I can't tell you who removed it.

**REY:**  
Can you connect the dates to Dmitri?

**KENJI:**  
Not yet. I can preserve the records and compare them with the signal logs from the dam.

Kenji sends a marked map location. He remains remote.

---

# SCENE 3 — THE ABANDONED DEPOT
**Estimated Duration:** 5 minutes  
**Time:** Late morning

### Establishing shot

The depot sits beyond a line of weathered warehouses. Its windows are dark. Weeds have grown between the old rails, but fresh marks in the dust suggest recent activity.

If `HAMID_HELPED` is true, Hamid points out the old service entrance and warns the team that the building is structurally neglected.

If `HAMID_HELPED` is false, Rey and the team use the location from Hamid's receipt and approach without his assistance.

### Exploration

The player examines three environmental clues:

1. A maintenance ledger with several pages removed.
2. A freight platform showing signs of recent use.
3. A set of inspection marks that repeat the three-line symbol.

The sequence is investigative rather than combat-focused. The player chooses which clue to document first. Each clue adds context, but none reveals the Ashen leadership.

### Discovery

Viktor finds an old railway locomotive inside the covered depot. A faded number is visible on its side: **No. 7**.

**VIKTOR:**  
This engine should have been dismantled years ago.

**ELARA:**  
Someone kept it here. And someone has been maintaining parts of it.

Rey notices the three-line symbol on a metal inspection plate.

Set:
- `LOCO_MARKED = true)

### Tension beat

A distant door closes somewhere beyond the platform.

The team stops. No one is visible.

**KENJI (radio):**  
I heard the sound on your open channel. I can't identify who is there. Your signal is still stable.

**REY:**  
Keep the line open. Don't come here.

**KENJI:**  
I wasn't planning to.

The team moves toward the locomotive's control side.

---

# SCENE 4 — THE STEAM LESSON
**Estimated Duration:** 4–5 minutes  
**Time:** Continuous

A figure stands near the locomotive: Thalen. His appearance is calm and unusually composed. His pale green eyes briefly catch the light.

**THALEN:**  
You are examining a machine that was built to turn pressure into movement.

**VIKTOR:**  
Who are you?

**THALEN:**  
Someone who has seen people mistake power for understanding.

Thalen gestures toward a weathered educational diagram fixed to the wall. The diagram is old, but its labels remain readable.

### Interactive learning sequence

The player matches four components to their functions:

- **Firebox:** Heats the water system.
- **Boiler:** Contains water and produces steam under pressure.
- **Piston:** Moves when steam pressure acts on it.
- **Driving wheel:** Converts the piston's motion into the locomotive's rolling movement.

Elara guides the player without solving the sequence for them.

**ELARA:**  
The fire provides heat. The boiler produces steam. The steam moves the piston, and the connecting mechanism transfers that movement to the wheels.

If the player makes an incorrect match, Elara gives a short hint and allows another attempt.

### Historical dialogue

**THALEN:**  
Richard Trevithick demonstrated a working steam locomotive at Penydarren in Wales in 1804.

**ELARA:**  
And George Stephenson's Rocket won the Rainhill Trials in 1829. It wasn't the first locomotive, but it demonstrated a highly influential design.

**REY:**  
So this machine is a lesson in engineering.

**THALEN:**  
Every machine is a lesson. The question is who is allowed to learn from it.

Set:
- `STEAM_LESSON_DONE = true)

### The warning

Thalen looks at the three-line mark.

**THALEN:**  
This symbol did not begin with the railway. The railway only gave it somewhere to hide.

**REY:**  
Who put it here?

**THALEN:**  
That is the question you should keep asking.

A low vibration travels through the depot floor. The locomotive's old indicator needle shifts slightly, though no one has touched the controls.

Thalen steps away. When Rey looks back, the figure is no longer beside the diagram.

---

# SCENE 5 — THE RAIL YARD
**Estimated Duration:** 5–6 minutes  
**Time:** Early afternoon

### The encounter

As the team leaves the covered depot, several people appear along the far side of the yard. Their clothing suggests private security, but none wears a recognizable public uniform.

One of them calls out.

**YARD SUPERVISOR:**  
You are on restricted property. Leave the records and walk away.

Viktor steps forward. Rey notices that Viktor is reacting emotionally to the mention of the records.

**VIKTOR:**  
My brother was here. Tell me what happened to him.

**YARD SUPERVISOR:**  
I don't know your brother.

**VIKTOR:**  
Then you won't mind explaining why his name is in your freight archive.

The supervisor refuses to answer. The group begins closing off the team's route back to the market.

### Player choice

**A. Direct confrontation — stand your ground.**

Rey refuses to surrender the evidence. The exchange becomes tense. The supervisor's group blocks the team's path, and a brief, chaotic struggle over access to the records follows. The camera stays with Rey and Viktor's expressions and the team's attempt to protect the evidence; it does not show graphic injury or provide detailed fighting actions.

The team gets away, but the supervisor keeps the depot ledger.

Set:
- `YARD_FIGHT = true`
- `YARD_TALK = false)

Consequence: The team retains its photographed evidence, but loses access to the usual depot contact for the next supply run.

**B. De-escalate — negotiate for time.**

Rey lowers the tension and asks the supervisor to identify the authority behind the restriction. Elara points out that the team has documented the symbol and the freight references.

The supervisor hesitates, then allows them to leave. He does not identify his employer.

Set:
- `YARD_FIGHT = false`
- `YARD_TALK = true)

Consequence: The team leaves with its evidence and a possible contact route, though the supervisor warns that the matter is not finished.

### Aftermath

Outside the yard, Viktor is silent.

**REY:**  
You nearly let him decide what happened next.

**VIKTOR:**  
He knew Dmitri's name.

**ELARA:**  
Or he knew you would react when he heard it.

Viktor looks back toward the depot.

**VIKTOR:**  
Either way, someone wants us to stop looking.

---

# SCENE 6 — THE BROTHER'S CHOICE
**Estimated Duration:** 4 minutes  
**Time:** Late afternoon

### The decision

The team regroups near the edge of the old railway district. Kenji sends one final update.

**KENJI:**  
I compared the freight dates with the signal interruptions from the dam. There is an overlap. It doesn't prove the depot and the dam are operated by the same people, but the timing is too consistent to ignore.

**ELARA:**  
Then the next step is the dam.

Viktor takes Dmitri's photograph from his jacket.

**VIKTOR:**  
You have a plan. I have a brother who may still be out there.

**REY:**  
We can look for both. But we need to know whether you're with us.

### Player choice

**A. Ask Viktor to stay and lead the team.**

**REY:**  
Dmitri would want you to finish what he started. Help us reach the dam. We may find a trail there.

Viktor studies the photograph, then puts it away.

**VIKTOR:**  
I'll lead the operation. But if we find a trace of him, we follow it.

Set:
- `VIKTOR_LEADS = true`
- `VIKTOR_SOLO = false)

**B. Respect Viktor's decision to search alone.**

**REY:**  
I won't force you to choose between your brother and this team.

**VIKTOR:**  
There's a name in those records. I can follow it faster alone. Don't mistake this for abandoning the mission.

Viktor leaves the group and heads toward the market road.

Set:
- `VIKTOR_LEADS = false`
- `VIKTOR_SOLO = true)

### Closing scene

Mara Voss stands at the water tower, writing in a small notebook. She watches the railway district from a distance.

Her phone vibrates. A message appears with no sender name:

**UNKNOWN MESSAGE:**  
The old line is active again.

Mara looks toward the horizon. Far below, the lights around the abandoned depot flicker once.

Cut to black.

**END OF EPISODE 3**

---

## EPISODE 4 HANDOFF — SUPPLY RUN CONTINUITY

Episode 4 must use the following roster logic:

1. **Viktor availability**
   - If `VIKTOR_LEADS = true`, Viktor is available for the supply run.
   - If `VIKTOR_SOLO = true`, Viktor is absent from the initial supply run. His independent search remains an active story thread.

2. **Depot contact**
   - If `YARD_TALK = true`, the team may use the supervisor's unresolved contact route as a cautious lead.
   - If `YARD_FIGHT = true`, that route is unavailable; the team must rely on its own documented evidence.

3. **Hamid's information**
   - If `DMITRI_MEMORY = true`, the team knows Dmitri was investigating unmanifested freight and had found something he believed did not belong in railway records.
   - If `DEPOT_KNOWN = true` but `DMITRI_MEMORY = false`, the team knows the depot's location but lacks Hamid's personal account.
   - If `HAMID_HELPED = true`, Hamid can be referenced as a limited local contact, not as a field operative.

4. Episode 4 must not imply that Viktor, Hamid, or the depot supervisor is present unless the relevant condition supports it.

---

## PRODUCTION NOTES

### Narrative and performance
- Keep Viktor's grief restrained and character-driven. Avoid turning him into a permanently hostile character.
- Thalen should remain enigmatic. Do not confirm whether he is connected to Vael, the Watchers, or another group.
- The Ashen network remains human-rooted but technologically mysterious. Do not reveal its ultimate leadership.
- The three-line symbol is a recurring clue linking the railway depot to the wider signal mystery.
- The episode should end with a clear forward hook, not a full explanation.

### Gameplay
- Prioritize exploration, observation, dialogue, and one educational interaction.
- The rail-yard branch is a narrative confrontation/de-escalation choice, not a detailed combat tutorial.
- No graphic injury presentation.
- Kenji remains remote support only.
- Keep the steam diagram readable on both PC and mobile. Use large touch targets and concise labels.

### Historical accuracy
- Trevithick's 1804 locomotive operated on the Penydarren tramway in Wales.
- Stephenson's Rocket won the Rainhill Trials in 1829. It should not be described as the first steam locomotive.

### Audio and camera
- Use restrained industrial ambience: distant metal resonance, wind through the depot, and subtle machinery noise.
- The locomotive's vibration should be atmospheric, not a destructive event.
- Use close framing during Viktor's personal scenes and wider compositions to establish the depot's scale.
- Keep the rail-yard confrontation readable without graphic close-ups.

### Accessibility
- Provide subtitles for all dialogue and radio communication.
- The steam diagram must support keyboard/controller navigation and touch input.
- Incorrect diagram matches should provide hints rather than punitive failure.
- All critical evidence must remain discoverable regardless of dialogue choice.

### State integrity
- Preserve the numeric `VIKTOR_TRUST` score from Episode 1.
- Keep the mutually exclusive branch flags mutually exclusive.
- Episode 4 must read the handoff conditions above.
- Do not create an injury consequence from `TIMER_STOPPED = false`; that flag changes Elara's energy and caution only.


---


<!-- docs/STORY/CHAPTER_01_SAHARA/EPISODE_04_DESERT_CLINIC.md -->

# SIGNAL BENEATH
## CHAPTER 1: SAHARA
## EPISODE 4: "Desert Clinic"

**Version:** 1.4 — Continuity, Medical Accuracy, and Safety Revision  
**Platforms:** Windows PC and Android
**Target Rating:** Final rating to be determined by each storefront  
**Estimated Runtime:** 24–28 minutes  
**Learning Objective:** Distinguish passive immunity provided by antiserum from active immunity developed after vaccination, using Edward Jenner's 1796 cowpox work as a historical case study.  
**Tone:** Crowded, urgent, and tired. Quiet moments with the children. The lesson is calm and human.

**Content Note:** This episode depicts a strained field clinic, illness, a fraudulent medical-supply scheme, and an investigation. It avoids graphic medical imagery. Clinical decisions remain with qualified health professionals.

---

## EPISODE PURPOSE

A shortage of legitimate medical supplies has left Tasila's field hospital overwhelmed. Rey and the team trace a missing shipment, uncover a fraudulent supply operation, and recover legitimate antiserum. Seraphine uses the quiet before dawn to explain why antiserum and vaccination are not interchangeable. The final decision asks the player to make a fair, transparent allocation under scarcity.

The episode must not imply that antiserum is a vaccine, that vaccination provides immediate treatment, or that a field investigator can independently prescribe treatment. The clinic's medical staff make and confirm all patient-care decisions.

---

## CONTINUITY AND FLAG RULES

### Flags read

- `YARD_FIGHT` (E03): Boolean. True means the direct-confrontation narrative route was selected and the usual depot-contact route is unavailable. It does not mean a lethal outcome or establish that anyone was killed.
- `YARD_TALK` (E03): Boolean. True means the de-escalation route was selected and the team may have access to the rail-yard contact.
- `VIKTOR_SOLO` (E03): Boolean. If true, Viktor is away pursuing Dmitri's lead and cannot appear physically in the supply-run party.
- `VIKTOR_LEADS` (E03): Boolean. If true and `VIKTOR_SOLO` is false, Viktor may join the supply run.
- `ELARA_TRUST` (E01): Existing relationship value. It changes Elara's degree of openness with Dr. Amina; it does not change medical facts or clinical decisions.
- `DEPOT_KNOWN` (E03): Boolean. If true, the team has an early route lead toward the depot/warehouse network. It does not automatically identify the missing shipment's exact destination.

### Flag defaults and writes

All episode-local Boolean flags begin false unless a route explicitly sets them. Counters begin at zero. Enum flags are written only with one of their listed values.

- `TRIAGE_CORRECT`: Integer, 0 or 1. Records whether the player correctly identifies the single patient selected by Dr. Amina for the available IV line.
- `EAST_WELL_VISITED`: Boolean.
- `SHORTCUT_FOUND`: Boolean.
- `TRUCK_TRACKED`: Boolean.
- `COOLER_BROKEN`: Boolean. Records that the shipment's cooling container was found damaged; it does not authorize the player to handle or assess compromised medical contents.
- `INFORMANT_ALIVE`: Boolean availability flag. True means the rail-yard contact is alive, safe, and willing to remain available to the investigation. False means unavailable or unconfirmed; it must never be interpreted as proof of death.
- `SAMIR_COOPERATION`: Integer score, initially 0. Evidence or empathy adds 1; coercive pressure subtracts 1. Clamp the final score between -1 and +2.
- `SAMIR_ARRESTED`: Boolean. True only if Samir is formally handed to local police.
- `WAREHOUSE_LEAD`: Boolean. True if the team identifies Warehouse Nine/the relevant warehouse location through Samir or independently verified records.
- `IMMUNITY_LESSON_DONE`: Boolean.
- `DISTRIBUTION`: Enum: `equal` or `priority`.

### Roster precedence

1. If `VIKTOR_SOLO = true`, Viktor is absent from the field party regardless of `VIKTOR_LEADS`. He remains on his independent search for Dmitri.
2. If `VIKTOR_SOLO = false` and `VIKTOR_LEADS = true`, Viktor may accompany Rey.
3. If neither condition places Viktor in the party, Elara accompanies Rey.
4. If Viktor is present, Rey drives and Viktor rides as passenger.
5. If Viktor is absent, Elara drives and Rey rides as passenger. Kenji remains remote in every branch. He never drives, enters a location, or carries equipment.
6. If `YARD_FIGHT = true`, the usual rail-yard contact route is unavailable. Do not interpret the flag as lethal.
7. If `YARD_TALK = true` and `YARD_FIGHT = false`, the contact may be available, subject to the player's protection decision.
8. `DEPOT_KNOWN = true` provides a route clue but does not replace the shipment investigation.

### Cross-episode dependencies

- Episode 5 reads `INFORMANT_ALIVE` and `WAREHOUSE_LEAD`.
- Episode 6 reads `SAMIR_ARRESTED` and `WAREHOUSE_LEAD`.
- Chapter 2 reads `DISTRIBUTION`.
- `SAMIR_ARRESTED` and `WAREHOUSE_LEAD` are independent. The team may obtain the warehouse lead from records even if Samir is arrested or refuses to cooperate.

---

## C1-E04-S01: THE FEVER WARD

**Objective:** Support Dr. Amina's triage decision and identify the patient assigned the single available IV line.  
**Location:** Tasila Field Hospital, a former primary school, night.  
**Checkpoint:** Autosave when the ward screen opens.

### Environment

A long classroom has been converted into a ward. Thirty iron cots stand in two rows. Torn alphabet posters remain on the walls. Fans push warm air around the room. Saline bags hang from a secure clinical rack. A hand-painted sign reads: "FEVER WARD — STAFF ONLY BEYOND THIS POINT."

### Camera

Static wide shot from the doorway. A slow push-in settles on a boy of about eight in the nearest cot.

### Audio

- Coughing and fan blades form a restrained room tone.
- A generator hums outside the window.
- Dialogue remains intelligible above the fans; the fans duck by 4 dB during speech.

**ELARA:** *(gently, to the boy)* Hey. You're doing fine. The nurse is coming back in a moment.

**DR. AMINA OUEDRAOGO:** Twenty-two new cases since sundown. The east-side wells are one possible source. We are checking the water and the patients separately. I won't call a cause until the evidence supports it.

**ELARA:** You haven't sat down.

**DR. AMINA:** Neither have you.

If `ELARA_TRUST` is high, Elara speaks with more familiarity and Dr. Amina shares the pressure she is under. If trust is low, their exchange stays formal, but both remain professional.

### Gameplay: Triage support

Four patient cards show simplified observations: temperature category, pulse category, hydration signs, and a short note from the nurse. Text and symbols communicate each status; color is never the only cue.

Dr. Amina explains that there is one available IV line and that she has already reviewed the patients. The player matches her stated clinical priority to the correct patient card. The player is not asked to diagnose patients or independently prescribe treatment.

**Controls**
- **PC:** Select the patient card, then confirm Dr. Amina's stated assignment.
- **Mobile:** Tap the patient card, then tap Confirm.

**Outcome**
- Correct selection: `TRIAGE_CORRECT = 1`.
- Incorrect selection: `TRIAGE_CORRECT = 0`. Dr. Amina corrects the selection before care proceeds. The scene continues; no patient's condition is worsened as a punishment for a puzzle mistake.

**DR. AMINA:** The line goes where the clinical assessment says it should. The others still need care. One resource does not make the rest of them less important.

**Checkpoint note:** The ward-screen autosave occurs before the triage interaction.

---

## C1-E04-S02: THE SUPPLY RUN

**Objective:** Travel to the east district and investigate the missing shipment.  
**Checkpoint:** Autosave when the vehicle leaves the hospital.

### Driver and passengers

- **If Viktor is available under the roster rules:** Rey drives; Viktor rides as passenger; Kenji supports by radio.
- **If `VIKTOR_SOLO = true` or Viktor is otherwise unavailable:** Elara drives; Rey rides as passenger; Kenji supports by radio.
- Elara does not simultaneously appear as a passenger when she is driving.
- Kenji is remote in all branches.

If `YARD_FIGHT = true`, Dr. Amina is guarded and direct about the risks of the trip; she does not claim that Viktor's absence was caused by a lethal outcome. If `YARD_TALK = true`, she is more willing to discuss the contact route, while still insisting that the team avoid escalating the situation.

### Camera and audio

Handheld follow-camera behind the vehicle. Headlights reveal a dirt road and a sign: "EAST WELL DISTRICT — 2 KM." Engine noise ducks during dialogue. Music remains minimal and drops out during tense exchanges.

**KENJI (remote, through radio):** The transport logs say the shipment was signed out. But the recorded route doesn't match any authorized delivery route.

**REY:** Then someone wants us to think it never arrived.

**ELARA (if driving):** Keep your eyes on the road, Rey. Read me the next junction.

### Dialogue choice

- **"We stop at the east well."** Set `EAST_WELL_VISITED = true`.
- **"We follow the logs first."** Kenji compares the available records and identifies a shorter documented route to the next search area. Set `SHORTCUT_FOUND = true`.

The choices determine the approach and a small amount of dialogue. Both routes converge at the east district.

### Failure state

A slow journey triggers a dispatch warning and a brief radio exchange. The team still reaches the next scene. No timed driving failure blocks the episode.

---

## C1-E04-S03: THE EAST WELL

**Objective:** Document the well's condition and follow the missing shipment.  
**Checkpoint:** Autosave before the water-test interaction.

### Environment

Cracked mud houses line the road. Cooking smoke rises from one chimney. A child's tin toy lies in the dust. The well's wooden cover is secured with a warning seal placed by local health staff.

### Gameplay: Water-test interpretation

The player matches a sample card to a simplified test-result chart. The chart uses words and patterns: `SAFE`, `CAUTION`, and `CONTAMINATION INDICATED`. It is a fictionalized screening interface, not a real-world water-testing procedure.

**ELARA:** The screening result indicates contamination. It doesn't tell us who caused it or identify every substance in the water. The public-health team needs to confirm the source.

**REY:** So we record it, keep people away, and get the clinic the result.

**ELARA:** Exactly.

### Camera and audio

Medium shot of Elara reviewing the sample card. Insert on the chart. A truck engine starts behind the houses. Headlights move across a far wall.

### Confrontation choice

- **Follow the records:** Kenji, remotely, compares the truck's visible identifier with transport logs and calls out its likely route. The field team follows at a safe distance. Set `TRUCK_TRACKED = true`.
- **Approach the vehicle:** The team steps into a visible, well-lit public area and calls for the driver to stop. The driver leaves before they can speak. The shipment's cooling container is later found damaged nearby. Set `COOLER_BROKEN = true`.

No branch includes a fight, weapon use, forced entry, or instructions for pursuing a vehicle.

### Informant branch

This branch is available only if `YARD_TALK = true` and `YARD_FIGHT = false`.

A rail-yard contact recognizes the team and offers a route clue in exchange for a clear commitment that the team will request lawful protection rather than make private promises it cannot keep.

- **Accept the protection request:** The team records the contact's statement and arranges for the appropriate local authority to be informed. Set `INFORMANT_ALIVE = true`.
- **Decline or leave:** Set `INFORMANT_ALIVE = false`.

If `YARD_FIGHT = true`, the contact is unavailable and `INFORMANT_ALIVE = false`. If the contact cannot be reached for any other reason, the flag remains false. False means unavailable or unconfirmed, not dead.

### Failure state

If the record-following route loses the truck, the truck's destination remains unknown. Kenji finds a second documentary lead in S04. The scene continues.

---

## C1-E04-S04: THE FAKE VACCINE

**Objective:** Establish what the shipment contained, question Samir, and identify the warehouse lead.  
**Checkpoint:** Autosave before the interview.

### Environment

The back room of a closed pharmacy. A single bulb illuminates scattered boxes and a metal table. Faded vaccination posters hang beside a small refrigerator. The room feels neglected rather than threatening.

### Camera

Wide shot. Samir, a logistics contractor in his forties, sits at the table with a local officer nearby. He is not restrained. Elara stands beside the evidence table. Kenji's voice comes from a laptop on the desk.

**KENJI (remote):** The contractors work for a private logistics firm. The delivery was recorded as vaccine stock. The inventory doesn't match the labels or the clinic's purchase records.

**SAMIR:** We were told to deliver sealed boxes. We didn't print the labels.

**REY:** You still signed for them.

**SAMIR:** I know what the paperwork says.

### Evidence insert

The refrigerator contains a sealed, correctly documented box of legitimate antiserum, separated from the fraudulent shipment. A qualified clinic worker checks its records and confirms that it can be assessed for use under the clinic's normal procedures.

**ELARA:** This is the legitimate stock. Someone kept it out of the delivery chain.

**SAMIR:** They said the clinic couldn't pay. They were going to move it to a buyer.

### Interview choices

The player chooses one approach:

- **Evidence:** Show the transport discrepancy and ask Samir to explain his signature. Add 1 to `SAMIR_COOPERATION`.
- **Empathy:** Ask what he was told about the clinic and the children. Add 1 to `SAMIR_COOPERATION`.
- **Pressure:** Warn that the records will be provided to investigators. Subtract 1 from `SAMIR_COOPERATION`. This is a formal warning, not a threat of violence.

The player may make up to three dialogue selections. Clamp the final score between -1 and +2. The scene does not reward intimidation or physical coercion.

### Judgment choice

- **Formal handover:** The local officer takes Samir into lawful custody for the authorities to investigate. Set `SAMIR_ARRESTED = true`. The team must use records and independent sources for any remaining lead.
- **Protected cooperation:** Samir agrees to provide the warehouse location and a statement under an agreed protection process. Set `WAREHOUSE_LEAD = true`; leave `SAMIR_ARRESTED = false`.

If Samir refuses to cooperate, or if the player chooses formal handover, Kenji checks the transport records and identifies Warehouse Nine as a documentary lead when the evidence supports it. In that case set `WAREHOUSE_LEAD = true`. If the records do not establish the location, leave it false and let Episode 5 discover it through another route.

### Flag independence

- `SAMIR_ARRESTED` records Samir's custody status only.
- `WAREHOUSE_LEAD` records whether the team knows the warehouse location.
- Both may be true if Samir is handed over and independent records establish the location.
- Do not set `WAREHOUSE_LEAD = true` merely because Samir is present or questioned.

### Failure state

If the player exhausts the interview without cooperation, the scene continues. Kenji's records review can still provide a second lead if the relevant records are available.

---

## C1-E04-S05: THE WATCHER IN THE WARD

**Objective:** Distinguish passive immunity from active immunity.  
**Checkpoint:** Autosave when Seraphine enters.

### Environment

Near dawn. The fans have stopped. Several children sleep. The posters are softly lit by the first daylight.

### Camera and audio

Wide shot as Seraphine enters the ward. Nurses acknowledge her but continue their work. Ward ambience lowers by approximately 30 percent during the lesson; dialogue remains clear without making the room unnaturally silent.

**SERAPHINE:** You found the legitimate antiserum. Now you need to understand what it can do — and what it cannot.

### Gameplay: Immunity diagram

A simple diagram shows an immune system, an unfamiliar pathogen, antibodies, and memory cells. The player places three labels:

- **Antiserum — passive immunity:** Provides ready-made antibodies. Protection can begin quickly, but it is temporary; the recipient's immune system has not been trained by the antiserum itself.
- **Vaccination — active immunity:** Presents an antigen or an instruction for the immune system to recognize, prompting the body's own immune response. Protection takes time to develop and varies by vaccine and person.
- **Memory cells:** Some immune cells persist after an immune response and help the body respond more effectively if it encounters the same or a related antigen again.

The diagram must not suggest that every vaccine works identically or that antibodies alone explain all immune protection.

**SERAPHINE:** Antiserum lends the body antibodies made elsewhere. It can help quickly, but the protection fades. A vaccine asks the body's own immune system to learn. That learning takes time.

**ELARA:** Passive immunity now. Active immunity that develops later.

**SERAPHINE:** A useful distinction. Neither replaces the judgment of the people caring for these patients.

### Historical lesson: Jenner, 1796

**ELARA:** Jenner's cowpox observation.

**SERAPHINE:** In 1796, the English physician Edward Jenner investigated the observation that people who had experienced cowpox appeared less likely to contract smallpox. He used material from a cowpox lesion associated with a milkmaid and studied the resulting protection in an eight-year-old boy, James Phipps. The work became an important milestone in the history of vaccination.

**ELARA:** The history is important. The methods would not meet modern research-ethics standards.

**SERAPHINE:** Correct. Modern medicine requires informed consent, independent ethical review, and safeguards — especially when children are involved. We can learn from the scientific breakthrough without treating every historical practice as acceptable.

### Accessibility

All labels use text and distinct shapes, not color alone. Each label can be read aloud. The player may replay the explanation at any time during the puzzle.

### Failure state

After two incorrect placements, a hint appears: "Antiserum supplies antibodies; vaccination trains the immune response." The player may try again without penalty.

**Flag:** Set `IMMUNITY_LESSON_DONE = true` when the diagram is completed.

---

## C1-E04-S06: THE PROMISE

**Objective:** Allocate the recovered antiserum across three wards using a transparent policy.  
**Checkpoint:** Autosave before the decision.

### Environment

The clinic courtyard at sunrise. A water truck arrives. A blackboard shows a handwritten vaccination schedule and a separate antiserum inventory list.

### Camera

Wide shot of the courtyard. Medium shot on Viktor if he is present. If `VIKTOR_SOLO = true`, the shot stays with Elara and Rey; Viktor is not shown physically.

**INSERT — BLACKBOARD:** "Dmitri Kane — volunteer, community vaccination campaign, two years ago."

**VIKTOR (if present):** He volunteered for the campaign. Before the company took him.

If Viktor is absent, Elara reads the note but does not speak on his behalf.

### Distribution choice

The clinic confirms that the recovered antiserum stock is limited and that its medical staff have reviewed which patients and wards may benefit. The player chooses the allocation policy; the game does not ask the player to calculate doses or override clinical judgments.

- **Equal distribution:** Divide the available stock evenly among the three wards, subject to the clinic team's confirmation that each ward has eligible patients. Set `DISTRIBUTION = equal`.
- **Priority allocation:** Allocate first according to the clinic team's documented urgency criteria, with the decision recorded and reviewed. Set `DISTRIBUTION = priority`.

Both choices preserve the same total stock and lead to Episode 5. The choice changes the east district's service conditions in Chapter 2; it does not block any scene or imply that one group of patients is less worthy.

**DR. AMINA:** Whatever you choose, we write down why. Scarcity is not an excuse for secrecy.

### Failure state

None. Both choices lead to the episode end.

---

## EPISODE END

**Location:** Tasila, afternoon.

Children play near the clinic gate. A line of parents waits for the next stage of the public-health programme. Staff update the noticeboard with confirmed information and the clinic's next steps.

**CAMERA:** Wide shot of the clinic roof. Mara Voss watches the line from the edge of the courtyard.

**INSERT — MARA'S NOTEBOOK:** "Seraphine at the clinic. The children are safe for now. The warehouse is the next door."

**MARA:** *(to herself)* Every door has a sickness behind it.

A silent point of light crosses the sky, slower than before, and hovers briefly before vanishing.

**TITLE CARD:** *EPISODE 4: DESERT CLINIC*

---

## PRODUCTION NOTES

### Character and continuity

- Use Rey Calder and Mara Voss consistently.
- Kenji is remote support only. He reads logs and compares signals or records by radio. He never drives, enters buildings, or carries equipment.
- Apply the roster precedence in the continuity section. If Viktor is away, Elara drives and Rey rides as passenger.
- Do not reinterpret `YARD_FIGHT` as lethal. E03 defines it as a direct-confrontation route label.
- `YARD_TALK` may enable the rail-yard contact; it does not guarantee that the contact is available or willing.
- `INFORMANT_ALIVE = false` means unavailable or unconfirmed, not dead.
- Keep `SAMIR_ARRESTED` and `WAREHOUSE_LEAD` independent.
- Episode 5 consumes `INFORMANT_ALIVE` and `WAREHOUSE_LEAD`; Episode 6 consumes `SAMIR_ARRESTED` and `WAREHOUSE_LEAD`; Chapter 2 consumes `DISTRIBUTION`.

### Medical and historical accuracy

- Antiserum provides pre-formed antibodies and is an example of passive immunity. Its protection is generally temporary.
- Vaccination stimulates an active immune response; protection takes time and varies by vaccine.
- Memory cells contribute to immune memory. Do not reduce the entire immune response to antibody production alone.
- Jenner's 1796 cowpox work involved James Phipps, who was eight years old. Present the historical significance without depicting or instructing a repeat of the experiment. Briefly acknowledge that historical research practices do not meet modern standards for consent and research ethics.
- The well-screening interface is fictional and is not a real-world water-testing guide. The result indicates a concern requiring public-health confirmation; it does not establish deliberate contamination or identify a culprit.
- Medical staff make patient-care and allocation decisions. The player supports documented choices rather than independently prescribing treatment.

### Visual and performance notes

- Ward cots use a shared instanced mesh.
- Saline bags and poster textures use simplified, compressed assets on mobile.
- The pharmacy bulb may use dynamic lighting on PC and baked lighting on mobile.
- The fridge uses a simple reflection treatment; avoid implying that a visual inspection alone verifies medical suitability.
- Laundry uses a simple cloth mesh. Disable its wind animation on lower mobile settings.
- Keep patient status readable at narrow mobile widths. Support text scaling and one-handed touch interaction.
- Driving controls support keyboard/controller on PC and an on-screen wheel with optional tilt on mobile. Auto-accelerate may be enabled.
- Audio mix targets dialogue intelligibility on phone speakers. These are production targets, not completed QA results.

### Deferred production checks

- Verify triage cards, driving controls, and the immunity diagram on supported mobile screen sizes during the later QA phase.
- Review dialogue intelligibility on phone speakers during the later audio QA phase.
- No test, build, or QA run is implied by this document revision.


---


<!-- docs/STORY/CHAPTER_01_SAHARA/EPISODE_05_SIGNAL_IN_THE_DUST.md -->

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


---


<!-- docs/STORY/CHAPTER_01_SAHARA/EPISODE_06_BIOWEAPON_TRADE.md -->

# SIGNAL BENEATH
## CHAPTER 1: SAHARA
## EPISODE 6: "Bioweapon Trade"

**Version:** 1.2 — Continuity and Safety Revision  
**Platforms:** Windows PC and Android
**Target Rating:** Final rating to be determined by each storefront  
**Estimated Runtime:** 25–28 minutes  
**Learning Objective:** Apply research ethics, informed-consent principles, and institutional biosafety governance. The player reviews authorization records, identifies a serious compliance failure, and chooses an accountable reporting and containment route.  
**Tone:** Cold, clinical, morally heavy. Long pauses. Short, precise dialogue.

**Content Note:** This episode concerns an illicit trade involving dangerous biological material, described only in broad fictional terms. It does not identify real agents or provide procedures for producing, modifying, transporting, handling, neutralizing, or spreading biological hazards. Laboratory controls are represented through non-operational narrative interfaces and decisions.

---

## CONTINUITY AND FLAG RULES

### Flags read

- `VIKTOR_SOLO` (E03): If true, Viktor is not physically present. He may communicate by radio, but does not enter the lab or warehouse.
- `SAMIR_ARRESTED` (E04): If true, clinic pharmacy contacts are unavailable. The team cannot use the clinic's usual records liaison, so the manifest and public institutional records become the primary leads.
- `WAREHOUSE_LEAD` (E04): If true, the team already knows Warehouse Nine exists. If false, the manifest establishes the location for the first time.
- `INFORMANT_COOPERATES` (E05): If true, the informant supplied the limited east-entrance access observation in E05. This flag does not establish a meeting involving Haddad or identify a driver.
- `BRANNOCK_ESCAPED` (E05): If true, Brannock's network remains active and the port district is under increased observation.
- `NETWORK_ACTION` (E05): One of `warn`, `false_order`, or `shutdown`. It changes the network's posture in this episode:
  - `warn`: the network has been alerted; the team finds evidence that its contacts are moving records.
  - `false_order`: contradictory instructions have disrupted the network's schedule; the team finds a short-lived opportunity to obtain public-facing records.
  - `shutdown`: the network's visible communications are quiet, but the absence of activity makes the warehouse harder to interpret.
- `VIKTOR_LEADS` (E03): If true and `VIKTOR_SOLO` is false, Viktor may accompany the team. If `VIKTOR_SOLO` is true, that flag takes precedence and Viktor remains away.

### Flags defined

- `CONSENT_RECORDS_FOUND` — The team discovers evidence that required research authorization and consent documentation were bypassed.
- `FREEZER_SEALED` — The storage unit was formally secured by authorized personnel under institutional oversight. This is a story-state outcome, not a player-performed procedure.
- `HADDAD_STANCE` — `ethics`, `deal`, or `pressure`.
- `BUYER_NAMED` — Haddad identifies the intermediary responsible for arranging the illicit transaction.
- `CONTAINMENT_CHOICE` — `secure`, `destroy`, or `take`. The choice describes institutional custody and evidence policy only; the player is never shown or instructed in physical treatment of biological material.
- `REINHARDT_ALLY` — True if Reinhardt agrees to cooperate with the investigation.
- `CASE_ROUTE` — `official`, `independent`, or `silent`.

### State integrity

- `CONTAINMENT_CHOICE = take` means the team improperly removes custody of the sealed evidence case; it does not mean Rey or Kenji handles its contents.
- `CONTAINMENT_CHOICE = destroy` is an off-screen decision deferred to qualified authorities under documented oversight. No destruction method is depicted or described.
- `FREEZER_SEALED` is set only after the authorized site representative confirms that the storage area has been secured and recorded.
- `BUYER_NAMED` is true only if Haddad explicitly identifies the intermediary.
- Episode 7 must read `NETWORK_ACTION`, `BRANNOCK_ESCAPED`, and `VIKTOR_SOLO`, while keeping Kenji remote.
- Chapter 2 must read `CASE_ROUTE` and `REINHARDT_ALLY`. Episode 9 must read `CONTAINMENT_CHOICE`.

---

# C1-E06-S01: THE MANIFEST
**Estimated Duration:** 4 minutes  
**Objective:** Review the shipping record and establish the authorization discrepancy.  
**Location:** Tasila Regional Medical Research Lab, behind the hospital. Early morning.  
**Checkpoint:** Autosave at the public-facing airlock window.

### Environment

A low concrete building stands behind the hospital. A restricted-access sign is visible beyond the glass. Inside, stainless-steel benches and sealed storage cabinets sit beneath cold fluorescent lights. A safety poster on the wall reads: **TRAINING IS NOT OPTIONAL.**

Leila Benkacem, a lab technician, reviews a stack of institutional records from the public side of the access area.

### Camera and audio

A static wide shot frames the airlock window. The intercom has a slight radio filter. The ventilation hum remains low beneath dialogue.

### Gameplay: document review

The player reviews a fictional shipping manifest on a tablet. Three entries are highlighted:

- A transfer authorization from the hospital research unit to Sandline Logistics.
- A listed destination: Port Warehouse 9.
- An authorization attributed to Dr. Yusuf Haddad.

The interface focuses on dates, signatures, and institutional accountability. It does not display technical descriptions of the material.

**KENJI (remote, through the laptop):** The signature matches Haddad's archived credentials. The date doesn't. He was recorded outside the country.

**REY:** So someone used his authority without his presence.

**KENJI:** That's what the records suggest. I can't establish who did it from this terminal.

### Dialogue choice

**A. "Open the intercom."**

Leila answers. No flag is set. The scene continues.

**B. "Review the consent index first."**

The player compares the transfer record with the institution's public consent and ethics register. The index shows that the relevant authorization was suspended.

Set:
- `CONSENT_RECORDS_FOUND = true`

If the player chooses A, the consent discrepancy can still be found during Scene 3. The flag is set there if the player reviews the records.

**LEILA (intercom):** You're not on the schedule.

**REY:** We're from the clinic. We need to speak with Dr. Haddad.

**LEILA:** He isn't here. He hasn't been since Tuesday.

If `SAMIR_ARRESTED = true`, Rey adds:

**REY:** The clinic's usual records contact is unavailable. We need the institution's own audit trail.

**LEILA:** Then you need the ethics office. Not the pharmacy.

**Failure State:** None. The player can always proceed through the public administrative route.

---

# C1-E06-S02: THE COLD ROOM
**Estimated Duration:** 4 minutes  
**Objective:** Recognize a serious storage-control failure and ensure the area is formally secured.  
**Location:** Lab storage corridor. Early morning.  
**Checkpoint:** Autosave outside the restricted storage area.

### Environment

The corridor is cold and quiet. A warning sign identifies the area as restricted research storage. A digital status panel displays an unresolved inspection notice. A cabinet door is visibly out of alignment, and the latest inspection entry has not been countersigned.

Leila remains behind the marked access boundary. Elara studies the inspection record from the authorized viewing station.

### Camera and audio

A slow tracking shot follows Rey and Elara along the public side of the corridor. The compressor and ventilation sounds are subdued. No contents of any container are shown.

### Gameplay: compliance review

The player reviews three non-technical records:

1. The last documented inspection.
2. The missing authorization sign-off.
3. The unresolved access discrepancy.

The player is asked to identify which record requires immediate institutional attention. The correct answer is the unresolved access discrepancy because the record does not establish who had authorized access or whether the storage area remained under accountable supervision.

**LEILA:** The inspection was marked routine. Nobody signed the follow-up.

**ELARA:** Then the record cannot establish that the area remained under proper oversight.

**REY:** Who is authorized to secure it?

**LEILA:** The institutional biosafety officer. I can contact them, but I won't pretend this is routine.

### Choice

**A. Request formal security and documentation.**

Leila contacts the authorized institutional officer. The storage area is taken out of use and formally secured pending review.

Set:
- `FREEZER_SEALED = true`

**B. Leave the area under restricted access pending the officer's arrival.**

The team does not enter or alter the area. The officer is still contacted, but the record remains unresolved until the next scene.

Set:
- `FREEZER_SEALED = false`

The choice affects the chain-of-custody record, not the safety of the player character.

**ELARA:** The first rule is accountability. If nobody can say who had authority, nobody can claim the process was safe.

**Failure State:** None. The player is never asked to handle, open, move, identify, or retrieve any biological material.

---

# C1-E06-S03: THE ETHICS OF THE OFFER
**Estimated Duration:** 5 minutes  
**Objective:** Question Dr. Haddad about consent, authorization, and the intended recipient.  
**Location:** Lab conference room. Late morning.  
**Checkpoint:** Autosave before the interview.

### Environment

A long table, a half-lowered projector screen, a tray of consent forms, and a framed timeline of medical research. A printed consultant agreement lies beside a suspended research protocol.

Haddad sits across from Rey and Elara. Kenji joins by laptop from the clinic.

### Dialogue

**HADDAD:** I know how this looks.

**REY:** It looks like you authorized an external transfer that the institution had not approved.

**HADDAD:** I approved a proposal. They said the money would support the clinic's vaccine program. The hospital was struggling. Those patients needed help.

**ELARA:** A good intention does not replace consent.

The player examines a form stamped: **PROTOCOL SUSPENDED — NOT AUTHORIZED.**

If `CONSENT_RECORDS_FOUND = false`, the player can inspect the ethics register now. Doing so sets:
- `CONSENT_RECORDS_FOUND = true`

**KENJI:** The record shows no valid approval for the transfer. The signature trail also conflicts with Haddad's travel record.

**HADDAD:** There was no time. The offer had a deadline.

**ELARA:** Research involving people requires informed consent and independent ethical review. The Nuremberg Code, developed after the Second World War, made voluntary consent a central principle. The Tuskegee study is a lasting warning about deception, exploitation, and institutions failing the people they are meant to protect.

### Interview approach

**A. Ethics — make the human consequences unavoidable.**

Elara asks Haddad to read the suspended protocol and explain whose consent he relied on.

**ELARA:** You keep describing funding. You haven't answered who gave permission.

Haddad looks at the form for a long time.

**HADDAD:** Nobody did. I told myself the paperwork could follow.

He identifies the intermediary who arranged the offer.

Set:
- `HADDAD_STANCE = ethics`
- `BUYER_NAMED = true`

**B. Deal — offer a protected disclosure route.**

Rey explains that the team can preserve Haddad's records and request protection through an independent legal channel, but cannot promise immunity.

**HADDAD:** I will give you the files. I won't name the intermediary until my family is safe.

Set:
- `HADDAD_STANCE = deal`
- `BUYER_NAMED = false`

**C. Pressure — warn him of the consequences.**

Rey states that the evidence will be referred to the appropriate authorities and that Haddad will be asked to account for his decisions.

Haddad ends the interview and leaves through the administrative corridor. He does not provide a name.

Set:
- `HADDAD_STANCE = pressure`
- `BUYER_NAMED = false`

The team finds a calendar entry showing that Haddad had a meeting at the old port. This is a lead, not proof of the buyer's identity.

### Earlier informant branch

If `INFORMANT_COOPERATES = true`, the informant's earlier east-entrance observation is added to the access chronology. It helps explain how the team reached the warehouse area but provides no new information about Haddad, the driver, or the buyer.

If `INFORMANT_COOPERATES = false`, the manifest and calendar entry still lead the team to the port. In either branch, the identity of the driver remains unknown unless Haddad explicitly identifies the intermediary.

**Failure State:** If the player has not found the consent discrepancy and chooses Pressure, Haddad refuses to continue. The port lead remains available through the manifest.

---

# C1-E06-S04: THE PORT WAREHOUSE
**Estimated Duration:** 4–5 minutes  
**Objective:** Locate the records associated with Warehouse Nine without turning the sequence into a security-evasion tutorial.  
**Location:** Tasila Port Warehouse District, dry river harbor. Night.  
**Checkpoint:** Autosave at the public perimeter.

### Environment

Cold wind crosses the empty riverbed. Abandoned cold-storage buildings stand beside rusted cranes. A cargo truck is parked at a distant loading bay. A single sodium lamp illuminates the warehouse sign: **9**.

### Camera and audio

A wide establishing shot descends over the harbor. The camera follows Rey from the public perimeter. The sequence emphasizes distance, uncertainty, and observation rather than tactical movement.

If `VIKTOR_SOLO = true`, Viktor speaks by radio from an undisclosed location. Rey is alone in the field.

If `VIKTOR_SOLO = false` and `VIKTOR_LEADS = true`, Viktor accompanies Rey.

If neither condition is true, Elara accompanies Rey and leads the discussion.

**VIKTOR (if present):** Warehouse Nine. Brannock's route. Same network as the telegraph station.

**REY:** Then the manifest was never just a shipping record.

### Branching world state

- If `WAREHOUSE_LEAD = true`, Rey recognizes the location from the earlier investigation.
- If `WAREHOUSE_LEAD = false`, the manifest establishes Warehouse Nine as a new lead.
- If `BRANNOCK_ESCAPED = true`, the yard appears unusually active. The team notices that its presence has been anticipated.
- If `BRANNOCK_ESCAPED = false`, the site appears quiet, but the records suggest that the network's logistics operation continued after Brannock's disappearance.
- If `NETWORK_ACTION = warn`, the team finds evidence that warehouse contacts have been notified and records are being moved.
- If `NETWORK_ACTION = false_order`, contradictory instructions have disrupted the site's normal schedule. A public loading record is left unattended at the administrative desk.
- If `NETWORK_ACTION = shutdown`, the communications board is inactive. The silence makes it difficult to determine whether the operation has ended or merely gone quiet.

### Gameplay: evidence observation

The player identifies the warehouse's administrative office from visible signage and examines a public-facing cargo ledger left at the desk. The player does not bypass locks, defeat cameras, use a stun device, or receive instructions for evading guards.

Kenji compares the visible cargo references with the manifest from the lab.

**KENJI (remote):** The same intermediary appears in both records. I can preserve the comparison, but I cannot identify the person behind the account yet.

**REY:** Keep the originals intact.

**KENJI:** Already doing that.

### Alarm beat

A warning tone sounds from deeper inside the warehouse. The team hears doors closing and realizes the site is being secured.

The player chooses to leave the administrative area with the evidence already documented. The sequence cuts before any physical confrontation.

**Failure State:** If the team remains too long, the warehouse is closed and the next scene begins with the team regrouping outside. No capture, injury, or operational escape sequence is required.

---

# C1-E06-S05: THE HANDLER
**Estimated Duration:** 4–5 minutes  
**Objective:** Speak with Dr. Sofia Reinhardt and choose an accountable custody route for the evidence.  
**Location:** Warehouse Nine, external interview room adjoining the restricted facility.  
**Checkpoint:** Autosave at the public-side access door.

### Environment

A dim room sits behind reinforced glass. A sealed evidence case is visible inside a restricted area, but its contents are never shown. A digital panel displays generic facility status indicators. A logbook rests on the interview table.

Dr. Sofia Reinhardt, a former biosafety officer in her forties, stands with a folder in her hands.

### Dialogue

**REINHARDT:** You're not supposed to be here. This facility is under investigation.

**REY:** Then you should be willing to explain why the records show an unauthorized transfer.

**REINHARDT:** I was hired to review compliance. I was not hired to approve the trade.

**ELARA:** Did you report the breach?

**REINHARDT:** Yes. My report was ignored.

**KENJI (remote):** I found a timestamped copy of the report in the administrative archive.

**REINHARDT:** Then you know I tried to stop it.

The player reviews the report's conclusion:

**INSERT — REPORT EXCERPT:**  
*Serious biosafety governance failure. Chain of custody is unreliable. Suspend the activity and refer the matter to the competent authority. Do not resume without independent review.*

### Containment and custody choice

**A. Secure — preserve the evidence under official oversight.**

Reinhardt agrees to remain as a witness. The team requests that the facility be formally closed to further activity and that the evidence case remain under documented custody with the competent biosafety authority.

Set:
- `CONTAINMENT_CHOICE = secure`
- `REINHARDT_ALLY = true`

Consequence: The evidence remains available for a formal investigation. The process may be slow, but the chain of custody is preserved.

**B. Destroy — request an independently supervised disposition decision.**

Rey refuses to let the material become leverage in another deal. Reinhardt explains that only the competent authority can determine the lawful disposition. The decision is recorded and referred for supervised action off-screen. No procedure is shown.

Set:
- `CONTAINMENT_CHOICE = destroy`
- `REINHARDT_ALLY = true`

Consequence: The material will not remain available as physical evidence if the authority confirms this route. The team must preserve documentary evidence separately.

**C. Take — remove the case from the established custody process.**

Kenji argues that the case could prove the network's involvement. Elara objects.

**ELARA:** Evidence that we cannot authenticate is another problem. We would be repeating the same failure under a different name.

Rey chooses to take responsibility for the decision. The case is removed from official custody by the team, without opening it or examining its contents.

Set:
- `CONTAINMENT_CHOICE = take`
- `REINHARDT_ALLY = false`

Consequence: The team has a serious chain-of-custody problem. Chapter 2 and Episode 9 must treat this evidence as compromised and potentially dangerous to the investigation.

### Alarm

A facility-wide warning tone begins. A message appears on the status panel: **UNAUTHORIZED ACCESS EVENT — SITE CONTROLLED BY RESPONSE TEAM.**

**REINHARDT:** The site is being locked down. We need to leave the restricted area and let the response team take control.

The team withdraws to the public perimeter. No technical response procedure is shown.

**Failure State:** None. The scene resolves through the selected custody route and a cut to the exterior.

---

# C1-E06-S06: THE CHOICE OF TRUST
**Estimated Duration:** 3–4 minutes  
**Objective:** Decide which institution or person receives the documentary case.  
**Location:** Exterior, dry harbor, after the team leaves the warehouse.  
**Checkpoint:** Autosave after the custody decision.

### Environment

The warehouse is dark behind the fence. Wind moves across the riverbed. A distant siren grows louder. Rey, Elara, Viktor if available, and Reinhardt stand beside the public access road.

If `CONTAINMENT_CHOICE = take`, the sealed case remains with Rey. The others visibly disagree about the decision.

**REINHARDT:** I can take the records to the national biosafety office. They can establish what happened and who authorized it.

**ELARA:** And if the office is compromised?

**REINHARDT:** Then we document that too. We do not solve a broken system by hiding the evidence.

### Final choice

**A. Official route.**

The documentary case and available evidence are transferred to the national biosafety authority under a recorded handover.

Set:
- `CASE_ROUTE = official`

Consequence: The investigation becomes public within Tasila's institutions. Brannock may evade immediate arrest through a political connection, but the network's records are exposed and the team gains public credibility.

**B. Independent route.**

The records are transferred to an independent university research-integrity office in the capital, led by a scientist Elara trusts. The office agrees to preserve the records and notify the competent authority.

Set:
- `CASE_ROUTE = independent`

Consequence: The process is slower and places the independent scientist under pressure, but it creates a second institutional record that is harder for the Ashen network to suppress.

**C. Silent route.**

Reinhardt refuses to hand over the case through either channel. She leaves with the documentary record and disappears into the city.

Set:
- `CASE_ROUTE = silent`

Consequence: The team loses immediate oversight of the evidence. If Viktor is present, he is furious. If Viktor is absent, Elara tells Rey that the decision has created a new uncertainty. Episode 7 must treat Reinhardt's whereabouts as unknown.

### Signal

A low hum rises above the harbor. It has the same pitch as the unusual vibration recorded during the dam crisis in Episode 2.

A point of light crosses the clouds, slows, then vanishes.

No one speaks for several seconds.

---

# EPISODE END
**Location:** Tasila clinic corridor. Morning.

Families wait beneath posters explaining vaccine safety, research consent, and the right to ask questions.

Dr. Amina Ouedraogo signs a stack of clinic forms. A nurse sits beside a mother and explains a consent document.

**NURSE:** You can ask questions before you decide. Nothing begins until you understand and agree.

The mother nods. Her child looks around the corridor.

Mara Voss watches from the far end, writing in her notebook.

**INSERT — MARA'S NOTEBOOK:**  
*"Consent is the first door. Brannock built his network by pretending it did not exist."*

**MARA (quietly):** Some doors should never open without asking.

**TITLE CARD:** *EPISODE 6: BIOWEAPON TRADE*

**END OF EPISODE 6**

---

## EPISODE 7 HANDOFF

Episode 7, "Solar Field", must read:

- `NETWORK_ACTION`
- `BRANNOCK_ESCAPED`
- `VIKTOR_SOLO`
- `CASE_ROUTE`
- `REINHARDT_ALLY`

### Required consequences

1. **Viktor**
   - If `VIKTOR_SOLO = true`, Viktor remains on his independent search and appears only through remote communication when appropriate.
   - Otherwise, use `VIKTOR_LEADS` to determine whether he is available to the field team.

2. **Network posture**
   - `warn`: the network anticipates the team's investigation and begins changing its public-facing arrangements.
   - `false_order`: the network is divided by contradictory instructions, creating an opportunity and a risk.
   - `shutdown`: the visible network is quiet, but its silence makes attribution more difficult.

3. **Brannock**
   - If `BRANNOCK_ESCAPED = true`, his logistics network remains active.
   - If false, his immediate influence is reduced, but his wider contacts are not automatically eliminated.

4. **Case route**
   - `official`: the official investigation creates public pressure and institutional consequences.
   - `independent`: the independent research office becomes a protected but vulnerable source.
   - `silent`: Reinhardt's location and the evidence's custody are unknown.

5. **Reinhardt**
   - `REINHARDT_ALLY = true`: Reinhardt may provide testimony and documentary context.
   - `REINHARDT_ALLY = false`: she does not cooperate with the team. Do not assume she is an enemy; her position is unresolved.

6. Kenji remains remote support only. He works from the clinic or another established safe location and does not enter the solar facility or participate in field action.

---

## PRODUCTION NOTES

### Character continuity
- Rey Calder remains the decision-maker, but the episode should show the cost of choices that compromise evidence or trust.
- Elara Quinn is the strongest advocate for research ethics and institutional accountability. She should challenge Rey when he treats evidence as an object to possess.
- Viktor Kane is physically absent if `VIKTOR_SOLO = true`. Do not place him in the warehouse scene.
- Kenji Ashford, age 17, remains remote support only. He reviews records and compares data; he does not enter restricted sites or participate in field operations.
- Dr. Yusuf Haddad is culpable for bypassing oversight, but his motive does not erase responsibility.
- Dr. Sofia Reinhardt is a potential ally, not an automatic source of complete truth.
- Dr. Amina Ouedraogo appears in the closing clinic scene.
- Brannock remains a logistics and communications figure, not the ultimate leader of the Ashen network.

### Learning design
- Teach informed consent, independent ethical review, chain of custody, and institutional accountability.
- The player identifies missing authorization and chooses an accountable reporting route.
- Do not present real-world laboratory procedures, containment techniques, sample handling, or biological material disposal instructions.
- Keep all labels generic and fictional.

### Gameplay and presentation
- Prioritize document review, dialogue, observation, and consequential choices.
- Do not include a stun tool, tactical guard-patrol puzzle, or detailed security-evasion mechanics.
- Do not depict a player-performed biological containment or destruction procedure.
- The warehouse alarm is a narrative transition, not a tactical escape sequence.
- Ensure the episode remains playable if the player has not discovered the Warehouse Nine lead in Episode 4.

### Historical and ethical references
- The Nuremberg Code is associated with the post-Second World War medical trials and established voluntary consent as a central principle for human experimentation.
- The Tuskegee study (1932–1972) is referenced as a historical example of deception and abuse in medical research.
- The Biological Weapons Convention entered into force in 1975. It may be mentioned in broader story documentation, but this episode does not explain technical or operational details.

### Audio and accessibility
- Keep lab dialogue intelligible above ventilation and compressor ambience.
- Ensure the warning tone does not mask Reinhardt's dialogue.
- Subtitles are required for intercom, laptop, and radio lines.
- Manifest and consent-record interfaces must be readable on mobile.
- All critical evidence remains discoverable regardless of dialogue choice.
- Mobile interaction uses large tap targets and does not require holding a control for extended periods.

### State integrity
- Preserve every incoming flag exactly as defined.
- Ensure `CASE_ROUTE` always receives one of its three valid values.
- Ensure `CONTAINMENT_CHOICE` always receives one of its three valid values.
- Do not infer that `BUYER_NAMED = true` from `INFORMANT_COOPERATES`; the E05 informant does not identify a buyer or describe a Haddad-driver meeting.
- Do not make `FREEZER_SEALED` depend on the player physically handling anything.
- Do not treat `CONTAINMENT_CHOICE = take` as safe or legitimate evidence custody.
- Episode 7 must preserve the selected branch consequences.


---


<!-- docs/STORY/CHAPTER_01_SAHARA/EPISODE_07_SOLAR_FIELD.md -->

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


---


<!-- docs/STORY/CHAPTER_01_SAHARA/EPISODE_08_COLD_CHAIN.md -->

# SIGNAL BENEATH
## CHAPTER 1: SAHARA
## EPISODE 8: "Cold Chain"

**Version:** 1.2 — Continuity, Medical Accuracy, and Safety Revision  
**Platforms:** Windows PC and Android
**Target Rating:** Final rating to be determined by each storefront  
**Estimated Runtime:** 24–27 minutes  
**Learning Objective:** Explain why vaccines require product-specific temperature control and how a refrigerator transfers heat from an insulated space to its surroundings. The player interprets temperature records and sequences a simplified cooling cycle.  
**Tone:** Quiet, procedural, and tense. The danger is slow, which makes it harder to ignore.

**Content Note:** This episode depicts a fictional disruption of medical supply logistics. No real biological agent, formulation, dose, or handling procedure is identified. Players do not handle compromised medical stock or perform refrigeration repairs.

---

## CONTINUITY FLAGS

### Flags read

- `SANDLINE_LINK` (E07): `confirmed` means the Sandline connection is supported by documented evidence; `unconfirmed` remains a lead only.
- `FEED_SOURCE` (E07): `lockdown` means the affected distribution area remains under controlled review and the clinic is using its contingency power arrangements until authorized service is restored.
- `CONTRACTOR_ESCAPED` (E07): If true, at least one unidentified contractor remains free and may have warned the depot.
- `SAMIR_ARRESTED` (E04): If true, the clinic's usual pharmacy contacts are unavailable, so Dr. Amina relies on her own records and authorized health-service channels.
- `DISTRIBUTION` (E04): If `priority`, the youngest patients were prioritized in the earlier allocation; if `equal`, the allocation followed the equal-share policy. The total inventory count is unchanged by this policy choice. Do not alter `COLD_STOCK_SAVED` solely because of `DISTRIBUTION`.
- `VIKTOR_SOLO` (E03): If true, Viktor is absent from field operations and can appear only by radio.
- `VIKTOR_LEADS` (E03): If true and `VIKTOR_SOLO` is false, Viktor may accompany Rey.

### Flags defined

- `FRIDGE_RESTORED` — True when the clinic's cold-storage function is restored through an authorized service response or a verified working backup unit.
- `COLD_CHAIN_LESSON_DONE` — True after the player completes the cooling-cycle lesson.
- `TRACKER_DECODED` — True if the player completes the full route-record puzzle.
- `DEPOT_RAID` — Retained for compatibility with the chapter's existing flag map; true if the team successfully prevents the unauthorized dispatch at the depot. It does not imply a violent raid.
- `DRIVER_CHOICE` — `arrest`, `recruit`, or `release`.
- `COLD_STOCK_SAVED` — Integer count of units whose records show that they remained within their product-specific approved storage range.
- `WAREHOUSE_9_ROUTE` — True only if a depot record explicitly identifies Port Warehouse 9.

### State integrity

- `FRIDGE_RESTORED` must not be set merely because the display begins to cool. It becomes true only after an authorized technician confirms stable storage or the stock is transferred to a verified functioning unit.
- `COLD_STOCK_SAVED` counts only units with adequate, documented temperature history. A unit with an unknown excursion is quarantined for professional assessment, not counted as safe or declared destroyed by the player.
- `TRACKER_DECODED` records the player's puzzle result; the depot can still be discovered through corroborating records.
- `DEPOT_RAID` is true if the unauthorized dispatch is stopped or documented sufficiently for authorities to intervene.
- `DRIVER_CHOICE` must be set in every route through Scene 5.
- `WAREHOUSE_9_ROUTE` is true only when the inventory or dispatch record names Port Warehouse 9.
- Episode 9 reads `DRIVER_CHOICE`, `WAREHOUSE_9_ROUTE`, `COLD_STOCK_SAVED`, and `BRANNOCK_ESCAPED`.

---

# C1-E08-S01: THE WARM FRIDGE
**Estimated Duration:** 4 minutes  
**Objective:** Identify the cold-storage failure and preserve the temperature records.  
**Location:** Tasila Field Hospital, storage room behind the old school kitchen. Early morning.  
**Checkpoint:** Autosave when the refrigerator display opens.

### Environment

A row of white medical refrigerators stands against the wall. One display reads **11.4°C**. Amina has already moved the affected stock away from the unit and placed it in a designated insulated holding area pending assessment. A handwritten temperature log is taped to the door.

A generator can be heard outside. The room is clean, quiet, and under pressure.

### Camera and audio

A static wide shot frames Dr. Amina Ouedraogo reviewing the log. The refrigerator compressor starts unevenly, then stops. The generator remains low beneath dialogue.

### Gameplay: temperature review

The player examines three records:

1. The current display.
2. The handwritten temperature log.
3. The stock inventory and product storage instructions.

The game uses **2°C to 8°C** as a simplified teaching example. The interface clearly states that real vaccine storage requirements vary by product and must follow the manufacturer's and health authority's guidance.

**AMINA:** The display is outside the range we use for this stock. I moved the affected trays into the approved holding unit while we check the records.

**REY:** How long has this been happening?

**AMINA:** The last verified reading was 4.1 degrees at eleven last night. After that, the record becomes uncertain.

**KENJI (remote, through the laptop):** The facility log shows a manual status change after the power interruption. It doesn't tell us who made it or why.

**ELARA:** Then we preserve the record. We don't guess.

### FEED_SOURCE variation

- If `FEED_SOURCE = lockdown`, the generator is active and the backup unit is carrying the essential stock. The warm refrigerator remains out of service.
- If `FEED_SOURCE = split`, the clinic has partial backup capacity and Amina has prioritized the most time-sensitive stock.
- If `FEED_SOURCE = town`, the clinic has power, but the refrigerator's fault still requires a separate service response.

### DISTRIBUTION variation

- If `DISTRIBUTION = priority`, Amina explains that the remaining inventory is limited because earlier allocations prioritized younger patients.
- Otherwise, the clinic has a larger inventory, but every unit still requires a verified temperature history.

**Failure State:** None. The player can always proceed.

---

# C1-E08-S02: THE LESSON OF COLD
**Estimated Duration:** 4–5 minutes  
**Objective:** Learn how refrigeration transfers heat and why cold-chain records matter.  
**Location:** Same storage room.  
**Checkpoint:** Autosave before the cooling-cycle lesson.

### Environment

Insulated transport boxes are arranged on a clean table. Amina and Elara compare the inventory against the temperature log. Through the window, families wait in the courtyard.

Thalen stands quietly beside the doorway, watching the diagram on the tablet.

### Dialogue

**THALEN:** People speak of keeping something cold as if cold were a substance. It isn't. Refrigeration moves heat from one place to another.

**ELARA:** The refrigerator removes heat from its insulated interior and releases that heat into the surrounding room.

**AMINA:** And the records tell us whether the stock stayed within its approved range. A display alone cannot tell the whole story.

### Gameplay: cooling cycle

A simplified vapor-compression diagram appears. The player arranges four labeled stages:

1. **Evaporator** — refrigerant absorbs heat from the refrigerated space.
2. **Compressor** — the refrigerant vapor is compressed, increasing its pressure and temperature.
3. **Condenser** — heat is released to the surrounding environment as the refrigerant condenses.
4. **Expansion device** — the refrigerant's pressure and temperature are reduced before it returns to the evaporator.

The player then identifies the direction of heat transfer: from the refrigerated interior to the surrounding environment.

**THALEN:** William Cullen demonstrated artificial cooling in 1748 by using evaporation under reduced pressure. In 1834, Jacob Perkins patented a practical vapor-compression refrigeration machine. The modern refrigerator uses the same broad principle, refined and controlled.

**REY:** So the refrigerator doesn't create cold. It carries heat away.

**ELARA:** Exactly.

### Learning completion

Set:
- `COLD_CHAIN_LESSON_DONE = true`

### Restoration status

An authorized refrigeration technician is contacted. The player does not open the appliance, manipulate its electrical supply, or attempt a repair.

- If the technician confirms stable operation of the original unit, set `FRIDGE_RESTORED = true`.
- If the original unit remains out of service but a verified backup unit is available and stable, set `FRIDGE_RESTORED = true`.
- If neither condition is met before the scene ends, set `FRIDGE_RESTORED = false`. The stock remains under supervised temporary storage.

**Failure State:** After two incorrect diagram attempts, a hint explains that the evaporator absorbs heat and the condenser releases it outside.

---

# C1-E08-S03: THE TRACKER
**Estimated Duration:** 4 minutes  
**Objective:** Trace the unauthorized medical-stock transfer to the Sandline depot.  
**Location:** Hospital transport office.  
**Checkpoint:** Autosave before the route puzzle.

### Environment

A small office contains a wall map, a delivery whiteboard, and a dusty radio. Kenji's laptop displays a sequence of time-stamped location records. The information is presented as fictional logistics data, not as instructions for tracking real people.

### Dialogue

**KENJI (remote):** The transport record for the missing clinic shipment has a sequence of location entries. Someone changed the destination after the original dispatch was approved.

**REY:** Can you identify where it went?

**KENJI:** I can compare the recorded stops with the depot records. The evidence is incomplete, but the route has a pattern.

### Gameplay: record-matching puzzle

The player matches three time-stamped records to the correct route on a simplified map. The puzzle is about comparing documents, not operating tracking equipment.

- **Full decode:** The player matches all three records. Set `TRACKER_DECODED = true`.
- **Assisted decode:** Kenji identifies the likely route and the player confirms it. Set `TRACKER_DECODED = false`; the depot is still revealed, but the record remains incomplete.

### SANDLINE_LINK consequence

- If `SANDLINE_LINK = confirmed`, the depot's company name is recognized immediately.
- If `SANDLINE_LINK = unconfirmed`, Kenji needs the full record match or a second independent document before identifying the Sandline connection.

**KENJI:** This points to Sandline Depot 4. The company link is only confirmed if we can match the name against the earlier evidence.

### CONTRACTOR_ESCAPED consequence

If `CONTRACTOR_ESCAPED = true`, a depot access note shows that an unidentified contractor has already warned the site manager. The team knows the depot may be expecting an inquiry.

If false, the team has no evidence that the solar-field contractors alerted the depot.

**Failure State:** A wrong match costs time in the story. After three incorrect attempts, Kenji supplies the likely depot location, but the player's route record remains incomplete.

---

# C1-E08-S04: THE DEPOT
**Estimated Duration:** 4–5 minutes  
**Objective:** Prevent an unauthorized dispatch and preserve the shipment records.  
**Location:** Sandline Depot 4 on the caravan road. Morning.  
**Checkpoint:** Autosave at the public yard boundary.

### Environment

A broad logistics yard contains steel shipping containers, stacked blue crates, and a loading bay. A service vehicle is parked near the dispatch office. Staff move between the office and the loading area.

The scene emphasizes the contrast between ordinary logistics work and the concealed transfer taking place inside the depot.

### Camera and audio

A wide establishing shot shows the depot layout. The camera then follows Rey and the team along a public access boundary. Vehicle engines and loading sounds remain below dialogue.

### Team composition

- If `VIKTOR_SOLO = true`, Viktor remains on radio support and Elara accompanies Rey.
- If `VIKTOR_SOLO = false` and `VIKTOR_LEADS = true`, Viktor accompanies Rey.
- Otherwise, Elara accompanies Rey.

### Dialogue

**ELARA:** The dispatch sheet lists clinic stock, but the destination doesn't match the hospital's approved route.

**REY:** Then we need the original records before anything leaves.

**KENJI (remote):** I can preserve the copies held in the clinic system. I can't access the depot's local equipment from here.

### Gameplay: secure the evidence

The player chooses one of three non-violent approaches:

**A. Request an immediate dispatch hold.**

Rey presents the discrepancy to the depot supervisor and requests that the shipment remain in place until the health authority arrives.

**B. Document the loading records.**

Elara photographs the visible dispatch sheet and compares its reference number with the clinic copy. The team avoids entering restricted storage areas.

**C. Contact the authorized response team.**

The player selects the correct contact from the clinic's incident directory. The response team arrives and formally pauses the disputed dispatch.

If the player has sufficient evidence through any route, the unauthorized shipment is stopped.

Set:
- `DEPOT_RAID = true` if the dispatch is stopped or an official hold is confirmed.
- `DEPOT_RAID = false` if the vehicle departs before a hold can be established.

### Failure State

If the shipment departs, the team still preserves the clinic's copy of the dispatch record. The story continues, but the physical stock and driver are no longer at the depot.

---

# C1-E08-S05: THE DRIVER
**Estimated Duration:** 3–4 minutes  
**Objective:** Establish what the driver knows and decide how to proceed.  
**Location:** Depot dispatch office, moments after the hold.  
**Checkpoint:** Autosave before the driver choice.

### Environment

The driver, **Tariq Belkhir** (30s), waits with a depot supervisor. A sealed transport cooler is visible on a trolley, still under the control of depot staff. No one opens it.

### Dialogue

**TARIQ:** I didn't choose the destination. I was given a revised dispatch sheet.

**REY:** Who gave you the instruction?

**TARIQ:** A contact working for Brannock's people. I was told the clinic stock was being rerouted to buyers near the port.

**ELARA:** Did you know the destination wasn't authorized?

**TARIQ:** I knew the paperwork had changed. I didn't ask enough questions.

### Driver choice

**A. Arrest / formal referral — `DRIVER_CHOICE = arrest`.**

Tariq is referred to the appropriate authorities for a formal interview. His statement is delayed while the dispatch records are authenticated. The team preserves his identity and the chain of custody.

**B. Cooperate — `DRIVER_CHOICE = recruit`.**

Elara offers Tariq a protected witness-cooperation route, not an operational job. He agrees to provide records and testify about the dispatch process. He is not given access to medical stock or responsibility for clinic deliveries.

This option is available regardless of `SAMIR_ARRESTED`; the difference is the level of protection and the availability of independent pharmacy witnesses.

**C. Release — `DRIVER_CHOICE = release`.**

Tariq is allowed to leave after his identity and initial statement are documented. The team retains the authorized copy of the dispatch record. His later cooperation is uncertain.

### State

Set exactly one value for `DRIVER_CHOICE`.

If the player does not choose before the scene timer expires, the depot supervisor ends the interview and Tariq leaves under the release outcome:
- `DRIVER_CHOICE = release`

---

# C1-E08-S06: THE CONTAINER RECORD
**Estimated Duration:** 4 minutes  
**Objective:** Review the inventory and determine how much stock has a verified safe temperature history.  
**Location:** Depot records office, beside the sealed storage area.  
**Checkpoint:** Autosave at the inventory terminal.

### Environment

The team reviews a printed inventory and a digital dispatch ledger. The sealed storage area remains under the control of authorized personnel. The player does not open containers or handle medical products.

### Camera and audio

A medium shot frames Elara reading the inventory while Kenji joins by laptop. The room is quiet except for the soft ventilation system.

### Dialogue

**KENJI (remote):** The clinic's stock is listed separately from the other cargo. The dispatch records show two destinations.

**ELARA:** One is the clinic. What's the other?

**KENJI:** A transfer reference for Port Warehouse 9. The authorization field uses the initial B.

**REY:** Brannock.

**ELARA:** It points to his network. It doesn't tell us who entered the instruction.

### Warehouse route flag

If the inventory or dispatch record explicitly names Port Warehouse 9, set:
- `WAREHOUSE_9_ROUTE = true`

Otherwise:
- `WAREHOUSE_9_ROUTE = false`

### Cold-stock review

The player reviews a set of fictional temperature-history summaries. Each unit is assigned one of three statuses:

- **Within approved range:** documented as remaining within the product's required storage conditions.
- **Excursion recorded:** requires assessment by qualified health personnel.
- **History incomplete:** cannot be assumed safe.

The player does not decide whether a product is clinically usable. That decision belongs to qualified health professionals and the relevant product guidance.

Set `COLD_STOCK_SAVED` to the number of units with a complete record showing they remained within their approved range.

**THALEN (from the doorway):** The cold chain is more than a machine. It is a promise that every handoff preserves the conditions the medicine requires.

**AMINA:** And if we cannot prove those conditions, we do not pretend.

**Failure State:** None. The inventory review always completes, but the verified count changes the next episode's available evidence and dialogue.

---

# EPISODE END
**Location:** Tasila clinic, afternoon.

A verified storage unit displays **4.2°C**. Amina reviews the temperature log while a nurse prepares the next clinic session. Families wait in the corridor.

**AMINA:** We have stock with a complete, acceptable temperature record. The rest stays separate until the health team reviews it.

Mara Voss sits on the clinic roof, watching the sun move over the rooftops.

**INSERT — MARA'S NOTEBOOK:**  
*"The cold is quiet. Break the chain, and trust disappears before anyone hears a sound."*

**MARA:** Keep it steady.

A silent point of light crosses the pale sky and fades.

**TITLE CARD:** *EPISODE 8: COLD CHAIN*

**END OF EPISODE 8**

---

## EPISODE 9 HANDOFF

Episode 9, "The Engine of Motion", must read:

- `DRIVER_CHOICE`
- `WAREHOUSE_9_ROUTE`
- `COLD_STOCK_SAVED`
- `BRANNOCK_ESCAPED`
- `FRIDGE_RESTORED` where the clinic's current medical logistics are relevant
- `DEPOT_RAID` if the depot outcome affects the team's access to records

### Required consequences

1. **Driver choice**
   - `arrest`: Tariq's formal statement is delayed pending authentication and legal process.
   - `recruit`: Tariq is a cooperating witness under protection, not a field operative or medical logistics worker.
   - `release`: Tariq's future cooperation is uncertain; the team retains the documented dispatch record.

2. **Warehouse route**
   - If `WAREHOUSE_9_ROUTE = true`, the team has a documentary link to Port Warehouse 9.
   - If false, Warehouse 9 remains a lead that requires corroboration.

3. **Cold stock**
   - Use `COLD_STOCK_SAVED` as the verified count only.
   - Do not imply that stock with an unknown temperature history is safe.
   - Do not make the player determine clinical suitability.

4. **Brannock**
   - `BRANNOCK_ESCAPED` continues to affect the network's ability to anticipate the team's investigation.
   - Do not reveal the ultimate Ashen leadership.

---

## PRODUCTION NOTES

### Characters
- Rey Calder remains the field decision-maker.
- Dr. Amina Ouedraogo leads the clinic's medical response.
- Elara Quinn coordinates the investigation and evidence review.
- Viktor Kane appears in person only if `VIKTOR_SOLO = false`; otherwise, he remains on radio support.
- Kenji Ashford is remote support only, working from the clinic or another established safe location. He does not enter the storage room, depot, or container.
- Thalen appears in the educational scene and offers no premature explanation of the wider alien mystery.
- Tariq Belkhir is a logistics witness, not a combat participant.
- Brannock remains a logistics and communications figure; do not reveal the ultimate Ashen leadership.

### Medical and scientific accuracy
- The 2°C to 8°C range is a general teaching example, not a universal rule for all vaccines.
- Actual storage requirements vary by product and must follow manufacturer and health-authority guidance.
- Temperature excursions require assessment by qualified personnel; the player must not declare stock usable or unusable.
- Refrigeration transfers heat from the cooled space to the surrounding environment.
- The simplified vapor-compression sequence is evaporator, compressor, condenser, and expansion device.
- Cullen's 1748 demonstration and Perkins's 1834 patent are historical context, not gameplay instructions.

### Gameplay and safety
- No player-operated electrical repair, breaker manipulation, refrigeration repair, or handling of compromised medical stock.
- No weapon use, stun mechanics, physical combat, or forced entry.
- Depot gameplay focuses on records, observation, dialogue, and authorized intervention.
- Preserve evidence and chain of custody across all branches.
- Ensure all critical story information can be discovered regardless of player route.

### Audio and accessibility
- Keep compressor and generator ambience below dialogue.
- Subtitles are required for radio and laptop dialogue.
- The cooling-cycle diagram must support touch, keyboard, and controller input.
- Use labels, shapes, and arrows; do not rely on color alone.
- The temperature display must remain readable on small mobile screens.

### State integrity
- Set all flags in every valid branch.
- Do not infer a confirmed Sandline link from suspicion alone.
- Do not set `FRIDGE_RESTORED = true` without verified stable storage.
- Do not count stock with incomplete temperature records as saved.
- Do not equate a driver's cooperation with proof of Brannock's full command structure.
- Preserve the distinction between a documentary lead and a confirmed destination.


---


<!-- docs/STORY/CHAPTER_01_SAHARA/EPISODE_09_THE_ENGINE_OF_MOTION.md -->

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


---


<!-- docs/STORY/CHAPTER_01_SAHARA/EPISODE_10_BENEATH_THE_DAM.md -->

# SIGNAL BENEATH
## CHAPTER 1: SAHARA
## EPISODE 10: "Beneath the Dam"

**Version:** 1.2 — Continuity, Engineering Accuracy, and Safety Revision  
**Platforms:** Windows PC and Android
**Target rating:** Mature. Final rating to be set by each store's questionnaire.  
**Runtime:** 28–32 minutes  
**Learning objective:** Explain seepage, uplift pressure, grout curtains, and drainage galleries through a simplified dam-foundation model. The player interprets monitoring data and helps the authority coordinate a safe, expert-led restoration of the drainage system.  
**Tone:** Heavy, claustrophobic, and emotional. The final confrontation is controlled and deliberate. The ending is quiet and resolved.

---

## Continuity and flag rules

### Flags read from earlier episodes

- `PRESSURE_TEST_KNOWN` (E05): If true, the team knows the scheduled pressure test is associated with the full moon. It creates urgency in the story, but does not impose a real-time countdown or require reckless action.
- `SECOND_MOTOR_KNOWN` (E09): If true, the team knows about the concealed machine beneath the spillway and recognizes its power signature on arrival.
- `TRACKER_PLANTED` (E09): If true, the team's map contains the route associated with the hooded courier. It provides a lead to the gallery access, not a live tracking feed.
- `VIKTOR_LEADS` (E03): If true and Viktor is present, he leads the descent and makes the field team's final recommendation.
- `VIKTOR_SOLO` (E03): If true, Viktor is absent from the gallery. Elara leads, and Viktor contributes by radio from the surface. These flags must not both be true.
- `NADIR_TESTIFIES` (E07): If true, Nadir's testimony corroborates the Ashen plan and strengthens the team's evidence when briefing the authorities. If false, the team has to rely on physical records and sensor history.
- `PUMP_2_REPAIRED` (E09): If true, the town's pumps are operating and the reservoir-side pressure trend is slightly improved on arrival. This does not make the dam safe by itself.
- `DRIVER_CHOICE` (E08): If `recruit`, Tariq remains at the surface and can assist the authorized rescue crew with communications and access logistics. He does not enter the gallery.
- `BRANNOCK_CAPTURED` (E09): If true, Brannock is in custody and cannot appear in the chamber. If false, his location depends on the remaining E09 evidence: he may appear only if `BRANNOCK_ESCAPED=true` and `TRACKER_PLANTED=true` establishes the route toward the dam.
- `BRANNOCK_ESCAPED` (E05/E09 continuity): If true, Brannock left the earlier site. Physical appearance below still requires `BRANNOCK_CAPTURED=false` and `TRACKER_PLANTED=true`; otherwise his location remains unconfirmed.
- `ELARA_TRUST` (E01): Changes the tone and trust of the pre-descent conversation; it does not override access permissions or dam-safety procedures.
- `GALLERY_DRAIN_RESTORED` is not read at episode start; it is defined in S03.

### Flags defined in this episode

- `BARRIER_DELAY = true|false` (S01)
- `GALLERY_DRAIN_RESTORED = true|false` (S03)
- `DMITRI_RESCUED = true` (S04; Dmitri is safely transferred on every branch).
- `ANCHOR_STATE = shutdown|controlled|seraphine_path` (S07)
- `DMITRI_INJURED = false` (S07; explicitly false on every ending branch in this chapter).
- `CHAPTER_1_OUTCOME = stable|partial|flooded` (S07)

**Outcome precedence:** The final outcome is determined by the S07 choice and the state of the drainage system. A restored gallery improves the available options; it does not guarantee safety without authority oversight. A failed gallery restoration cannot by itself force a catastrophic ending. The team always has a safe evacuation route and can call for emergency support.

**Kenji:** Remote support only. He reads dam sensors, gallery pressure instruments, and chamber power logs from the surface. He does not enter the gallery or chamber.

---

## C1-E10-S01: THE ROAD TO THE DAM

**Objective:** Reach the dam before the morning safety inspection.  
**Location:** Access road to Tasila Dam. Dawn.  
**Checkpoint:** Autosave at the barrier.

**Environment:** Official maintenance vehicles are parked at a controlled access point. A sign reads: RESTRICTED: DAM SAFETY OPERATIONS. The dam wall rises ahead, marked by pale seepage stains. The reservoir is low, exposing a dark ring of old sediment along the banks.

**Graphics notes:** The sediment ring uses a layered wet/dry texture. The dam face reuses the concrete material established in Episode 2. On mobile, distant vehicles are simplified models.

**CAMERA:** Aerial shot over the reservoir, revealing the exposed sediment line. Cut to Rey's vehicle approaching the checkpoint.

**AUDIO:**
- Gravel crunches beneath the tires.
- Wind over the reservoir is low and steady.
- Radio chatter at the barrier remains below dialogue.

**Gameplay: Access checkpoint.** The player explains the team's presence and presents the available authorization records. The team does not impersonate an inspector or bypass a safety restriction.

**Dialogue choices:**
- **"The inspection team requested our evidence."** The guard checks the visitor log and contacts the duty engineer. If the records match, the team is admitted under escort.
- **"We have Water Authority authorization."** Available when `ELARA_TRUST>0` and the relevant chapter authorization has been recorded. The guard verifies the credentials before granting escorted access.
- **Argue without documentation.** The guard refuses entry and contacts the duty supervisor. Set `BARRIER_DELAY=true`; the team waits for the supervisor's decision. No alternate unauthorized entry route is provided.

**KENJI (remote):** The plans confirm a drainage gallery beneath the western abutment. Its monitoring points connect to the spillway service area.

**ELARA:** Seepage has been recorded along this side for months. The readings suggest elevated pressure beneath part of the foundation. We need the duty engineer to interpret the latest measurements.

**VIKTOR (if present):** And Dmitri is somewhere below.

**Insert:** Viktor rubs the three-line tattoo on his wrist.

**If PRESSURE_TEST_KNOWN=true:** Kenji notes that the scheduled test is approaching. The team has a limited window to brief the duty engineer before the planned operation is postponed or reviewed.

**If PUMP_2_REPAIRED=true:** Kenji confirms the town's pump network is functioning again. The improved water service has reduced one source of uncertainty, but the dam's own instruments remain the deciding evidence.

**Failure state:** If the team receives a delay, the inspection supervisor eventually arrives. The episode continues with a later descent under official escort.

---

## C1-E10-S02: THE GALLERY ENTRANCE

**Objective:** Reach the drainage gallery with the dam-safety team.  
**Location:** Western abutment access shaft. A steel door opens onto a narrow stair descending into the dam.  
**Checkpoint:** Autosave at the shaft entrance.

**Environment:** Concrete walls are damp and cold. Service pipes run overhead. Faded stenciled numbers mark each landing. A sign reads: DRAINAGE GALLERY — AUTHORIZED PERSONNEL ONLY.

**Graphics notes:** The stair uses a stepped mesh and restrained normal map. On mobile, overhead pipes use instanced geometry with fewer segments.

**CAMERA:** Follow shot as the duty engineer unlocks the service door. Cold air moves up the stairwell.

**AUDIO:**
- Water drips at a steady rhythm.
- A deep mechanical hum vibrates faintly through the walls.
- The access door closes with a heavy but controlled sound.

**Gameplay: Supervised descent.** The player follows the marked route with the duty engineer and the team. The sequence emphasizes observation and safe movement:
- **Uneven landing:** Follow the engineer's marked route and keep to the handrail.
- **Shallow water:** Use the raised walkway and remain with the group.
- **Low-light section:** The player manages a simple lamp battery while the engineer's fixed emergency lights remain available as backup.

**Tariq (if DRIVER_CHOICE=recruit, from the surface):** The surface crew has the rope and access log. I'll keep the radio channel clear.

**If VIKTOR_SOLO=true:** Viktor's voice comes over the radio from the surface. Elara leads the group below.

**If VIKTOR_LEADS=true and VIKTOR_SOLO=false:** Viktor walks with the group but defers technical judgments to the duty engineer.

**Failure state:** If the player misses a route marker, the team pauses and regroups at the previous landing. No fall, injury, or unsafe shortcut is required.

---

## C1-E10-S03: THE LESSON OF THE CURTAIN

**Objective:** Understand seepage and uplift pressure, then support the authorized restoration plan.  
**Location:** Drainage gallery beneath the western abutment.  
**Checkpoint:** Autosave before the monitoring puzzle.

**Environment:** Concrete walls are scored with old survey marks. Drain outlets run along a channel toward a monitored collection point. Pressure gauges and electronic sensors are mounted at intervals. A sealed service alcove contains the drainage-control records.

**Graphics notes:** Gauges use high-contrast faces. On mobile, each needle is paired with a large numerical reading and a trend arrow.

**CAMERA:** Medium shot. Seraphine (appears around 30) stands near a wall survey mark, one hand resting lightly against the concrete. Her expression is calm, almost sad.

**AUDIO:** Water trickles through the channel. Seraphine's voice is clear and close. The instruments emit a faint periodic tone.

**SERAPHINE:** A dam does not hold back water by weight alone. Water can seep through joints and the rock beneath a foundation. That water can create uplift pressure, pushing upward against the structure.

**Gameplay: Foundation diagram.** A cross-section appears on a maintenance display. The player places three labels:
- **Seepage:** Water moving through pores, joints, and fractures in the foundation.
- **Grout curtain:** A subsurface treatment intended to reduce seepage through the foundation. It is not an impermeable magic wall.
- **Drainage gallery:** An access and monitoring space associated with drains that help relieve water pressure beneath the structure.
- **Uplift pressure:** Upward water pressure acting beneath the dam foundation.

**SERAPHINE:** A grout curtain reduces the amount of water passing through the foundation. Drainage systems provide controlled paths for water and help reduce uplift. Engineers monitor both flow and pressure; one reading never tells the whole story.

**KENJI (remote):** The sensor history shows a rising trend at several monitoring points. The blockage report is consistent with reduced drainage, but the duty engineer has to confirm the cause.

**Accessibility:** Labels use text, icons, and shape markers. Each is read aloud. Color is never the only distinction.

**Hint:** After two incorrect placements, a hint appears: "The curtain reduces seepage. The drains help relieve pressure."

**Gameplay: Monitoring and restoration decision.** The player compares before-and-after sensor patterns and selects the engineer-approved restoration status on the display. The actual maintenance work is performed by the qualified dam team off-screen. The player does not operate grout pumps, clear drains, open pressure lines, or alter real infrastructure.

**If the player selects the correct status:** The display shows a falling pressure trend and stable drainage readings.  
**If the player needs the hint:** The engineer explains the relationship again and the player can retry.

**Flag:** `GALLERY_DRAIN_RESTORED=true` if the authority confirms that drainage has been restored to the episode's target operating range. Otherwise set `GALLERY_DRAIN_RESTORED=false`; the team records a partial improvement and continues under monitoring.

---

## C1-E10-S04: DMITRI

**Objective:** Locate Dmitri Kane and bring him to the rescue team.  
**Location:** Side chamber off the gallery. A steel door stands partly open.  
**Checkpoint:** Autosave before the doorway.

**Environment:** Cots are pushed against the wall. Empty cans and wrappers lie on the floor. A workbench holds survey instruments with inactive screens. A chalkboard shows depth readings and the three-line symbol.

**Graphics notes:** The chalkboard uses a dark surface with high-contrast writing. Cots use a shared mesh.

**CAMERA:** Wide shot. Viktor (if present) enters with the duty engineer. In the corner, DMITRI KANE (40s), exhausted and pale, sits against the wall. His hands are secured in front of him.

**AUDIO:** A lamp hums faintly. Dmitri's voice is weak but clear. Viktor's response is restrained.

**DMITRI:** Viktor. You came.

**VIKTOR:** I came because you're alive.

**Gameplay: Rescue and welfare check.** The player calls the surface rescue team and follows the engineer's instructions while Dmitri is escorted to the safe access point. The scene does not require the player to use tools on restraints or perform medical procedures.

**Flag:** `DMITRI_RESCUED=true` once the rescue team confirms Dmitri is safely transferred. If the player takes the optional delay to secure additional records first, the rescue still occurs; the timing affects dialogue only, not whether Dmitri survives.

**DMITRI:** They kept me to interpret the survey. They said the dam was part of a pressure test. Then they built something beneath the spillway.

**REY:** What kind of something?

**DMITRI:** A Sirani machine. Brannock called it the Anchor.

**Insert:** The chalkboard. The three-line symbol appears beside a single word: *ANCHOR.*

**If SECOND_MOTOR_KNOWN=true:** Kenji compares the power signature with the earlier records.

**KENJI (remote):** It matches the second machine we identified in Episode 9. The readings are coming from below the spillway.

**If SECOND_MOTOR_KNOWN=false:** Kenji says the power signature is unfamiliar. The team now has independent confirmation that an unknown machine is operating beneath the dam.

**Failure state:** None. Dmitri is always found and safely transferred. `DMITRI_INJURED=false` is explicitly retained on every ending branch; the final Anchor outcome does not retroactively injure him.

---

## C1-E10-S05: THE ANCHOR

**Objective:** Enter the sealed chamber under official emergency supervision and understand the Anchor's effect.  
**Location:** Chamber below the spillway. A circular room with dark, glass-like panels.  
**Checkpoint:** Autosave at the chamber threshold.

**Environment:** A cylindrical structure rises from the floor, emitting a deep rhythmic pulse. Power conduits connect it to the dam's service system. Monitoring displays show abnormal pressure trends. Fine water mist gathers near the lower panels.

**Graphics notes:** Panels use a glossy material with a slow pulse. On PC, the Anchor glow uses restrained bloom. On mobile, the glow is a flat emissive shape.

**CAMERA:** Wide shot from the doorway. The Anchor pulses. Malachar (age unknown) stands beside it, one hand near its surface, his eyes faint green.

**AUDIO:**
- A low, rising hum from the Anchor.
- Water resonates softly through the chamber.
- Malachar's voice is calm and steady, with slight reverb.

**MALACHAR:** You arrived sooner than I expected. Good. You can see what this structure has done to the foundation.

**REY:** You're forcing pressure beneath the dam.

**MALACHAR:** I am changing the conditions the engineers believed they understood. The Sirani made the Anchor to hold stone in place. Your people copied fragments of its principle without understanding the system around it.

**ELARA:** It is not stabilizing the foundation. The readings show uplift increasing.

**MALACHAR:** Yes. When the reservoir rises, the wall will be placed under stresses it was never meant to carry. The failure will look like an ordinary engineering disaster.

**If BRANNOCK_CAPTURED=true:** Brannock does not appear. Kenji confirms that custody records place him elsewhere. A recorded statement or a ledger entry links his organization to the chamber, but it does not establish that he controls the Anchor.

**If `BRANNOCK_CAPTURED=false`, `BRANNOCK_ESCAPED=true`, and `TRACKER_PLANTED=true`:** Brannock steps from a side passage, unarmed and visibly unsettled.

**BRANNOCK (conditional):** I told him the test would stay quiet. He stopped listening a long time ago.

**If Brannock is not present:** The team finds his signature on a service authorization record. This includes an escaped-but-unlocated branch where `TRACKER_PLANTED=false`. The story does not invent his location.

**Insert:** The Anchor's surface shows a stylized cross-section of the dam. A luminous pressure pattern spreads beneath the foundation.

**Failure state:** None. The scene transitions to the Warden's activation.

---

## C1-E10-S06: THE WARDEN

**Objective:** Stabilize the chamber's failing control system long enough for the surface team to isolate the Anchor.  
**Location:** Sealed chamber below the spillway.  
**Checkpoint:** Autosave before the Warden activates.

**Environment:** Warning lights illuminate the floor. The Warden rises from a recess: a tall construct made from the chamber's glass-like panels, with a pale central light. The floor vibrates as the Anchor's pulse grows uneven.

**Graphics notes:** The Warden uses an armored, non-organic mesh with a glowing core. On mobile, it uses fewer polygons and a flat core glow. Particles remain limited for performance.

**CAMERA:** Wide shot. Malachar steps away from the Anchor. The Warden unfolds and blocks the route to the control console.

**AUDIO:**
- The Warden emits a deep metallic resonance.
- Warning tones are distinct from dialogue.
- Dialogue ducks music and effects.

**Gameplay: Three-stage systems challenge.** This is a defensive puzzle encounter, not a weapon-based boss fight. The Warden obstructs access and disrupts the chamber's fictional control interface; the player coordinates with the team to restore a stable signal.

- **Stage 1 — Read the pattern:** Identify three repeating light sequences on the Warden's outer panels. Matching the pattern stabilizes the chamber display.
- **Stage 2 — Remote synchronization:** Kenji, from the surface, aligns the authorized diagnostic channel. The player confirms three on-screen timing prompts; no real network intrusion or electrical procedure is depicted.
- **Stage 3 — Foundation model:** Elara compares the chamber's fictional pressure projection with the gallery's sensor trend. The player selects the stable model, allowing the duty engineer to isolate the anomalous system.

**VIKTOR (if present):** Keep the team together. We are here to get people out, not to prove anything to that machine.

**KENJI (remote):** The surface team has the isolation status. I can confirm the diagnostic sequence, but the duty engineer has to authorize the final state.

**Failure state:** If the player misses a prompt, the display resets to the beginning of that stage. The Warden does not inflict injury. The player can retry without a countdown.

**Insert:** The core's light dims. The Warden folds into a stationary configuration. The Anchor continues to pulse, but more slowly.

**MALACHAR:** You have quieted the guardian. You have not settled the pressure beneath the wall.

---

## C1-E10-S07: THE CHOICE BELOW THE WALL

**Objective:** Choose the Anchor's disposition and determine the dam's immediate status.  
**Location:** Chamber below the spillway, moments later.  
**Checkpoint:** Autosave before the final choice.

**Environment:** The team stands on a raised service platform. Water is visible in a lower channel, but the evacuation route remains open. The Anchor's pulse has slowed but not stopped. Emergency crews communicate from the surface.

**Graphics notes:** Water uses a simplified surface on mobile; reflections are baked. Keep the evacuation route clearly visible in every camera angle.

**CAMERA:** Medium shot. Rey, Elara, Viktor (if present), and the rescued Dmitri gather near the console. Kenji remains on the radio from the surface. Seraphine stands apart, watching the Anchor.

**AUDIO:** Water moves through the lower channel. The Anchor's pulse slows. Dialogue is centered; surface radio calls remain audible but restrained.

**KENJI (remote):** The anomalous system is still affecting the readings. The surface team is ready to isolate it when you choose.

**ELARA:** The gallery readings are improving, but the Anchor is still active. We need a decision the engineers can monitor.

**SERAPHINE:** The Anchor cannot be treated like an ordinary machine. It can be disconnected, contained, or transferred. Each choice has a cost.

### Final choice

**A. Full shutdown (`ANCHOR_STATE=shutdown`).**  
The team authorizes the surface engineers to isolate the Anchor from the dam's systems. The chamber is evacuated and sealed for specialist investigation.  
- If `GALLERY_DRAIN_RESTORED=true`: `CHAPTER_1_OUTCOME=stable`.
- If `GALLERY_DRAIN_RESTORED=false`: `CHAPTER_1_OUTCOME=partial`; the dam remains under emergency monitoring while the authority completes repairs.
- `DMITRI_INJURED=false`.

**B. Controlled containment (`ANCHOR_STATE=controlled`).**  
The team chooses a monitored containment state while the surface engineers maintain the dam's ordinary safety systems. The Anchor remains intact but dormant under observation.  
- If `GALLERY_DRAIN_RESTORED=true`: `CHAPTER_1_OUTCOME=partial`; the dam is stable under restrictions, and the chamber remains sealed.
- If `GALLERY_DRAIN_RESTORED=false`: `CHAPTER_1_OUTCOME=flooded`; water enters the lower service areas and the town begins a controlled evacuation. The main dam does not vanish or collapse on-screen; the emergency has serious consequences for Chapter 2.
- `DMITRI_INJURED=false`.

**C. Seraphine's path (`ANCHOR_STATE=seraphine_path`).**  
Seraphine offers to take responsibility for the Anchor and remove it from the dam's system. The player decides whether to trust her based on evidence gathered in earlier episodes and the team's dialogue.  
- If trusted: Seraphine takes the Anchor into a sealed transit field. The surface engineers confirm the dam's ordinary systems are isolated. `CHAPTER_1_OUTCOME=stable` if `GALLERY_DRAIN_RESTORED=true`; otherwise `partial`.
- If not trusted: the team declines the transfer. Seraphine remains behind a sealed barrier while the Anchor is placed in monitored containment. `CHAPTER_1_OUTCOME=partial`. No character is killed or trapped in a collapsing chamber.
- `DMITRI_INJURED=false` if he has been transferred to the rescue team.

**Evidence consequence of NADIR_TESTIFIES:** If true, the authority receives independent corroboration of the Ashen plan, strengthening the case for a formal investigation and preserving the team's access to the dam records. If false, the same safety choices remain available, but the investigation begins with a weaker attribution record. Nadir's testimony never determines whether residents receive an evacuation warning.

**Evidence consequence of BRANNOCK_CAPTURED:** If true, the ledger and custody record are added to the official case file. If false, the team submits the safehouse map, service records, and any available testimony.

**Timer rule:** There is no punitive 60-second real-time countdown. If the player pauses, the scene remains stable while the duty engineer maintains the evacuation protocol. The default choice, if the player elects to continue without selecting, is **Full shutdown**.

**Flag rules:** Set exactly one `ANCHOR_STATE` and one `CHAPTER_1_OUTCOME`. Set `DMITRI_INJURED=false` on all branches in this revision because the rescue is completed before the final decision. If a later chapter introduces a separate injury event, it must use a distinct flag and cause.

**SFX:** The Anchor's pulse slows. The surface radio confirms isolation. Silence falls, broken only by water moving through the gallery.

**Insert:** The chamber lights dim as the team follows the marked route back to the surface.

---

## EPISODE END — CHAPTER 1 FINALE

**Location:** Tasila, morning. The dam remains standing. Emergency crews and engineers monitor the reservoir. Public taps run, though some districts remain under temporary water-use restrictions depending on `CHAPTER_1_OUTCOME`.

**CAMERA:** Aerial shot over the dam. The monitoring station is active. A newly marked survey line crosses the concrete face.

**If `VIKTOR_SOLO=false`:** Viktor and Dmitri sit on a bench beneath the water tower. Viktor rests a hand on his brother's shoulder.

**VIKTOR:** (quietly) Next time, I ask the question before I decide I know the answer.

**DMITRI:** Next time, listen when someone asks it.

**If `VIKTOR_SOLO=true`:** Viktor is not present at the dam finale. The closing image shows Dmitri resting at the clinic after transfer. The brothers' reunion occurs later at the clinic, after Viktor returns from his independent search. Elara watches from a respectful distance.

**CAMERA:** Mara Voss sits at the clinic roof's edge, notebook on her knee, the town spread below her.

**Insert:** Her notebook: *"A dam holds because people read the pressure before it becomes a crisis."*

**MARA:** (to herself) Chapter one is over. The sky is not.

**CAMERA:** High above the desert, a silent point of light crosses the sky and moves north, toward the next continent.

**TITLE CARD:** *CHAPTER 1 COMPLETE. CHAPTER 2: THE GREEN ENGINE*

---

## Production notes (Episode 10, v1.2)

- **Names:** Rey Calder, Mara Voss, Elara Quinn, Viktor Kane (conditional), Kenji Ashford (remote), Seraphine, Malachar, Hesketh Brannock (conditional), Dmitri Kane, Tariq Belkhir (surface support, conditional), Nadir (testimony referenced), duty engineer and rescue team.
- **Kenji:** Remote support only. He reads sensors, gauges, and power logs from the surface and supports the diagnostic puzzle by radio. He does not enter the gallery or chamber.
- **Flags read:** `PRESSURE_TEST_KNOWN`, `SECOND_MOTOR_KNOWN`, `TRACKER_PLANTED`, `VIKTOR_LEADS`, `VIKTOR_SOLO`, `NADIR_TESTIFIES`, `PUMP_2_REPAIRED`, `DRIVER_CHOICE`, `BRANNOCK_CAPTURED`, `BRANNOCK_ESCAPED`, `ELARA_TRUST`.
- **Flags set:** `BARRIER_DELAY`, `GALLERY_DRAIN_RESTORED`, `DMITRI_RESCUED=true`, `ANCHOR_STATE`, `DMITRI_INJURED=false`, `CHAPTER_1_OUTCOME`.
- **Chapter 1 outcome:** `stable`, `partial`, or `flooded`. Chapter 2 reads this value to establish the dam's operating restrictions, the town's water situation, and public trust. `flooded` represents flooding in lower service areas and a controlled evacuation, not an unqualified total dam collapse.
- **Brannock continuity:** A captured Brannock cannot appear physically in the chamber. If he is not captured, he appears only when the earlier escape state and route support his presence. His role remains that of Ashen logistics/communications manager, not the organization's ultimate leader.
- **Historical accuracy:** Seepage, uplift pressure, grout curtains, drainage galleries, and piezometric monitoring are real dam-engineering concepts. The Anchor, Warden, and Sirani technology are fictional. The game teaches concepts only and does not provide real-world dam intervention instructions.
- **Episode 9 connections:** `PUMP_2_REPAIRED`, `SECOND_MOTOR_KNOWN`, `TRACKER_PLANTED`, and `BRANNOCK_CAPTURED` are integrated into the finale.
- **Chapter 2 connections:** `ANCHOR_STATE`, `CHAPTER_1_OUTCOME`, `DMITRI_RESCUED`, `DMITRI_INJURED`, and `NADIR_TESTIFIES` should be read by the Chapter 2 opening where relevant. The exact Chapter 2 state table should be maintained in its own continuity document.
- **Production review note:** Audio, performance, accessibility, and store-classification notes are requirements for later production review. No QA, build, or execution checks are claimed in this revision.


---
