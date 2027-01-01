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

## Research-aligned mission review

**Primary player verbs:** interpret a temperature record, reconstruct a cooling-cycle model, and match logistics records. The warm fridge, cold lesson, tracker, and depot should each use a distinct interaction.

**Learning and safety:** vaccine storage is product-specific; the player interprets fictional temperature records and a simplified cooling model. The player never handles compromised stock, changes medical storage settings, or performs refrigeration repairs. Qualified health personnel decide whether stock remains usable.

**Agency:** FEED_SOURCE and DISTRIBUTION alter which records and authorized contacts are available, while the total inventory remains consistent. The player's allocation-related interpretation must not silently change the clinical safety response.

**Recovery:** if a tracker record is missed, a certified depot index can preserve the lead with lower confidence. Keep private patient data out of public records and provide readable, non-color-only status indicators.
