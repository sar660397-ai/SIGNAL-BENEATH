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

## Research-aligned mission review

**Primary player verb:** assess a public infrastructure alert and coordinate a safe, evidence-led response. The siren, wadi, spillway house, gate lesson, and voice in the spray should form a spatial progression from warning to verification to decision.

**World and factual boundary:** the dam remains standing in every branch. Any flooded outcome refers only to lower service areas under controlled evacuation. The player observes and communicates; qualified personnel retain responsibility for real infrastructure operations. The water/flow lesson should be taught through a safe diagram or environmental comparison, not an unsafe procedure.

**Agency and recovery:** choices should change which evidence is recorded, who receives the update, or which lower-service route is prioritized. Missing an optional observation must not prevent the main alert response. Preserve the distinction between a real infrastructure condition and the unexplained voice.

**Continuity:** the filename EPISODE_02_THE_DAM_BREAK.md is retained as a legacy path for existing references; the canonical in-document and player-facing title is “The Dam Alert.” Do not use “The Dam Break” as a story title.
