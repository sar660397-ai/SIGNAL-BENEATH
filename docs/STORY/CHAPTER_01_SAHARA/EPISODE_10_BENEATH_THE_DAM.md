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

## Research-aligned mission review

**Primary player verbs:** navigate an authorized inspection route, interpret a simplified foundation-monitoring model, and make a consequential disclosure/response choice. The road, gallery entrance, curtain lesson, Dmitri scene, Anchor reveal, Warden encounter, and final choice should escalate from public infrastructure stakes to personal and campaign stakes.

**Engineering and safety boundary:** seepage, uplift, grout curtains, and drainage galleries are explained through diagrams and monitoring records. Qualified authorities direct any real restoration. The player does not perform hazardous work or receive operational engineering instructions.

**Canon and agency:** the dam remains standing in every ending. The flooded outcome means lower service areas flooded under controlled evacuation. Dmitri is rescued alive and uninjured at the handoff. The Anchor remains only partially understood; the ending should answer the immediate question while preserving the larger mystery.

**Continuity:** carry every Chapter 1 choice into Chapter 2 without reset. Brannock custody and escape remain separate, Viktor's field availability follows the mutually exclusive roster flags, and Kenji remains remote-only.
