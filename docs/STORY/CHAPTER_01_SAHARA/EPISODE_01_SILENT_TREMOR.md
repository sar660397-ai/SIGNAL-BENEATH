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

## Research-aligned mission review

**Primary player verb:** investigate and triangulate an anomalous event. The northern ridge, call location, Viktor encounter, first message, and distant light should form one navigable clue chain rather than disconnected cutscenes. Give the player at least two independently readable environmental clues before the first interpretation is offered.

**Agency and evidence:** distinguish the player's direct observation from Viktor's account and the message's interpretation. Any choice about what to report must preserve the raw observation and record the player's confidence separately. The light is a mystery hook, not proof of a specific source.

**Level and pacing:** use the ridge's silhouette and sightlines to guide movement; the player should be able to pause, inspect, and return to a missed optional clue. The final reveal should change the player's understanding of the route, not merely add another unexplained visual.

**Continuity:** preserve all existing Chapter 1 flags and roster conditions. The mission is paper design until its route, interactions, and state writes are implemented.
