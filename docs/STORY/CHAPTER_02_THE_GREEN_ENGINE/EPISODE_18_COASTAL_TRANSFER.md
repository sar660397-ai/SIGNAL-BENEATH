# SIGNAL BENEATH
## CHAPTER 2: THE GREEN ENGINE
## EPISODE 18: "COASTAL TRANSFER"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 25–29 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Regional passenger terminal; public freight records office; coastal transit town; authorized terminal visitor center  
**Cast:** Rey Calder, Mara Voss, Elara Quinn, Juno Pike, Nessa Cole (remote records contact), terminal liaison Omar Reyes, freight clerk Talia Chen, Kenji Ashford (remote support only)  
**Learning objective:** Understand chain of custody, freight manifests, transfer records, and the limits of inferring cargo contents from logistics metadata.  
**Tone:** Road mystery, procedural investigation, coastal atmosphere.  
**Continuity:** Follows Episode 17. The public transfer index points toward a coastal terminal. The team has no authority to enter restricted freight areas or interfere with cargo operations.

---

## Dramatic premise

A public transfer record connects the older Green Engine archive to a coastal terminal used by several regional service contractors. The record does not reveal the cargo's contents, and the terminal handles ordinary equipment as well as research materials. Rey, Mara, Elara, and Juno travel to the coastal transit town to request a lawful explanation of the transfer chain.

At the terminal, the team discovers that the same contractor code appears on several unrelated shipments. One record is incomplete, but the missing information may be a routine clerical issue. The episode turns on whether the team can resist treating a logistics pattern as proof of a secret operation.

**Player-facing objective:** Follow the public transfer references, obtain authorized explanations, document what the freight records do and do not establish, and identify a legitimate next contact in Vespera Bay.

## Episode state contract

### Reads
- `CH2_E17_ARCHIVE_LEAD`: boolean
- `CH2_E17_PUBLICATION_DECISION`: `publish_limited | hold_for_verification | decline_claim`
- `CH2_E17_SOURCE_SAFETY`: `protected | at_risk`
- `CH2_E15_RECOVERY_RESPONSE`: existing value
- Existing Chapter 1 continuity flags; preserve all values.

### Writes
- `CH2_E18_TRANSFER_RECORD_STATUS`: `partial | corroborated_public_chain | unresolved`
- `CH2_E18_TERMINAL_ACCESS`: `visitor_center_only | records_office_authorized`
- `CH2_E18_JUNO_TRUST`: integer 0–3
- `CH2_E18_VESPERA_LEAD`: `service_contract | repair_contact | no_lead`
- `CH2_E18_CARGO_CONTENTS`: `unknown`

### Downstream consumers
Episode 19 introduces Juno's local repair contacts and a harbor dispute. The transfer chain may provide a lead to a Vespera Bay service contractor, but never establishes that a particular shipment contained alien technology.

---

## Scene S01 — "The Passenger Route"
**Location:** Regional passenger terminal  
**Duration:** 3–4 minutes  
**Objective:** Establish travel continuity and review the public transfer reference.

**Camera and sound:** Morning departures board, rolling luggage, distant gulls from the coast. The team travels as passengers. No unexplained jump from the inland region to the coast.

**Dialogue**

**MARA:** The transfer index names a coastal receiving office. It doesn't name the cargo.

**ELARA:** And the contractor code appears in several public records. That's not unusual by itself.

**JUNO:** I know the terminal district. A lot of repair suppliers use that route. If we're going there, I can help identify which public office handles service contractors.

**REY:** You know the area. You don't have to join this investigation if it puts your work at risk.

**JUNO:** I'm choosing to come. But I'm not opening doors or calling in favors that could cost someone their job.

**MARA:** Fair. We ask questions in the open.

**KENJI (radio):** I have the public references organized. I'll remain on remote support and keep the record index. If you send me a document, include where it came from.

**Player interaction:** Select the correct travel document and destination office from the public transfer index. This is a navigation task, not a timed chase.

**Transition:** The team arrives in the coastal transit town.

---

## Scene S02 — "The Code on the Crate"
**Location:** Public freight records office  
**Duration:** 5 minutes  
**Objective:** Ask for an explanation of the contractor and transfer codes.

**Dialogue**

