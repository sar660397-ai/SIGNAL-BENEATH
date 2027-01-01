# CHAPTER 4 — THE ACCORD (PART 1: EPISODES 36–44)



<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_36_THE_DELEGATION_FILES.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 36: "THE DELEGATION FILES"

**Studio:** HIROSEE STUDIOS | **Runtime:** 27–30 minutes | **Platforms:** Windows PC and Android  
**Locations:** Vespera Bay Conference Center; civic records annex; public observer gallery  
**Cast:** Rey Calder, Mara Voss, Juno Pike, Elara Quinn, Director Halden, Sera Holt, Dr. Parisa Mehr, Dr. Evelyn Brooks, Dr. Ren Sato, Dr. Lukas Weber, delegation clerks, Kenji Ashford (remote only)  
**Learning objective:** Understand agenda-setting, evidence standards, public minutes, and the difference between an observer and a decision-maker.

## Dramatic premise
Rey accepts the invitation as an evidence witness, subject to clear limits. The ten Presidents are the sole national representatives for the summit. Their clerks and advisers submit agenda requests only as supporting staff and cannot occupy national seats or make commitments. Halden wants a narrow, manageable meeting; Mara argues that a narrow agenda must still include public accountability. Parisa proposes an evidence registry with originator consent and independent custody. The player helps reconcile the procedural documents before the leaders arrive.

## State contract
**Reads:** `CH3_SUMMIT_CONFIRMED`, `CH3_REY_WITNESS_ROLE`, `CH3_DISCLOSURE_LEVEL`; preserve all prior flags.  
**Writes:** `CH4_WITNESS_SCOPE` = `evidence_only | observer | declined`; `CH4_AGENDA` = `four_topics | narrowed`; `CH4_PUBLIC_MINUTES` = boolean; `CH4_INDEPENDENT_CUSTODIAN` = boolean.  
**Downstream:** Episode 37 uses the confirmed protocol to stage arrivals. No hidden faction identities are revealed.

## Scene S01 — "The Witness Terms" (4 min)
**Location:** Observer gallery.
**HALDEN:** You are not here to negotiate for a country or a visitor community.
**REY:** I can confirm the route an item took, and say where my knowledge ends.
**MARA:** That boundary belongs in the record.
**ELARA:** A witness should be able to correct a transcription without changing the underlying evidence.
**Interaction:** Select witness scope. The accepted scope prevents Rey from making policy decisions or speaking for others.

## Scene S02 — "Ten Agendas" (5 min)
**Location:** Records annex.
Clerks and technical advisers submit draft requests covering sovereignty, scientific review, public safety, infrastructure continuity, and visitor consent. These are working papers for the Presidents; the staff do not represent the countries in the decision session.
**PARISA:** These are not identical priorities. We need an agenda that does not erase any of them.
**BROOKS:** Public safety must be explicit.
**SATO:** Reproducibility must be explicit.
**WEBER:** So must custody and audit.
**MARA:** And public correction.
**Interaction:** Group requests into four agenda tracks: evidence, civilian safeguards, contact consent, and governance. The player may narrow the agenda only if omitted topics remain formally docketed.

## Scene S03 — "Who Holds the Record?" (5 min)
**Location:** Records annex.
**SERA:** The originating institution keeps its lawful original. A neutral custodian holds a verified copy and a transfer log.
**ELARA:** No single delegation should be able to rewrite the common record.
**REY:** And every correction needs a version history.
**Interaction:** Assemble a chain-of-custody policy: originator retains original, neutral custodian receives verified copy, access is logged, corrections are appended, not silently overwritten.

## Scene S04 — "The Public Window" (4 min)
**Location:** Public observer gallery.
**MARA:** Closed sessions may protect sensitive testimony. They cannot become a blank space.
**HALDEN:** We can publish agenda, attendance, non-sensitive minutes, and a decision summary.
**PARISA:** With an independent review window for withheld material.
**Interaction:** Choose the public record schedule. Correct choice includes reasoned redactions and later review.

## Scene S05 — "The Empty Chair" (5 min)
**Location:** Conference chamber.
A separate chair is reserved for independent visitor communities, but no one is presumed to accept.
**ELARA:** An invitation is not consent.
**REY:** Nor does Vael represent everyone.
**HALDEN:** We will wait for each community to choose its own representative.
**Interaction:** Confirm separate invitation and representation rules.

## Scene S06 — "Tomorrow's Flags" (4 min)
**Location:** Harbor-facing conference terrace.
Juno checks the public arrival map; flags are verified against official protocol artwork.
**JUNO:** Ten delegations, ten distinct arrivals. No generic parade.
**MARA:** And no invented flag variants.
A final briefing confirms the fixed order of the ten Presidential seats: United States, United Kingdom, France, Germany, China, Russia, India, Japan, Brazil, Iran. Iran is tenth; Turkey is excluded.
**End card:** EPISODE 36 COMPLETE.


## Playable sequence — The Agenda Route (5–6 min)

**Objective:** Reconcile the summit agenda without erasing a submitted concern.  
**Player actions:** Move between the public observer gallery, records annex, and agenda board. Compare duplicate requests, attach the correct source record, and place each topic under evidence, civilian safeguards, contact consent, or governance.  
**Choice:** Publish a full agenda immediately or publish a narrowed agenda with omitted topics formally docketed.  
**Recovery:** If a document is missed, the clerk supplies a certified summary at the final board. The player cannot invent or delete a country's request.  
**Consequence:** The selected agenda and public-minutes state determine which topics are addressed first in Episode 38. This is a civic investigation route, not a menu-only scene.

## Branch and continuity
- Rey's role is evidence witness, never head of delegation.
- The ten official national seats are held only by the ten Presidents, in the fixed order; Iran is tenth and Turkey is excluded.
- Clerks and advisers remain supporting staff and cannot substitute for a President.
- No secret alignment disclosed.
- Kenji remains remote-only.
- All closed-session records remain subject to review.

