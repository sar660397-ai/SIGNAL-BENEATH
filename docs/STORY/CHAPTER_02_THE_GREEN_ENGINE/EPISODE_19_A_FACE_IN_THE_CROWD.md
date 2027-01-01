# SIGNAL BENEATH
## CHAPTER 2: THE GREEN ENGINE
## EPISODE 19: "A FACE IN THE CROWD"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 26–29 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Vespera Bay Harbor; public repair desk; Juno's workshop; harbor market promenade; municipal service records kiosk  
**Cast:** Rey Calder, Juno Pike, Mara Voss, Elara Quinn, Sera Holt, dockworker Mateo Ruiz, harbor coordinator Niko Bell, Kenji Ashford (remote support only), Vael (brief distant appearance; no direct conversation)  
**Learning objective:** Understand how maintenance records, firsthand observations, and independent corroboration differ; identify how a city's infrastructure depends on ordinary workers and public accountability.  
**Tone:** Coastal urban mystery, character-led introduction, quiet unease.  
**Continuity:** The team arrives in Vespera Bay following the public contractor records in Episode 18. Juno's contact path depends on the player's choice, but the episode's central harbor investigation remains available.

---

## Dramatic premise

The team reaches Vespera Bay and meets Sera Holt, a public repair supervisor who explains that the harbor's service network is maintained through a patchwork of municipal crews and independent contractors. A dispute over a delayed repair request reveals that several maintenance records use the same contractor reference, but do not describe the same work.

Juno is introduced on his own terms: he is a skilled mechanic with a reputation to protect and a life beyond the investigation. While Rey and Mara follow the public records, a dockworker reports seeing an unfamiliar person near an inactive service lane. A distant figure appears briefly in the crowd, but the team cannot establish who it is or why it is there.

**Player-facing objective:** Meet the harbor repair contacts, reconcile a public maintenance record, earn Juno's trust through respectful collaboration, and decide whether the distant sighting merits a carefully limited follow-up.

## Episode state contract

### Reads
- `CH2_E18_TRANSFER_RECORD_STATUS`: `partial | corroborated_public_chain | unresolved`
- `CH2_E18_VESPERA_LEAD`: `service_contract | repair_contact | no_lead`
- `CH2_E18_JUNO_TRUST`: integer 0–3
- `CH2_E17_PUBLICATION_DECISION`: `publish_limited | hold_for_verification | decline_claim`
- Chapter 1 trust and character flags; preserve all existing values.

### Writes
- `CH2_E19_JUNO_TRUST`: integer 0–3
- `CH2_E19_HARBOR_RECORD_STATUS`: `incomplete | reconciled | disputed`
- `CH2_E19_WITNESS_ACCOUNT`: `not_taken | anonymous_unverified | corroborated_limited`
- `CH2_E19_DISTANT_FIGURE`: `unidentified`
- `CH2_E19_VAEL_TRACE`: boolean

### Downstream consumers
Episode 20 uses the harbor records and Juno's trust level to establish a credible route to a restricted civic site. The distant figure remains unidentified until the private meeting with Vael, and even then the story does not claim that every prior sighting was the same individual.

---

## Scene S01 — "The Repair Desk"
**Location:** Vespera Bay Harbor, public repair desk  
**Duration:** 4 minutes  
**Objective:** Meet Sera Holt and establish the local maintenance context.

**Camera and sound:** The city opens in layers: gulls, cargo cranes in the distance, ferry announcements, bicycle bells, and workshop tools. A wide harbor view gives way to a busy public repair desk. The player remains in public areas.

**Dialogue**

**SERA:** Juno. You said you'd bring someone asking about the service contract.

**JUNO:** Rey Calder. This is Mara Voss and Elara Quinn. They're following a public records trail. No one is asking you to share private work orders.

**SERA:** Good. I don't share those. The public contract covers a lot of routine work: lighting, drainage checks, power cabinets, and service access.

**REY:** We found the same contractor code on several transfer records.

**SERA:** That's normal. One contractor can handle different jobs. The code tells you who is responsible for the contract, not what every delivery contains.

**MARA:** Are the repair requests public?

**SERA:** Some summary fields are. Personal details and security-sensitive site information aren't. I can show you the public register.

**ELARA:** We only need to compare the published status with the public service schedule.

**JUNO:** And we need to keep this from turning into a rumor about every sealed container in the harbor.

**REY:** Agreed.

