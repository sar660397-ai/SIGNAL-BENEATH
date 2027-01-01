# SIGNAL BENEATH
## CHAPTER 2: THE GREEN ENGINE
## EPISODE 15: "TERMS OF RECOVERY"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 26–29 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Regional Coordination Office; Riverside Community Hall; Records Annex; temporary field reception point  
**Cast:** Rey Calder, Mara Voss, Elara Quinn, Juno Pike (remote call only), Kenji Ashford (remote support only), Dr. Imani Sayegh, Coordinator Tomas Vale, Consortium representative Adrian Kess, two community delegates  
**Learning objective:** Understand the difference between emergency recovery funding, public-interest research access, and exclusive control of community data.  
**Tone:** Institutional tension, grounded investigation, restrained mystery.  
**Continuity:** Follows Episode 14, "A Quiet Frequency." The independent records compared in Lima have established a recurring signal pattern, but not its origin.

---

## Dramatic premise

After the team documents a recurring signal across independent records, a regional recovery consortium offers money, equipment, and long-term support to communities affected by the Green Engine infrastructure. The offer is real enough to help people who need services restored. Its draft agreement, however, also requests broad access to environmental archives and an exclusive first right to interpret future signal-related findings.

Rey must help the local coordination office separate urgent public needs from the consortium's proposed research terms. The player is not asked to decide whether the consortium is wholly good or evil. Instead, the episode tests whether a useful offer can be made accountable, limited, and reversible.

**Player-facing objective:** Review the recovery proposal, hear the people affected by it, identify clauses that exceed the stated emergency purpose, and help the community representatives produce a response they can defend.

## Episode state contract

### Reads
- `CH2_E14_SIGNAL_PATTERN_CONFIDENCE`: `low | moderate | strong`
- `CH2_E14_LIMA_RECORDS_COPIED`: boolean
- `CH1_TEAM_TRUST`: existing Chapter 1 trust value; preserve without reset
- `CH1_VIKTOR_STATUS`: existing value; preserve without reset
- `CH1_BRANNOCK_CUSTODY`: existing value; do not infer escape from custody
- `CH1_BRANNOCK_ESCAPE`: existing value; independent of custody
- `CH2_E12_SEED_ARCHIVE_CONSENT`: `granted | limited | withheld`

### Writes
- `CH2_E15_RECOVERY_RESPONSE`: `negotiate | defer | reject_exclusive_terms`
- `CH2_E15_DATA_ACCESS_SCOPE`: `public_records_only | consent_limited | unresolved`
- `CH2_E15_COMMUNITY_TRUST`: integer 0–3
- `CH2_E15_CONSORTIUM_CHANNEL`: `open | conditional | closed`
- `CH2_E15_EVIDENCE_PACKET`: boolean

### Downstream consumers
Episode 16 reads the community trust, data-access scope, and consortium channel. Episode 17 may use the evidence packet as a source-checked lead for Mara, but it must not treat the consortium's claims as independently verified facts.

---

## Scene S01 — "An Offer on Paper"
**Location:** Regional Coordination Office  
**Duration:** 4 minutes  
**Objective:** Attend the proposal briefing and identify the stated purpose of the offer.

**Camera and sound:** A restrained handheld establishing shot follows a line of residents checking service-restoration notices. Inside, fluorescent hum and paper shuffling replace the score. The consortium's presentation is polished but not futuristic.

**Action:** Rey arrives with Elara. Mara is already reviewing the public agenda. Coordinator Vale introduces Adrian Kess, who presents the recovery package.

**Dialogue**

**VALE:** Thank you for coming. The consortium has offered emergency support for water monitoring, replacement service equipment, and community recovery grants.

**KESS:** We can move quickly. Our members have the funding and the technical capacity. We are not asking the region to wait for another committee cycle.

**ELARA:** What does "technical capacity" mean in this agreement? Field staff? Laboratory services? Ownership of the records?

**KESS:** Shared access. A coordinated archive. One reliable source of truth.