## Production and accessibility
Use readable agenda cards, accessible document navigation, speaker labels, and a plain-language summary. This is a narrative design script, not an implemented governance system.

## Accessibility and platform requirements
- All mandatory information must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Agenda files, public records, consent prompts, guarantee clauses, and evidence summaries must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text remains localization-ready; avoid text baked into textures and allow text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_37_FLAGS_AT_THE_HARBOR.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 37: "FLAGS AT THE HARBOR"

**Studio:** HIROSEE STUDIOS | **Runtime:** 28–32 minutes | **Platforms:** Windows PC and Android  
**Locations:** Vespera Bay Harbor; diplomatic arrival boulevard; Conference Center forecourt  
**Cast:** Rey Calder, Juno Pike, Mara Voss, Director Halden, ten fictional national leaders and their civilian protocol teams, Sera Holt, Kenji Ashford (remote only)  
**Learning objective:** Understand diplomatic protocol, visual identification, and why correct public records matter.

## Dramatic premise
The ten Presidents arrive in the summit's fixed order. Advisers and protocol staff accompany them only in supporting roles; no other office-holder represents a country. Each sequence has a distinct visual language, route, escort arrangement, greeting, and symbolic fictional command case. The cases are purely ceremonial props: no weapon mechanics, contents, procedures, or security details are shown. The player helps the protocol team verify flag placement, nameplates, translation displays, and public arrival records. A flag discrepancy is discovered before broadcast and corrected transparently.

## State contract
**Reads:** `CH4_AGENDA`, `CH4_PUBLIC_MINUTES`, `CH4_WITNESS_SCOPE`; preserve prior states.  
**Writes:** `CH4_ARRIVAL_VERIFICATION` = integer 0–10; `CH4_FLAG_CORRECTIONS` = integer 0–2; `CH4_PROTOCOL_RECORD` = `complete | amended`; `CH4_LEADER_CONTACTS` = list of ten confirmed arrivals.  
**Downstream:** Episode 38 uses the ten leaders' distinct opening positions.

## Arrival sequence — ten authored beats
All leader dialogue is in English. Each official vehicle displays the correct national flag. Every leader is escorted by their own protocol team. The symbolic command case is visible only as a closed diplomatic prop.

1. **United States — President Eleanor Ward.** A dark electric sedan enters through the west harbor lane; the US flag is mounted beside the official seal. A small delegation forms a straight receiving line. Ward pauses at the public memorial wall, acknowledges local emergency workers, and says: "A record that cannot be checked is only a promise." Her closed case is carried by a protocol aide. Departure later is scheduled through the riverside gate.
2. **United Kingdom — President Adrian Vale.** A pair of official vehicles arrives along the quay road; the Union Flag is visible on the lead vehicle. Vale is greeted beneath the covered customs arcade by a compact escort. He says: "Stability without accountability is merely quiet." His symbolic case remains with his aide. His later departure uses the north service court.
3. **France — President Camille Laurent.** The motorcade enters the plaza loop and stops at the glass pavilion; the French tricolour is clearly displayed. Laurent receives a formal greeting from the host and pauses for a short press photograph. She says: "Science needs both courage and restraint." Her case is a ceremonial object carried by her protocol officer. Departure is planned from the east garden steps.
4. **Germany — President Markus Adler.** The vehicle arrives through the conference loading court, where the German flag is displayed on the official mast. Adler walks the final stretch with a standards adviser and accessibility liaison. He says: "Every commitment needs a method of verification." His symbolic case is carried separately. Departure later uses the central colonnade.
5. **China — President Lin Wei.** The official vehicle approaches from the harbor bridge, with the national flag displayed beside the state emblem. A formal honor guard receives the delegation at the red-stone forecourt. Lin says: "No durable agreement can ignore sovereignty." The ceremonial case remains closed and non-operational. Departure uses the south fountain route.
6. **Russia — President Alexei Morozov.** A dark vehicle arrives through the old ferry terminal lane, displaying the Russian tricolour. Morozov is greeted by a small bilateral protocol group under the canopy. He says: "Verification must not become a tool of selective pressure." The closed symbolic case is carried by an aide. Departure uses the west archive steps.
7. **India — President Anika Rao.** The delegation arrives by the public waterfront promenade, with the Indian flag visible on the lead vehicle. Rao is welcomed by a mixed civic and scientific reception group. She says: "People must see how decisions affect ordinary services." Her symbolic case remains a ceremonial prop. Departure uses the harbor garden walkway.
8. **Japan — President Haruto Senda.** The vehicle enters the lantern court, displaying the Japanese flag. Senda is received by the host's science liaison and a local university representative. He says: "A shared method can reduce fear without demanding identical beliefs." His closed case is carried by a protocol aide. Departure uses the east transit pavilion.
9. **Brazil — President Marina Costa.** The motorcade approaches from the coastal boulevard; the Brazilian flag is displayed correctly. Costa is greeted on the open terrace by community observers. She says: "No agreement is legitimate if communities cannot question it." Her symbolic case remains closed. Departure uses the south quay.
10. **Iran — President Darya Mehr.** The final arrival comes by the inland civic avenue, with the Iranian flag displayed on the lead vehicle and venue signage. Mehr walks with a scientific adviser and a civilian protocol officer through the courtyard of regional research exhibits. She says: "The place where evidence begins must remain part of the story." Her ceremonial case is carried by an aide. Departure is scheduled through the north garden arch.

## Scene S01 — "The Checklist" (4 min)
The player checks flag, leader name, vehicle marking, and arrival record for each delegation. A discrepancy in a temporary broadcast graphic is caught and corrected before release.

## Scene S02 — "A Correction in Public" (4 min)
**MARA:** We correct the graphic and say what changed. No quiet edit.
**HALDEN:** Agreed. The public log will show the correction time.
**Interaction:** Select transparent correction wording.