**Branch dialogue:**
- If `CH2_E18_VESPERA_LEAD = service_contract`, Sera has the meeting reference ready.
- If `repair_contact`, Sera confirms the introduction through Juno.
- If `no_lead`, Rey and Mara approach through the public desk queue; Sera agrees to help because the request is public and properly scoped.

**Transition:** Sera directs the team to a public maintenance noticeboard.

---

## Scene S02 — "The Work Behind the Map"
**Location:** Harbor public maintenance noticeboard  
**Duration:** 4–5 minutes  
**Objective:** Match repair requests to their published status.

**Dialogue**

**SERA:** These are district-level summaries. The same work order can appear in the contractor report and the municipal service report because they describe different steps.

**MARA:** One says "assigned." The other says "awaiting inspection."

**ELARA:** Assignment is not completion. Inspection is not the same as repair.

**REY:** Can we follow one example from request to closure?

**SERA:** A public lighting request is fine. We won't open the detailed record for a private business.

**Player interaction:** Arrange the public repair stages:
1. Request received.
2. Work assigned.
3. Work completed by authorized crew.
4. Inspection recorded.
5. Public status updated.

The player compares two summaries and identifies the difference between "assigned" and "verified complete."

**JUNO:** That's why people think the system is lying. They see "assigned" and assume someone has fixed it.

**SERA:** Sometimes the status language is too technical. That's something we can improve.

**MARA:** Can we quote that?

**SERA:** You can quote the public process. Ask me before using my name.

**Evidence classification:** The status mismatch is **documented**. Deliberate falsification is **not established**.

**Transition:** A repair dispute draws the group toward Juno's workshop.

---

## Scene S03 — "Juno's Terms"
**Location:** Juno's workshop  
**Duration:** 5 minutes  
**Objective:** Establish Juno's agency, expertise, and boundaries.

**Environment:** A working neighborhood workshop: organized tools, customer tags, old harbor maps, and a half-restored service cart. No active dangerous machinery is operated during gameplay.

**Dialogue**

**JUNO:** Before you ask, I don't have a secret map of the harbor. I have years of repair tickets and a memory for which promises were kept.

**REY:** That's more useful than a secret map.

**JUNO:** Maybe. But I won't let this investigation turn my customers into suspects.

**MARA:** We can keep your customer records out of the story.

**JUNO:** And I choose which public details I share. My workshop is not your evidence locker.

**ELARA:** Understood. We can work from the public repair summaries and your general knowledge of the district.

**JUNO:** There's a service lane near the old ferry offices that appears on three public maintenance maps. The maps disagree about who maintains it. That could be a simple contract boundary problem.

**REY:** Or a records issue worth checking.

**JUNO:** Exactly. Not a conspiracy. A question.

**Player interaction:** Review a simplified public harbor map. The player identifies overlapping maintenance zones and marks the disputed service lane. No private customer data appears.

**Choice A — Ask Juno to lead the public-record review.**
- Respects his local expertise.
- Juno trust +1.

**Choice B — Ask Sera to clarify the contract boundary first.**
- Keeps the inquiry procedural.
- Juno trust unchanged; Sera cooperation improves.

**Choice C — Push Juno to share his customer notes.**
- Juno refuses.
- Trust -1, and he states the boundary clearly.
- The scene continues using public documents.

**JUNO:** If you want my help, treat my work and my customers with respect. That's not negotiable.

**Transition:** The team returns to the harbor promenade to meet a dockworker who requested to speak with Mara.

---

## Scene S04 — "Someone by the Lane"
**Location:** Harbor market promenade  
**Duration:** 4 minutes  
**Objective:** Record a limited observation without identifying a stranger.

**Dialogue**

**MATEO:** I saw someone near the inactive service lane. They weren't with the repair crew. I thought they were waiting for someone.

**MARA:** Did you speak to them?

**MATEO:** No. They were too far away. People were moving around. I can't tell you what they looked like beyond a coat and a bag.

**REY:** Do you know when it happened?

**MATEO:** Near the end of my shift. I didn't check the clock.

**ELARA:** Then we should record the uncertainty. We can't identify someone from that.

**MARA:** Would you like your account anonymous?

**MATEO:** Yes. I don't want trouble at work.

**JUNO:** The service lane is public from this side. We can look at the public map. We don't need to follow anyone.

**Player interaction:** Choose the witness record:
- Anonymous, consented account.
- Decline to record.
- Ask for a follow-up through a public contact channel.

The player then reviews a public map showing the service lane's status. A distant person crosses the far side of the promenade for a moment, partially obscured by ordinary foot traffic. No face, identifying marker, or suspicious behavior is shown.

**MARA:** Did you see that?