**MARA:** "Shared" is not a legal scope. Who can copy the records, publish findings, or refuse a request?

**KESS:** Those details are in the annexes.

**REY:** Then the annexes are part of the offer, not fine print outside it.

**VALE:** That's why this is a review meeting. No one is signing today.

**KESS:** We should be clear about the cost of delay. Some communities need help now.

**ELARA:** Urgency is a reason to define the emergency work precisely. It is not a reason to leave the data terms vague.

**Player interaction:** Inspect three presentation panels:
1. Emergency water-monitoring support.
2. Community service grants.
3. A proposed consolidated research archive.

The third panel unlocks a question marker: "Who controls the archive?"

**Choice A — Ask about the public-service timetable.**
- Rey: "Show us what can be delivered without the research agreement."
- Kess provides a separate preliminary service schedule.
- Sets a more constructive negotiation tone.

**Choice B — Ask who owns the records.**
- Rey: "Before we discuss access, identify the custodians and the rights they retain."
- Kess refers to the annex; Mara flags the omission.
- Adds a governance concern to the evidence packet.

**Choice C — Ask for the complete draft first.**
- Rey: "No decision is possible until every annex is available to the people affected."
- Vale pauses the presentation and requests the full draft.
- Slows the meeting but improves procedural clarity.

**Transition:** Vale authorizes a public review of the non-confidential proposal documents. The team proceeds to the Riverside Community Hall.

---

## Scene S02 — "What Recovery Means"
**Location:** Riverside Community Hall  
**Duration:** 5 minutes  
**Objective:** Hear how the proposed package affects different residents.

**Environment:** Folding chairs, a community noticeboard, repair schedules, and a quiet children's activity corner. No resident is reduced to a single opinion.

**Characters:** Rey, Mara, Dr. Sayegh, resident delegate Lila Moreno, resident delegate Farid Nouri.

**Dialogue**

**LILA:** The monitoring station matters. We want to know whether the water notices are based on current information. But we also need the clinic transport route restored.

**FARID:** My concern is the archive. Our community has kept these records for years. We gave copies to researchers because they promised to return the results.

**MARA:** Did they return them?

**FARID:** Some did. Some sent a summary that we couldn't check. One group stopped answering.

**DR. SAYEGH:** The consortium can fund new sampling and a shared archive. That could improve continuity. But the draft gives the consortium broad reuse rights.

**REY:** What would make the offer acceptable to you?

**LILA:** A clear list of services, dates, and a contact who can be held responsible.

**FARID:** We need copies of everything collected here. We should be able to withdraw permission for future research use.

**MARA:** And publication should distinguish community testimony from laboratory results. One cannot stand in for the other.

**Player interaction:** The player places four cards on a community priorities board:
- Immediate services.
- Local custody of original records.
- Consent for future research.
- Public access to verified findings.

No single ranking is mandatory. The board records the selected priorities and displays which interests may conflict.

**Choice A — Put immediate services first.**
- Lila appreciates the focus.
- Farid asks that the archive issue remain unresolved rather than quietly dropped.
- Trust +1 if the player later protects record custody.

**Choice B — Put record custody and consent first.**
- Farid supports the approach.
- Lila asks for a separate service timetable so urgent work does not stall.
- Trust +1 if the player preserves a parallel emergency channel.

**Choice C — Build a two-track proposal.**
- Separate emergency services from long-term research.
- Both delegates agree to review it, while warning that the consortium may refuse.
- Best basis for a balanced negotiation.

**Transition:** Dr. Sayegh invites Rey to inspect the public contract register at the Records Annex.

---

## Scene S03 — "The Annex"
**Location:** Records Annex  
**Duration:** 5 minutes  
**Objective:** Compare the public proposal with its attached clauses.

**Gameplay loop:** A document-comparison interface presents short excerpts from the proposal. The player matches each clause to its practical consequence. The activity is about reading scope, not legal advice.

**Documents**
- Clause 2: Emergency service support.
- Clause 5: Consolidated archive access.
- Clause 7: First publication window.
- Clause 9: Reuse of derived datasets.
- Clause 11: Termination and return of copies.