## Scene S03 — "The Harbor Receives Ten" (5 min)
Juno observes the different routes and notes that no delegation used the same staging area twice. Rey sees that the Iranian delegation's scientific adviser carries a public archive copy, not a classified dossier.

## Scene S04 — "The Symbolic Cases" (4 min)
A protocol briefing explains that each case is a ceremonial symbol of national responsibility. No contents or operational procedures are described.
**REY:** They are props for the cameras.
**MARA:** And the record should say exactly that.

## Scene S05 — "The First Exchange" (5 min)
Each leader gives a brief private greeting to Halden; these greetings are distinct but non-substantive. The policy discussion is reserved for Episode 38.

## Scene S06 — "Ten Doors" (4 min)
The delegations enter through separate doors into the Conference Center. The public arrival record is complete.
**End card:** EPISODE 37 COMPLETE.


## Playable sequence — Harbor Protocol Walk (6 min)

**Objective:** Verify the public arrival record and correct any flag or order discrepancy.  
**Player actions:** Walk the public harbor-facing route between the arrival viewing area, flag verification display, and press record desk. Compare each official flag with the fixed ten-country protocol and confirm the arrival record. Each President has a distinct public arrival presentation already authored in this episode; the player observes and records it rather than controlling security.  
**Choice:** Submit the complete verification immediately or request a second independent protocol review.  
**Recovery:** A missed flag detail can be checked against the official venue record. No President is replaced by an adviser.  
**Consequence:** The final record writes the verified arrival count and any correction without exposing private security arrangements.

## Branch and continuity
- Exact ten-country order is mandatory; Iran tenth; Turkey excluded.
- Correct flags appear on official vehicles and venue details.
- Every leader's arrival, escort, line, and later departure route is distinct.
- Leader dialogue is English.
- Symbolic cases have no operational details.
- National leaders do not represent every citizen or official.

## Production and accessibility
Each arrival has a unique camera composition and music motif. Ensure flag designs are accurate and never use color alone for identification. All arrival routes are accessible and non-tactical. This is a narrative design script.

## Accessibility and platform requirements
- All mandatory information must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Agenda files, public records, consent prompts, guarantee clauses, and evidence summaries must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text remains localization-ready; avoid text baked into textures and allow text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_38_THE_FIRST_TABLE.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 38: "THE FIRST TABLE"

**Studio:** HIROSEE STUDIOS | **Runtime:** 29–33 minutes | **Platforms:** Windows PC and Android  
**Locations:** Conference Center main chamber; observer gallery; interpretation suite  
**Cast:** Rey Calder, Mara Voss, Director Halden, the ten fictional national Presidents, Dr. Parisa Mehr, Dr. Evelyn Brooks, Dr. Ren Sato, Dr. Lukas Weber, Kenji Ashford (remote only)  
**Learning objective:** Understand negotiation positions, common ground, and the difference between consensus on process and consensus on conclusions.

## Dramatic premise
All ten Presidents meet for the first formal session. Advisers may provide technical support but do not occupy national seats or speak on behalf of a President. The dialogue is in English, with interpretation available for public access. Each leader has a distinct concern and no one is reduced to a national stereotype. The group does not agree on the origin of the signal or on whether visitor testimony is sufficient. They do agree that evidence custody, civilian protection, and a process for disagreement must be addressed. Rey is called only to explain the chain of evidence he personally handled.

## State contract
**Reads:** `CH4_ARRIVAL_VERIFICATION`, `CH4_PROTOCOL_RECORD`, `CH4_WITNESS_SCOPE`; preserve all prior states.  
**Writes:** `CH4_PROCESS_CONSENSUS` = boolean; `CH4_ORIGIN_CONSENSUS` = `none | limited`; `CH4_LEADER_POSITIONS` = ten position tags; `CH4_WITNESS_TESTIMONY` = `given | withheld`.  
**Downstream:** Episode 39 tests the integrity of the minutes.

## Scene S01 — "The Opening Rule" (4 min)
**HALDEN:** We are not here to vote on what the universe contains. We are here to agree on how evidence and people are treated.
**WARD (US):** Then the record must be reviewable.
**VALE (UK):** And the safeguards must apply equally.
**LAURENT (France):** The scientific question cannot be settled by diplomatic pressure.
**ADLER (Germany):** Nor can an agreement survive without measurable obligations.
**Interaction:** Player selects the opening principles for the minutes: equal standing, evidence limits, civilian safety, and review.

## Scene S02 — "Ten Positions" (8 min)
The leaders state distinct positions:
- **President Eleanor Ward (United States):** supports a transparent evidence registry, with careful protection of vulnerable witnesses.
- **President Adrian Vale (United Kingdom):** wants strict limits on premature public claims and a review process for sensitive disclosures.
- **President Camille Laurent (France):** insists that scientific review remain independent from political conclusions.
- **President Markus Adler (Germany):** asks for measurable commitments, audit trails, and correction procedures.
- **President Lin Wei (China):** emphasizes sovereignty, originator consent, and non-interference.
- **President Alexei Morozov (Russia):** warns that verification could be selectively applied and demands reciprocal standards.
- **President Anika Rao (India):** prioritizes civilian services, public trust, and equitable access to benefits.
- **President Haruto Senda (Japan):** supports reproducibility and careful technical exchange under clear consent.
- **President Marina Costa (Brazil):** insists that affected communities and independent observers have a voice.
- **President Darya Mehr (Iran):** argues that evidence must remain connected to the researchers and communities who collected it.
All dialogue is in English. Each position is a leader's authored view, not a statement about all people in that country.

## Scene S03 — "Rey's Evidence" (5 min)
**REY:** I can confirm the chain of custody for the archive copy I received. I cannot confirm who created the signal.
**PRESIDENT WARD:** Did anyone alter the copy?
**REY:** Not while it was in my care. The transfer log records each handoff.
**PRESIDENT LAURENT:** That is useful testimony, but it does not answer the origin question.
**REY:** Correct.
**Interaction:** Rey answers only questions within his knowledge. Unsupported answers reduce witness credibility but do not block progression.