**REY:** I saw someone cross the promenade. That's all.

**ELARA:** Don't connect that person to Mateo's account.

**JUNO:** There are hundreds of people in this harbor.

**Transition:** The team requests the public status of the inactive service lane.

---

## Scene S05 — "A Light That Should Be Off"
**Location:** Municipal service records kiosk and public promenade  
**Duration:** 4 minutes  
**Objective:** Check the public status of the service lane.

**Dialogue**

**SERA (phone):** The lane is listed as inactive pending a routine inspection. The public lighting schedule should show the status.

**ELARA:** It shows one maintenance light marked active.

**REY:** Is that unusual?

**SERA:** Not necessarily. Some safety lighting remains active while a lane is closed. The map legend explains that, but the summary doesn't.

**JUNO:** That's another language problem. "Inactive lane" doesn't mean every light is off.

**MARA:** Could the active light explain the witness seeing someone?

**ELARA:** It doesn't explain the person. It explains why the lane isn't completely dark.

**Player interaction:** Compare the lane status with the lighting legend. Select the only defensible conclusion:
- "The lane is closed to routine access; safety lighting may remain active."
Incorrect options imply that the light proves an unauthorized presence; those are rejected with a short explanation.

**Choice — Follow-up path:**
- Request a public clarification from Sera.
- Preserve the discrepancy as a note for later.
- Close the matter as adequately explained.

The player cannot pursue or identify the distant figure.

**Transition:** Juno receives a message from an unknown sender using a short, prearranged phrase. He asks Rey to wait before opening it.

---

## Scene S06 — "The Harbor Keeps Its Own Secrets"
**Location:** Juno's workshop, evening  
**Duration:** 3 minutes  
**Objective:** Close the episode and establish the private meeting route.

**Dialogue**

**JUNO:** That message came through a contact I trust. They say there's a person who wants to speak with Rey. No public meeting, no crowd.

**MARA:** Who is it?

**JUNO:** They didn't give a name. They asked whether Rey is still following the signal records.

**ELARA:** We should not go anywhere without knowing the basic conditions and who is arranging it.

**REY:** Ask for a public meeting point and a clear confirmation. No pressure, no surprise visit.

**JUNO:** Already sent. The reply says a municipal service room after hours, with a local custodian present. The site is restricted during normal operations, but the meeting can be authorized.

**MARA:** Is this connected to the figure at the lane?

**REY:** We don't know. We won't pretend we do.

A final message appears: "Tomorrow. Bring the signal record. Come prepared to listen."

**JUNO:** Whatever this is, it's not a repair call.

**Closing image:** The harbor lights come on in a measured sequence. One distant light holds a fraction longer than the others. Cut to black.

**End card:** EPISODE 19 COMPLETE.

---

## Branch and continuity notes

- Juno is an independent male character with boundaries, work, and agency. He is not a disposable quest-giver.
- The public repair discrepancy is a records and communication issue unless later evidence establishes more.
- Mateo's account remains anonymous and unverified. It is not linked to Vael.
- The distant figure is unidentified in every branch.
- The Episode 20 meeting is authorized by a local custodian; no break-in or forced access occurs.
- If Juno trust is low, he provides only the public meeting confirmation and does not personally accompany Rey.
- Kenji remains remote-only.

## Production and accessibility notes

- Harbor map overlays must label contract zones and safety-light symbols with text, not color alone.
- The workshop contains no player-operated machinery.
- Witness choices must explain anonymity and consent in plain language.
- The distant figure is an atmospheric beat, not a target or tracking objective.
- This script describes intended narrative content, not implemented systems.

## Research notes for production

Verify public maintenance status terminology and contractor reporting concepts against authoritative municipal procurement and infrastructure-maintenance sources. Keep all Vespera Bay organizations and records fictional.

## Research-aligned mission review

**Primary player verbs:** repair-desk conversation, maintenance-record comparison, and public-space observation. The workshop, market promenade, and service kiosk should introduce Juno's independent life and Vespera Bay's working infrastructure before the distant figure appears.

**Agency and character:** Juno's terms must matter. Trust changes the information he shares and whether he joins later scenes; it must not reduce him to a mechanic who simply follows Rey. A distant figure is a lead, not a confirmed identity. The player must not follow or expose a private person.

**Exploration:** optional worker accounts and maintenance records reveal how the harbor functions. These discoveries should pay off in E20 or Chapter 3, not act as unrelated collectibles.

**Continuity:** preserve the availability of Juno, the harbor evidence state, and Vael's limited distant appearance. Kenji remains remote-only.