**ELARA:** Clause two is specific. It names equipment, service categories, and reporting dates.

**MARA:** Clause five is not. "Consolidated access" could mean read-only access, or it could mean a copy of every record.

**REY:** Clause seven gives them the first publication window. Does it give the communities a right to correct errors?

**ELARA:** Not in the version we have.

**MARA:** And clause nine lets derived datasets be reused beyond the recovery project. That's a separate purpose.

**KENJI (radio):** I checked the public version history you sent. The annex was added after the initial summary. I can't tell you why. I can confirm the posted copies differ.

**REY:** Good. Keep the comparison record. Don't guess at motive.

**KENJI:** Understood. I'll preserve the document timestamps and source links.

**Player interaction:** Identify three material differences:
1. Emergency services are separately itemized.
2. Data reuse is broader than the recovery purpose.
3. The publication window lacks a community correction process.

If the player misses a clause, Elara provides a hint based on the wording. No failure state blocks progression.

**Evidence classification:**
- The proposal text is **documented**.
- The residents' accounts are **attributed**.
- Whether the consortium intends to exploit the terms remains **unconfirmed**.

**Transition:** Rey and Mara prepare a concise list of questions for Kess.

---

## Scene S04 — "A Conditional Table"
**Location:** Regional Coordination Office, meeting room  
**Duration:** 5 minutes  
**Objective:** Negotiate a limited and accountable proposal.

**Dialogue**

**KESS:** You've marked up nearly every page.

**REY:** We separated the emergency services from the research rights. The services can proceed under a defined schedule.

**KESS:** The archive is what makes the package valuable. Without consolidated access, our analysts cannot compare the records.

**DR. SAYEGH:** Comparison does not require unrestricted ownership. A controlled research request can specify purpose, duration, and custodianship.

**KESS:** That adds administrative cost.

**MARA:** So does losing community trust. And the current draft does not explain how a community can correct a published error.

**KESS:** We can discuss a correction process.

**REY:** Then put it in writing. The community retains its originals. New research use requires consent. Findings are shared with the people who supplied the records. Emergency services are not conditional on agreeing to unrelated research terms.

**KESS:** I can't promise acceptance today.

**VALE:** You can take a clear counterproposal back to the consortium. The region can also seek other service partners.

**Player choice — Select the response path:**

**A. Negotiate a two-track agreement.**
- Emergency services proceed under a narrow schedule.
- Research access is consent-limited and time-bound.
- Sets `CH2_E15_RECOVERY_RESPONSE = negotiate`.
- Sets `CH2_E15_DATA_ACCESS_SCOPE = consent_limited`.
- Consortium channel = `conditional`.

**B. Defer pending independent review.**
- No research access is granted.
- A neutral review panel is requested before the next meeting.
- Sets response = `defer`.
- Data scope = `unresolved`.
- Consortium channel = `open`.

**C. Reject exclusive terms and seek alternatives.**
- The current draft is rejected, not all future cooperation.
- The region requests competing service proposals.
- Sets response = `reject_exclusive_terms`.
- Data scope = `public_records_only`.
- Consortium channel = `closed`.

**KESS (if A):** I will take the two-track proposal to the board. I cannot guarantee the answer.

**KESS (if B):** A review will take time. I will report that the region has not refused support, but has paused the data agreement.

**KESS (if C):** Then we will withdraw this version. I hope you have another route to fund the services.

**REY:** The people who need the services should not be used as leverage in a research negotiation.

**Transition:** The meeting ends without a signature. The decision is recorded in the public register.

---

## Scene S05 — "The Record That Travels"
**Location:** Temporary field reception point  
**Duration:** 3–4 minutes  
**Objective:** Assemble a source-labelled evidence packet for the next episode.

**Environment:** A modest public reception desk beside a service noticeboard. A local official confirms that the team may copy public documents. No restricted database is accessed.

**MARA:** We have the proposal, the version history, and the community's recorded priorities. We do not have proof of bad intent.