## Scene S04 — "A Narrow Agreement" (5 min)
The leaders agree to a common evidence registry pilot, independent review, civilian-protection principles, and a mechanism to record dissent. They do not agree on the cause of the signal or the status of every visitor claim.
**PRESIDENT ADLER:** We can agree on the audit without agreeing on the interpretation.
**PRESIDENT RAO:** And the public should be able to see where we disagree.
**Interaction:** Build a process agreement with four clauses and a dissent appendix.

## Scene S05 — "The Private Objection" (4 min)
A delegate argues that even a limited registry creates risks. Mara asks that the objection be recorded rather than hidden.
**MARA:** A disagreement in the record is not a failure of the record.
**HALDEN:** Then we preserve it.
**Interaction:** Choose whether the objection is recorded verbatim or summarized with the delegate's approval. Both preserve the objection.

## Scene S06 — "A Gap" (4 min)
A clerk reports that one attachment referenced in the signed minutes is missing from the public copy.
**SERA:** The main record is intact, but the attachment index has a gap.
**REY:** Don't fill it with a guess.
**End card:** EPISODE 38 COMPLETE.


## Playable sequence — Three-Station Negotiation Map (6 min)

**Objective:** Build a balanced first-session record from evidence, originator consent, and civilian safeguards.  
**Player actions:** Move between three chamber stations: evidence provenance, contact consent, and civilian protection. Match each proposal to its source and identify which statements are confirmed, attributed, or unresolved.  
**Choice:** Prioritize rapid agreement on process or preserve a longer record of dissent before voting.  
**Recovery:** Incorrect matches return to the source card with a plain-language explanation; they do not erase the President's stated position.  
**Consequence:** The final board updates process consensus and witness testimony while preserving every President's individual position.

## Branch and continuity
- The ten-country list and order remain fixed.
- Leader dialogue is English.
- No leader is treated as speaking for an entire population.
- Process consensus is distinct from scientific consensus.
- Rey's testimony stays within firsthand knowledge.
- Kenji remains remote-only.

## Production and accessibility
Show speaker names, interpretation subtitles, and a persistent dissent marker. The player can inspect the difference between agreed process and unresolved conclusions. This is a narrative design script.

## Accessibility and platform requirements
- All mandatory information must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Agenda files, public records, consent prompts, guarantee clauses, and evidence summaries must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text remains localization-ready; avoid text baked into textures and allow text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_39_THE_MISSING_MINUTES.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 39: "THE MISSING MINUTES"

**Studio:** HIROSEE STUDIOS | **Runtime:** 26–29 minutes | **Platforms:** Windows PC and Android  
**Locations:** Conference Center records office; public document desk; civic archive annex  
**Cast:** Rey Calder, Mara Voss, Juno Pike, Elara Quinn, Sera Holt, Halden, archivist Imani Vale, delegation clerks, Kenji Ashford (remote only)  
**Learning objective:** Understand version control, document provenance, audit trails, and how to investigate a discrepancy without unauthorized access.

## Dramatic premise
The signed summit minutes reference an attachment that does not appear in the public copy. Rumors quickly suggest deliberate deletion. The team traces the document's version history through authorized records and discovers that the attachment was withheld from the public release because it contains personal contact details of civilian witnesses. The omission was lawful in intent but poorly explained and not logged clearly enough. The team corrects the record and creates a stronger redaction protocol.

## State contract
**Reads:** `CH4_PROCESS_CONSENSUS`, `CH4_PUBLIC_MINUTES`, `CH4_INDEPENDENT_CUSTODIAN`; preserve prior flags.  
**Writes:** `CH4_MISSING_ATTACHMENT` = `redacted_contact_list | unresolved`; `CH4_AUDIT_GAP` = `corrected | open`; `CH4_PUBLIC_EXPLANATION` = boolean; `CH4_CIVILIAN_PRIVACY` = `protected | exposed` (must never be exposed by player action).  
**Downstream:** Episode 40 uses the corrected record and highlights the need for multiple visitor voices.

## Scene S01 — "The Rumor" (4 min)
**Location:** Public document desk.
**MARA:** The rumor says a whole page vanished.
**JUNO:** Do we know that?
**SERA:** We know the public copy has an attachment reference and no attachment.
**REY:** Then we investigate the record, not the rumor.
**Interaction:** Sort claims into documented discrepancy, speculation, and unknown.

## Scene S02 — "Version History" (5 min)
**Location:** Records office.
Imani shows the authorized release log. A draft attachment was removed from the public packet before publication, but the redaction reason was not carried into the summary.
**IMANI:** The internal copy is preserved. The public copy was incomplete in its explanation.
**ELARA:** That is a governance failure, not proof of a secret decision.
**Interaction:** Compare version numbers and timestamps. The player identifies the missing explanatory entry.

## Scene S03 — "The Protected List" (4 min)
The attachment contains names and contact details for civilian observers.
**MARA:** Publishing it would expose people who did not consent.
**REY:** Then the redaction is justified, but the reason must be visible.
**IMANI:** We can publish the category of material withheld and the review date.
**Interaction:** Choose data minimization and a public redaction note. The game never displays private details.

## Scene S04 — "The Correction" (5 min)
**HALDEN:** We should have logged the redaction reason.
**MARA:** A correction is not an admission that every rumor was true.
**ELARA:** It is an admission that our public record was incomplete.
**Interaction:** Draft a correction: identify the missing attachment category, explain privacy grounds, state that the preserved original remains with the custodian, and set a review date.

## Scene S05 — "Who Can Verify?" (5 min)
A second custodian reviews the version history.
**SERA:** The second custodian confirms that the preserved original matches the recorded checksum.
**REY:** Now we have an independent check.
**JUNO:** And a public explanation people can understand.
**Interaction:** Match checksum verification, custodian signature, and redaction note to their purposes.

