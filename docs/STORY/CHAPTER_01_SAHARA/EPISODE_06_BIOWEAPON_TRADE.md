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

## Research-aligned mission review

**Primary player verbs:** audit provenance, evaluate consent, and choose an accountable reporting route. The manifest, compliance review, ethics interview, and warehouse records should each expose a different part of the institutional chain without making the player handle or operate dangerous material.

**Safety and research boundary:** retain the existing non-operational content boundary. Do not identify real agents or provide production, modification, transport, handling, neutralization, or dissemination procedures. Qualified personnel control containment and safety decisions; the player investigates authorization, documentation, and accountability.

**Agency:** distinguish a verified compliance failure from an allegation about intent. The player's reporting choice changes evidence custody, who receives the report, and later trust—not the underlying safety response. Protect private medical and research data.

**Pacing and recovery:** the player can recover a missed manifest detail from an authorized summary, but it remains secondary evidence. The ethics question should arise from the consequences of consent and oversight, not from procedural hazard detail.
