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

## Research-aligned mission review

**Primary player verbs:** interview, investigate, and reconstruct. Viktor's room, the market alley, and the abandoned depot should each provide a different evidence mode: personal history, witness testimony, and environmental/transport records.

**Agency:** Viktor's trust and field availability must affect what the player can learn and who accompanies the next route. The VIKTOR_SOLO and VIKTOR_LEADS states remain mutually exclusive. A witness interview should preserve the difference between memory, inference, and corroborated record.

**Learning integration:** railway history is best taught through a contextual object or timeline the player inspects during depot exploration, not a detached lecture. The player should understand why the transport detail matters to the current investigation.

**Recovery and pacing:** if the player misses one depot clue, a later certified record can preserve progression while lowering evidence confidence. Keep Kenji remote-only and do not place him in the field.