## Scene S06 — "Another Voice" (4 min)
A message arrives from a visitor representative who is not Vael. They request a separate hearing.
**VOICE:** One envoy cannot speak for all communities.
**REY:** We know. We'll make room for your account.
**End card:** EPISODE 39 COMPLETE.


## Playable sequence — Missing-Minutes Reconstruction (6 min)

**Objective:** Determine what is missing from the public minutes without exposing protected personal data.  
**Player actions:** Compare the public summary, version history, attachment register, and custodian receipt. Reconstruct the document chain and mark the exact point where the attachment becomes unavailable.  
**Choice:** Publish a qualified explanation now or wait for a second custodian review.  
**Recovery:** If the player misidentifies the missing version, the archive timeline allows a reset using the original timestamps.  
**Consequence:** The player can close the audit gap only when the source record supports it; private contact identities remain protected.

## Branch and continuity
- No private civilian data is revealed.
- The missing attachment is a redacted contact list, not proof of conspiracy.
- The audit gap is corrected publicly.
- Vael is not treated as universal representative.
- Kenji remains remote-only.

## Production and accessibility
Document comparison must work with keyboard, controller, and touch. Redactions are explained in plain language. No hacking or unauthorized access mechanics. This is a narrative design script.

## Accessibility and platform requirements
- All mandatory information must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Agenda files, public records, consent prompts, guarantee clauses, and evidence summaries must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text remains localization-ready; avoid text baked into textures and allow text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_40_A_SECOND_VOICE.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 40: "A SECOND VOICE"

**Studio:** HIROSEE STUDIOS | **Runtime:** 27–30 minutes | **Platforms:** Windows PC and Android  
**Locations:** Conference Center dialogue room; public visitor reception suite; Harbor information center  
**Cast:** Rey Calder, Vael, independent envoy Sirani, Mara Voss, Elara Quinn, Halden, Dr. Parisa Mehr, Kenji Ashford (remote only)  
**Learning objective:** Understand representation, consent, and why testimony from one member of a group cannot automatically stand for an entire community.

## Dramatic premise
Sirani accepts a separate hearing under conditions negotiated by their own community. Vael welcomes the opportunity but is uncomfortable when the summit's draft language describes him as "the visitor representative." Sirani explains that their civilization has different history, governance, and priorities. The two envoys disagree about disclosure, but neither is framed as inherently right or wrong. The summit adopts a representation rule: every community chooses its own speaker and may decline participation.

## State contract
**Reads:** `CH4_MISSING_ATTACHMENT`, `CH4_AUDIT_GAP`, `CH3_E33_SIRANI_CONTACT`; preserve prior states.  
**Writes:** `CH4_VISITOR_REPRESENTATION` = `separate_mandates | unresolved`; `CH4_VAEL_MANDATE` = `limited_to_own_community`; `CH4_SIRANI_MANDATE` = `independent | declined`; `CH4_HEARING_CONSENT` = boolean.  
**Downstream:** Episode 41 uses separate mandates in guarantee negotiations.

## Scene S01 — "The Label" (4 min)
**Location:** Conference Center dialogue room.
**VAEL:** The draft calls me the visitor representative.
**REY:** That is too broad.
**VAEL:** I represent the people who authorized me. No more.
**MARA:** Then the record must say so.
**Interaction:** Replace universal language with a precise mandate statement.

## Scene S02 — "Sirani's Conditions" (5 min)
Sirani's liaison presents conditions: no recording of private cultural material, no demand for allegiance, right to pause, and separate consent for every disclosure.
**SIRANI:** We are not a branch of Vael's community.
**ELARA:** Your testimony will be attributed to your delegation only.
**Interaction:** Confirm all consent conditions. The hearing does not proceed without them.

## Scene S03 — "Two Histories" (5 min)
**SIRANI:** Our contact with human societies began through different channels. We do not share Vael's political history.
**VAEL:** And my people do not control their decisions.
**REY:** Do either of you claim to speak for the signal's origin?
**SIRANI:** No.
**VAEL:** Neither can I.
**Interaction:** Tag claims as attributed testimony, not verified history.

## Scene S04 — "The Disagreement" (5 min)
Vael favors earlier public exchange; Sirani prefers staged disclosure after independent safeguards.
**VAEL:** Secrecy has protected some people, but it has also enabled control.
**SIRANI:** Unprepared disclosure can expose communities that never consented.
**MARA:** Those positions can conflict without either side being a villain.
**Interaction:** Build a disagreement record with both arguments and no forced resolution.

## Scene S05 — "The Representation Rule" (5 min)
Parisa proposes a formal rule: every visitor community chooses its own representative, defines the scope, and may withdraw.
**HALDEN:** The summit can recognize that as a procedural principle.
**REY:** It also means no one gets to claim a mandate they were not given.
**Interaction:** Adopt the separate-mandate clause.

## Scene S06 — "The Next Question" (4 min)
Sirani asks for a civilian-protection guarantee before further testimony.
**SIRANI:** If you want trust, protect those who have the least power in the room.
**REY:** Then the next negotiation starts there.
**End card:** EPISODE 40 COMPLETE.


## Playable sequence — Separate Mandate Interviews (5–6 min)

**Objective:** Record each visitor representative's mandate without treating either as a spokesperson for all visitors.  
**Player actions:** Conduct two separate consent-based interviews. Choose questions about authority, scope, data use, and the right to withdraw. Review the transcript with each participant before it enters the record.  
**Choice:** Record a limited statement, request a follow-up, or accept a declined interview.  
**Recovery:** A declined interview remains declined; the player may continue using existing public evidence.  
**Consequence:** Vael's and Sirani's mandates are stored separately. No invitation is treated as consent to join the Accord.