**TALIA:** That contractor code is used by the regional maintenance consortium. They move pumps, filters, replacement parts, archive boxes, and ordinary office supplies.

**REY:** Can you confirm what was on this transfer?

**TALIA:** Not from the public index. The record has a receiving reference, but the itemized manifest isn't public. I can explain the status field.

**ELARA:** What does "received pending reconciliation" mean?

**TALIA:** The receiving office acknowledged the transfer, but the two offices hadn't matched their copies when this snapshot was generated.

**MARA:** So it doesn't mean missing cargo.

**TALIA:** Correct. It means the paperwork wasn't reconciled at that point.

**JUNO:** I recognize the contractor's service label. They handle a lot of legitimate repair work around the coast.

**REY:** Does that tell us what this shipment carried?

**JUNO:** No. It tells us who moved it, not what was inside.

**Player interaction:** Match four logistics terms to their meanings:
- Sender.
- Carrier.
- Receiving office.
- Reconciliation status.

The player must reject the inference "contractor code = cargo identity."

**Evidence classification:**
- Contractor code use: **documented**.
- Receiving-office acknowledgement: **documented**.
- Exact cargo contents: **unknown**.
- Connection to the Green Engine's origin: **unproven**.

**Transition:** Talia directs the team to the authorized visitor center for a public explanation of terminal procedures.

---

## Scene S03 — "Beyond the Line"
**Location:** Authorized terminal visitor center  
**Duration:** 4 minutes  
**Objective:** Understand the public boundary between visitor access and restricted freight operations.

**Environment:** Large windows overlook distant loading areas. The team remains inside the visitor center. Staff conduct all operations.

**Dialogue**

**OMAR:** Visitors can view the public information boards and request records through the office. The loading area is restricted to authorized personnel.

**REY:** We don't need to enter it. We need to know which public record can answer the transfer question.

**OMAR:** The receiving office can confirm whether the reference was reconciled. It cannot disclose another client's private manifest.

**MARA:** Can the client authorize a release?

**OMAR:** Yes, through the formal process. If the records relate to a public contract, some fields may already be available in the procurement register.

**ELARA:** Then we'll follow that route.

**JUNO:** People around here sometimes see a sealed container and invent a story about it. Most of the time it's a pump or spare parts.

**REY:** And sometimes a record is worth following. We just don't get to fill in what it doesn't say.

**Player interaction:** Inspect a visitor map and identify:
- Public viewing zone.
- Records request desk.
- Restricted loading boundary.
- Emergency information point.

No entry into restricted zones is possible or required.

**Transition:** Omar provides the public procurement reference for the contractor's service framework.

---

## Scene S04 — "The Ordinary Explanation"
**Location:** Coastal transit town, public procurement kiosk  
**Duration:** 5 minutes  
**Objective:** Compare the transfer reference with the public contract record.

**Dialogue**

**ELARA:** The contractor's public contract covers routine maintenance deliveries across several districts.

**MARA:** That explains why the code appears in unrelated shipments.

**JUNO:** It also means the company has a legitimate reason to be in Vespera Bay. They service a number of harbor businesses.

**REY:** Do we have a named contact?

**JUNO:** I know a repair supervisor who handles public service requests. I can ask whether they're willing to speak. I won't share private work orders without permission.

**MARA:** That's a clean lead.

**KENJI (radio):** The public contract and transfer index are consistent on the contractor identity. The itemized contents remain unavailable.

**ELARA:** We can close the cargo question as unknown. We shouldn't keep it alive just because it sounds mysterious.

**Player interaction:** Assemble a chain-of-custody timeline using:
1. Public transfer index snapshot.
2. Receiving office status.
3. Public contractor framework.
4. Date of the team's records request.

The timeline should show what is known at each stage and where the record stops.

**Choice A — Request a formal reconciliation confirmation.**
- Strongest documentation.
- May take additional time.

**Choice B — Ask the public contract office for the named service contact.**
- Opens a practical Vespera Bay lead.
- Does not resolve cargo contents.

**Choice C — Close the freight inquiry and move on.**
- Avoids over-investigation.
- The team reaches Vespera Bay through the repair contact only if Juno volunteers one.

**Transition:** The team prepares to leave for Vespera Bay.

---