**ELARA:** We do have proof that the draft grants broader rights than the emergency work requires.

**REY:** Then that's what we say. No more, no less.

**JUNO (phone):** I can help compare the service schedule with the repair requests I see around the harbor, but don't put my notes in the research archive without asking.

**REY:** We won't. Your observations stay yours unless you choose otherwise.

**KENJI (radio):** I have the public document hashes and timestamps. The copies match the posted register.

**MARA:** That's useful. It proves which version we reviewed, not whether every statement in it is true.

**Player interaction:** Build the evidence packet by selecting:
- Proposal version and date.
- Exact clause excerpts.
- Community statements with consent status.
- A note distinguishing documented terms from unverified motive.

**Reward:** `CH2_E15_EVIDENCE_PACKET = true` if the packet includes provenance labels and consent boundaries. Otherwise false; progression still continues.

---

## Scene S06 — "A Different Kind of Cost"
**Location:** Riverside Community Hall, exterior at dusk  
**Duration:** 2–3 minutes  
**Objective:** Close the episode and establish the next human consequence.

**Dialogue**

**LILA:** So, are we getting the monitoring support?

**REY:** Not today. The service offer is still being discussed. The archive terms are not accepted.

**FARID:** That's not the answer I wanted. But at least no one signed away the records while we were outside.

**MARA:** I'll report that the offer exists and that its terms are under review. I won't call it a scandal.

**DR. SAYEGH:** The next question is what happens to communities while institutions negotiate.

A service notice is pinned to the board. Two nearby settlements have received different restoration estimates. The figures are incomplete and use different reporting periods.

**ELARA:** That's our next problem. The numbers look comparable, but they aren't measuring the same thing.

**REY:** Then we find out what each number means before we repeat it.

**Closing image:** Rey looks across the river toward a distant service point. A maintenance light blinks once, pauses, then repeats at a rhythm that resembles the documented pattern. The camera does not confirm a connection.

**End card:** EPISODE 15 COMPLETE.

---

## Branch and continuity notes

- The consortium is not established as an antagonist. Its draft contains broad terms; motive remains unproven.
- Residents retain agency. They may disagree about urgency and data governance without being portrayed as divided into heroes and obstacles.
- The player's response changes the next episode's available documents and community trust, not the basic fact that service needs remain.
- If the Chapter 1 seed archive consent was limited or withheld, Episode 15 dialogue acknowledges that the team has already learned not to treat access as ownership.
- Kenji remains remote-only.
- Juno appears only by phone and does not join the field team.
- No technical equipment is operated by the player.

## Production and accessibility notes

- All document comparisons must be keyboard, controller, and touch accessible.
- Never rely on color alone to distinguish clause categories; use icons and text labels.
- Provide readable document zoom and optional narration.
- Dialogue choices must remain visible long enough for mobile users.
- The community hall should feel lived-in without using identifiable real-world private records.
- This document is a narrative design script. It does not assert that the episode is implemented or playable.

## Research notes for production

During later research, verify the distinction between emergency procurement, data custodianship, informed consent, research reuse, and publication correction rights using authoritative public-sector and research-ethics sources. Do not present the fictional clauses as legal advice or as a description of any real consortium.

## Research-aligned mission review

**Primary player verbs:** negotiate access terms, compare public-interest safeguards, and reconstruct a consent-based data agreement. The coordination office, community hall, records annex, and field reception point should each represent a different stakeholder's needs.

**Agency:** the player must compare recovery funding, research access, exclusivity, data ownership, originator consent, retention, and appeal rights. A community may accept urgent support while refusing exclusive control of its archives. Record that distinction explicitly.

**Character and world:** community delegates need distinct objectives and constraints; they must not exist only to approve Rey's preferred policy. Juno's remote contribution remains limited to his authorized role, and Kenji stays remote-only.

**Recovery:** a rejected clause should return to the negotiation table with a clear reason. A partial agreement may preserve essential services while leaving research access unresolved. No branch should imply that aid must be traded for private data.