## Branch and continuity
- Vael represents only his authorized community.
- Sirani's civilization remains independent.
- Neither envoy confirms the origin of the Green Engine.
- Separate consent and mandate rules are adopted.
- Kenji remains remote-only.

## Production and accessibility
Use distinct visual and audio identities without coding one civilization as good or evil. Provide transcript and clear consent prompts. This is a narrative design script.

## Accessibility and platform requirements
- All mandatory information must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Agenda files, public records, consent prompts, guarantee clauses, and evidence summaries must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text remains localization-ready; avoid text baked into textures and allow text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_41_THE_PRICE_OF_GUARANTEE.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 41: "THE PRICE OF GUARANTEE"

**Runtime:** 27–30 minutes | **Platforms:** Windows PC and Android  
**Locations:** Conference Center negotiation chamber; public observer gallery  
**Cast:** Rey, Mara, Halden, Parisa Mehr, Evelyn Brooks, Ren Sato, Lukas Weber, ten national Presidents, Vael, Sirani, Kenji (remote only)  
**Learning objective:** Build a policy compromise from competing requirements and identify who is responsible when a safeguard fails.

## Premise
The summit moves from broad principles to enforceable guarantees. Delegations disagree over verification costs, data ownership, and what happens when a party breaches a commitment. The player assembles a compromise that includes reciprocal audits, shared costs, civilian remedy, and a pause mechanism. No delegation gets everything it wants.

## State contract
**Reads:** `CH4_PROCESS_CONSENSUS`, `CH4_VISITOR_REPRESENTATION`, `CH4_PUBLIC_EXPLANATION`.  
**Writes:** `CH4_GUARANTEE_DRAFT` = `balanced | incomplete`; `CH4_COST_SHARING` = `reciprocal | unresolved`; `CH4_BREACH_REVIEW` = boolean; `CH4_DISSENT_RECORDED` = boolean. Preserve all earlier state.  
**Downstream:** Episode 42 investigates the old contracts that could undermine the guarantees.

## Scene S01 — "Who Pays?" (5 min)
**PRESIDENT WARD:** Verification cannot depend on the wealth of the institution being reviewed.
**PRESIDENT MEHR:** Nor should the originating community lose its data because it cannot fund an audit.
**PRESIDENT ADLER:** A shared fund and reciprocal review can distribute the burden.
**PRESIDENT COSTA:** Include local observers. Communities should not pay to prove that they deserve protection.
**Interaction:** Choose a pooled, independently administered review fund with public accounting.

## Scene S02 — "What Counts as a Breach?" (5 min)
**PRESIDENT SENDA:** A missed deadline is not the same as deliberate falsification.
**PRESIDENT MOROZOV:** And an accusation must not become a penalty before review.
**PRESIDENT LAURENT:** Then use a graduated response: notice, independent assessment, remedy, and only then suspension.
**Interaction:** Arrange a fair breach-review sequence.

## Scene S03 — "The Civilian Guarantee" (5 min)
**PRESIDENT RAO:** A system that protects archives but leaves residents without recourse is not a safeguard.
**SIRANI:** Our communities must have a way to refuse contact without losing access to neutral protection.
**VAEL:** Agreed. Consent cannot be traded for assistance.
**Interaction:** Add a civilian complaint channel, non-retaliation rule, and independent remedy.

## Scene S04 — "The Cost of Delay" (4 min)
Halden warns that extensive review may delay urgent exchanges.
**HALDEN:** We need a narrow emergency pathway.
**ELARA:** Emergency cannot become a permanent exception.
**PARISA:** Set a short duration, written reason, and automatic independent review.
**Interaction:** Draft a time-limited exception with public audit.

## Scene S05 — "The Compromise" (5 min)
The ten Presidents accept the framework in principle, while recording reservations on implementation cost and scope.
**MARA:** The dissent belongs beside the agreement.
**REY:** A guarantee is meaningful only if people can see where it is contested.
**Interaction:** Finalize a balanced draft or mark it incomplete. Both paths continue; the quality of later negotiations changes.

## Scene S06 — "An Old Signature" (4 min)
A public contract index shows that several Green Engine infrastructure agreements used the same procurement template.
**JUNO:** The paperwork may explain how the system spread.
**REY:** Then we follow the contracts, not assumptions.
**End card:** EPISODE 41 COMPLETE.


## Playable sequence — Guarantee Cost Model (6 min)

**Objective:** Assemble a fair funding and breach-review model for the proposed guarantees.  
**Player actions:** Compare three fictional audit scenarios, distribute the review burden across a pooled fund, and test whether a small originating community can still request an audit.  
**Choice:** Use a pooled review fund, reciprocal in-kind contributions, or mark the funding model unresolved.  
**Recovery:** The model displays who would be excluded by an unbalanced option and allows a revised allocation before submission.  
**Consequence:** Cost-sharing and breach-review states reflect the selected safeguards. No President's country is treated as inherently more responsible or more capable.

## Continuity
- The guarantees are a draft, not yet the final Accord.
- No national bloc is publicly identified.
- Independent visitor communities retain separate consent.
- Kenji remains remote-only.

## Production notes
Negotiation choices should show trade-offs and preserve dissent. No single "perfect" answer removes all cost. Narrative design only; no system implementation claimed.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Any evidence comparison, document review, or policy matrix must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_42_THE_OLD_CONTRACT.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 42: "THE OLD CONTRACT"

**Runtime:** 27–30 minutes | **Platforms:** Windows PC and Android  
**Locations:** Downtown municipal archive; retired procurement office; public library records room  
**Cast:** Rey, Juno, Mara, Elara, archivist Imani Vale, former procurement officer Daniel Cho, Halden (remote call), Kenji (remote only)  
**Learning objective:** Read procurement records and distinguish negligence, conflicts of interest, and deliberate concealment.

## Premise
The team traces Green Engine infrastructure contracts through public procurement records. A recurring template allowed subcontractors to reuse technical specifications without adequate independent review. Some officials acted negligently; others benefited from weak oversight; one small group knowingly concealed a failed review. The evidence does not support blaming every contractor or public servant.