## Scene S05 — "A Local Introduction"
**Location:** Coastal town café near the passenger terminal  
**Duration:** 4 minutes  
**Objective:** Decide how Juno will introduce the team to her Vespera Bay contact.

**Dialogue**

**JUNO:** I can message a repair supervisor in Vespera Bay. Their name is Sera Holt. They manage public maintenance requests near the harbor.

**REY:** What should they know about why we're asking?

**JUNO:** That we're tracing a public service contract. Not that we're chasing a theory about alien cargo.

**MARA:** Agreed. We don't need to put an unverified claim in someone's inbox.

**ELARA:** Ask whether Sera is willing to meet. Don't send their work records or personal details.

**Player choice:**

**A. Request a short public meeting about the service contract.**
- `CH2_E18_VESPERA_LEAD = service_contract`.
- Juno trust increases if the player respects her boundaries.

**B. Ask only for a public repair contact.**
- `CH2_E18_VESPERA_LEAD = repair_contact`.
- A slower but lower-pressure introduction.

**C. Do not use Juno's contact.**
- `CH2_E18_VESPERA_LEAD = no_lead`.
- Juno's trust remains unchanged; she is not punished for declining.

**JUNO (if A or B):** I'll send the message. If Sera says no, that's the end of it.

**REY:** Understood.

**Transition:** A reply arrives before the team boards the passenger service.

---

## Scene S06 — "The City Ahead"
**Location:** Coastal passenger terminal, departure platform  
**Duration:** 3 minutes  
**Objective:** Close the episode and set up the Vespera Bay arrival.

**Dialogue**

**MARA:** The records don't give us a hidden cargo. They give us a contractor with a legitimate service framework.

**ELARA:** Which is still useful. It shows how the infrastructure network touches ordinary businesses.

**REY:** That's where we go next. Not after a container. After the people who keep the city working.

**JUNO:** Vespera Bay is full of people who fix things no one notices until they stop working.

**KENJI (radio):** I'll keep the public record trail ready. Send me the receiving-office response when it arrives.

**REY:** We will. Stay remote, keep the sources labelled, and don't chase anything outside the documents.

**KENJI:** Copy.

The passenger service pulls away. On the route display, the destination changes to VESPERA BAY. The score introduces a new coastal motif, distinct from the earlier inland themes.

**Final message on Juno's phone:** "Sera: I can meet you tomorrow at the public repair desk. Bring the contract reference, not private work orders."

**End card:** EPISODE 18 COMPLETE.

---

## Branch and continuity notes

- The episode establishes a lawful documentary route to Vespera Bay.
- The exact cargo contents remain unknown in every branch.
- The contractor's presence is not evidence of a conspiracy or extraterrestrial involvement.
- Juno's contact is introduced through consent and professional boundaries. If the player declines, Episode 19 uses a public harbor service notice to establish the next lead.
- The source from Episode 17 is not contacted or exposed.
- Kenji remains remote-only.
- No restricted freight area is entered, no cargo is touched, and no terminal operation is interrupted.

## Production and accessibility notes

- The logistics timeline uses clear labels and supports touch, controller, and keyboard input.
- Terminal signage must be readable at mobile scale.
- The visitor-center scene uses windows and distant activity for atmosphere; the player never controls or interferes with freight equipment.
- No time pressure is applied to records interpretation.
- This document is a narrative design script, not evidence of implementation.

## Research notes for production

Verify the educational treatment of bills of lading, manifests, receiving acknowledgements, chain of custody, and public procurement records with authoritative logistics and public-records sources. Fictional contractor codes and shipment references must not resemble active real shipment identifiers.

## Research-aligned mission review

**Primary player verbs:** plan a public transit route, compare freight metadata, and verify chain of custody. The passenger route, crate code, boundary, ordinary explanation, local introduction, and city transition should create a grounded travel investigation.

**Evidence boundary:** a manifest or transfer code does not prove the contents of a shipment. The player compares authorized records and speaks with public-facing staff; restricted freight areas and cargo operations remain off-limits.

**Agency:** the player can choose which record to request first and which discrepancy to flag for follow-up. The choice affects the strength and timing of the harbor lead, not the unverified cargo contents.

**World design:** use the passenger terminal and coastal town as navigable spaces with landmarks, optional worker stories, and readable exit routes. Do not make a restricted gate the only route forward.
