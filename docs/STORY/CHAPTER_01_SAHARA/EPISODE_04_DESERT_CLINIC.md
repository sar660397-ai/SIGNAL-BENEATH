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

## Research-aligned mission review

**Primary player verbs:** support triage logistics, plan a supply route, and interpret a water-test record. The fever ward, supply run, and east well provide three distinct play spaces and should not collapse into a single dialogue sequence.

**Learning integration:** active versus passive immunity must be conveyed through a clear, age-appropriate comparison of vaccination and antiserum, with Jenner's historical role presented accurately. The player interprets educational information; qualified medical staff make clinical decisions. Do not present the sequence as personal medical advice.

**Agency and character:** route and supply choices can affect delivery order, clinic confidence, or which record is available later, but should not punish the player for choosing a safe route. Medical privacy remains protected.

**Recovery and accessibility:** essential clinical context is available through captions and a journal summary; touch controls must make route and record interactions readable. Kenji remains remote-only.