## State contract
**Reads:** `CH4_GUARANTEE_DRAFT`, `CH4_COST_SHARING`, all earlier state.  
**Writes:** `CH4_CONTRACT_PATTERN` = `template_reuse_confirmed | partial`; `CH4_RESPONSIBILITY_MAP` = `mixed`; `CH4_DELIBERATE_OMISSION` = `documented | unproven`; `CH4_PUBLIC_RECORD_REQUEST` = boolean.  
**Downstream:** Episode 43 tests the findings with an independent visitor community.

## S01 — "The Index" (4 min)
Imani shows the public contract index.
**IMANI:** Same template, different projects. That alone is not misconduct.
**ELARA:** We need approval history and review notes.
**Interaction:** Filter records by date, approving office, and review status.

## S02 — "Three Kinds of Failure" (5 min)
Daniel explains that a rushed approval, a conflict of interest, and a knowingly omitted review are different findings.
**DANIEL:** I signed one file without reading the annex. That was negligence. I did not know what the annex contained.
**MARA:** Will you correct the record?
**DANIEL:** Yes, if the correction includes the full timeline.
**Interaction:** Classify evidence without collapsing every failure into conspiracy.

## S03 — "The Missing Review" (5 min)
A dated memo shows that one contractor knew an independent review had failed but submitted the older approval anyway.
**REY:** This is stronger than a pattern. It is a documented omission.
**ELARA:** For this contract only. Don't extend it to every project.
**Interaction:** Attach the memo to the specific contract and mark scope limitations.

## S04 — "Who Benefited?" (5 min)
The team maps payment approvals and decision rights.
**JUNO:** Some companies benefited from weak controls. That doesn't prove every worker knew.
**MARA:** We name the decision chain, not an entire workforce.
**Interaction:** Separate institutional benefit, individual knowledge, and unproven intent.

## S05 — "The Public Request" (4 min)
Mara files a narrow request for the missing review history.
**HALDEN:** There may be lawful redactions.
**MARA:** Then explain them. Don't erase the record.
**Interaction:** Choose a request that protects private employee data while seeking decision records.

## S06 — "A Reply from the Marsh" (4 min)
A community liaison from the Swamp Outskirts asks to meet about an independent visitor presence.
**REY:** We'll listen without assuming the contract explains everything.
**End card:** EPISODE 42 COMPLETE.


## Playable sequence — Contract Provenance Trail (6 min)

**Objective:** Reconstruct how a repeated procurement template moved through several organizations.  
**Player actions:** Search three authorized public-record locations, compare document versions, and connect matching clause numbers to their issuing custodian.  
**Choice:** Register the missing approval as a documented omission or leave intent unproven while requesting another record.  
**Recovery:** If one archive copy is unavailable, a certified public index provides the next valid lead.  
**Consequence:** The player distinguishes template reuse from proof of a deliberate conspiracy. The evidence board updates without naming an unsupported ultimate author.

## Continuity
- Responsibility is mixed and evidence-specific.
- One documented omission does not prove a global conspiracy.
- No collective blame of workers or national populations.
- Kenji remains remote-only.

## Production notes
Use a readable contract timeline and source provenance markers. No hacking or unauthorized archive access. Narrative design only.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Any evidence comparison, document review, or policy matrix must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_43_THE_INDEPENDENTS.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 43: "THE INDEPENDENTS"

**Runtime:** 27–30 minutes | **Platforms:** Windows PC and Android  
**Locations:** Swamp Outskirts public boardwalk; Harbor community hall; authorized ecology observation shelter  
**Cast:** Rey, Juno, Mara, Elara, independent envoy Sirani, community ecologist Nadiya Bell, Vael (brief), Kenji (remote only)  
**Learning objective:** Understand ecosystem services and the importance of independent representation and consent.

## Premise
The team meets an independent visitor community that has lived alongside human infrastructure without joining either principal movement. Its representative, Sirani, says both major movements have tried to use independent communities as evidence for their own positions. The group refuses. During a boardwalk ecology survey, Nadiya explains how wetlands store water, support biodiversity, and buffer some flood impacts. The team records a limited account under strict consent terms.

## State contract
**Reads:** `CH4_VISITOR_REPRESENTATION`, `CH4_SIRANI_MANDATE`, `CH4_CONTRACT_PATTERN`.  
**Writes:** `CH4_INDEPENDENT_TESTIMONY` = `consented_limited | declined`; `CH4_WETLAND_CONTEXT` = `documented`; `CH4_NO_ALIGNMENT` = boolean; `CH4_MEDIATION_OFFER` = `possible | declined`. Preserve all prior state.  
**Downstream:** Episode 44 uses only consented, attributable material.

## S01 — "The Boardwalk" (4 min)
Nadiya sets the observation rules.
**NADIYA:** The wetland is habitat and infrastructure. It slows some flows, stores water, and supports species. It is not an empty stage.
**JUNO:** We stay on the boardwalk.
**Interaction:** Identify wetland functions from a field guide; no off-route movement.

## S02 — "Not Your Evidence" (5 min)
**SIRANI:** The friendly movement says our caution proves we support secrecy. The opposing movement says our independence proves their control is necessary. Both are wrong.
**REY:** What do you want recorded?
**SIRANI:** That we decide for ourselves, and that we may refuse both.
**Interaction:** Record the statement exactly within consent scope.

## S03 — "The Limited Account" (5 min)
Sirani describes a historical exchange with an unnamed human institution but declines to identify it.
**MARA:** Can we publish that an exchange occurred?
**SIRANI:** You may say an attributed account was offered. Do not name a place or imply the institution's position.
**ELARA:** It remains testimony until independently reviewed.
**Interaction:** Tag each claim as attributed, withheld, or unknown.

## S04 — "Vael's Discomfort" (4 min)
Vael asks why Sirani will not join a shared public statement.
**SIRANI:** Because a shared statement would make our consent look like yours.
**VAEL:** I understand, though I disagree with the timing.
**REY:** Disagreement does not cancel independence.
**Interaction:** Preserve both positions in the meeting record.

## S05 — "The Habitat Record" (5 min)
Nadiya shares a non-sensitive ecology report that helps the team distinguish natural environmental variation from the fictional signal readings.
**ELARA:** Context first. We do not label every unusual reading as a visitor trace.
**Interaction:** Compare environmental notes and signal timestamps; classify correlations as suggestive, not causal.

## S06 — "A Door, Not an Alliance" (4 min)
Sirani offers to facilitate a neutral conversation if both principal movements accept separate consent and no preconditions.
**SIRANI:** I offer a room, not allegiance.
**REY:** We'll carry that accurately.
**End card:** EPISODE 43 COMPLETE.


## Playable sequence — Independent Field Observation (6 min)

**Objective:** Verify the wetland context and obtain a consented witness statement.  
**Player actions:** Follow an authorized boardwalk with a local guide, record three visible habitat indicators, and compare them with the independent witness account.  
**Choice:** Use a limited attributed statement or keep the witness anonymous and publish only the environmental context.  
**Recovery:** Missed observations can be reviewed from the public field station; the player never leaves the marked route or disturbs wildlife.  
**Consequence:** The independent testimony and wetland context remain separate evidence items. Sirani's community retains its right not to join any political process.

## Continuity
- Independent civilization remains outside both movements.
- Sirani does not endorse either group.
- Wetland content is educational and environmentally respectful.
- Kenji remains remote-only.

## Production notes
Boardwalk route is accessible and conservation-led. The ecology sequence uses a visual field guide. No wildlife handling. Narrative design only.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Any evidence comparison, document review, or policy matrix must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_44_THE_PUBLIC_RECORD.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 44: "THE PUBLIC RECORD"

**Runtime:** 27–30 minutes | **Platforms:** Windows PC and Android  
**Locations:** Vespera Bay broadcast center; public newsroom; Conference Center media room  
**Cast:** Mara, Rey, Juno, Elara, Halden, Parisa, Imani, Tomas Rell, Kenji (remote only)  
**Learning objective:** Practice source verification, corrections, attribution, and responsible reporting under uncertainty.

## Premise
Mara prepares a summit report while public pressure grows. A leaked draft claims the ten leaders secretly agreed on visitor origins, but the document is an early agenda note misrepresented as a final decision. The team verifies the document's provenance, interviews on-record sources, and publishes a correction before the false claim spreads further. The report includes dissent, redactions, and a clear distinction between verified process and unresolved science.

## State contract
**Reads:** `CH4_PUBLIC_EXPLANATION`, `CH4_AUDIT_GAP`, `CH4_INDEPENDENT_TESTIMONY`, `CH4_PROCESS_CONSENSUS`.  
**Writes:** `CH4_MARA_REPORT` = `balanced | delayed`; `CH4_FALSE_LEAK_STATUS` = `corrected | unresolved`; `CH4_SOURCE_ATTRIBUTION` = boolean; `CH4_PUBLIC_TRUST` = integer 0–3. Preserve prior state.  
**Downstream:** Episode 45 public statements reflect what the report can substantiate.

## S01 — "The Screenshot" (4 min)
A cropped image circulates online.
**MARA:** It has no page number, no version, and no signature.
**ELARA:** It may be a real draft, but the caption is not evidence.
**Interaction:** Identify missing provenance fields.

## S02 — "The Original" (5 min)
Imani locates the authorized draft. It contains an agenda question, not an adopted conclusion.
**IMANI:** The line asks whether origin evidence should be discussed. It does not state that origin was agreed.
**REY:** Then the leak changes the meaning by removing context.
**Interaction:** Compare full document with cropped excerpt.

## S03 — "On the Record" (5 min)
Mara interviews Parisa and Halden separately.
**PARISA:** We agreed on a process registry. We did not agree on the signal's origin.
**HALDEN:** The minutes show the unresolved points.
**Interaction:** Choose precise quotations and preserve each speaker's context.

## S04 — "The Correction" (5 min)
Mara publishes a correction and explains what the draft actually was.
**MARA:** We can correct the claim without insulting the people who shared it.
**JUNO:** And without hiding why the confusion happened.
**Interaction:** Assemble a correction with link to source version, date, and clear explanation.

## S05 — "The Protected Paragraph" (4 min)
A source asks Mara to remove a detail that could identify them.
**MARA:** The public interest does not require that detail.
**REY:** Remove it and log the change.
**Interaction:** Apply data minimization and maintain a transparent editorial note.

## S06 — "The Narrow Headline" (4 min)
The report goes live: summit process advances, origin remains unresolved, and visitor communities retain separate mandates.
**KENJI (remote):** The report's correction link is visible and the source documents are indexed.
**MARA:** Then the public can check our work.
**End card:** EPISODE 44 COMPLETE.


## Playable sequence — Public Record Correction Desk (5–6 min)

**Objective:** Correct a misleading public claim without publishing a protected source identity.  
**Player actions:** Compare the disputed headline, the source document, the custodian's summary, and the independent witness record. Select which statements are supported and prepare a plain-language correction.  
**Choice:** Publish a balanced correction now or delay until the remaining attribution question is resolved.  
**Recovery:** The player can reopen the comparison panel and revise any unsupported wording before release.  
**Consequence:** Public trust and source attribution change only according to evidence actually available; no false leak is treated as fact.

## Continuity
- No claim that leaders agreed on extraterrestrial origin.
- Public report preserves dissent and uncertainty.
- Protected sources remain protected.
- Kenji remains remote-only.

## Production notes
Newsroom interactions teach provenance and correction rather than social-media manipulation. Narrative design only.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Any evidence comparison, document review, or policy matrix must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.


---
