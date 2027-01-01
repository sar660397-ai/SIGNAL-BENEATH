# CHAPTER 4 — THE ACCORD (PART 2: EPISODES 45–52)



<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_45_THE_DEPARTURE_ORDER.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 45: "THE DEPARTURE ORDER"

**Runtime:** 28–32 minutes | **Platforms:** Windows PC and Android  
**Locations:** Conference Center; harbor departure boulevard; civic press steps  
**Cast:** Rey, Mara, Juno, Halden, all ten fictional national Presidents, delegation advisers, Vael, Sirani, Kenji (remote only)  
**Learning objective:** Understand diplomatic signaling, public statements, and the difference between a failed meeting and a continuing negotiation channel.

## Premise
The summit closes without a final agreement. The leaders leave in distinct, authored sequences. Public statements are measured; private assessments reveal different reasons for dissatisfaction. A small group of technical advisers keeps a narrow evidence channel open. No hidden faction identities are revealed yet. The episode ends with Rey finding a second, unlisted meeting invitation that proves separate private channels may exist, but not who attends them.

## State contract
**Reads:** `CH4_MARA_REPORT`, `CH4_GUARANTEE_DRAFT`, `CH4_LEADER_POSITIONS`, `CH4_PUBLIC_TRUST`.  
**Writes:** `CH4_SUMMIT_OUTCOME` = `no_final_agreement`; `CH4_TECHNICAL_CHANNEL` = `open | closed`; `CH4_DEPARTURE_RECORD` = integer 0–10; `CH4_UNLISTED_INVITATION` = boolean. Preserve all earlier state.  
**Downstream:** Episode 46 investigates the invitation without prematurely naming participants.

## Scene S01 — "No Signature" (4 min)
**HALDEN:** There is no final agreement today.
**MARA:** Will you call it a failure?
**HALDEN:** We did not resolve the central dispute. We did preserve a process and a record.
**REY:** Then say both.

## Scene S02 — "Ten Departures" (12 min)
Distinct sequences, not a repeated montage:
1. **United States — President Eleanor Ward:** leaves through the riverside gate after a short conversation with civilian observers; says, "The channel remains open, but the proof must travel with it."
2. **United Kingdom — President Adrian Vale:** departs via the north service court, pausing to review the public correction notice; says, "A cautious process is still a process."
3. **France — President Camille Laurent:** exits from the east garden steps with the scientific adviser; says, "The question remains open, and must remain scientific."
4. **Germany — President Markus Adler:** walks through the central colonnade beside the standards envoy; says, "We have not agreed on the result, but we can still audit the record."
5. **China — President Lin Wei:** leaves by the south fountain route after a formal host exchange; says, "Sovereignty remains a necessary condition."
6. **Russia — President Alexei Morozov:** departs from the west archive steps following a brief press statement; says, "Reciprocity has not yet been secured."
7. **India — President Anika Rao:** takes the harbor garden walkway and speaks with local service representatives; says, "People will judge what changes in their daily lives."
8. **Japan — President Haruto Senda:** leaves through the east transit pavilion with the reproducibility team; says, "The next comparison must be independent."
9. **Brazil — President Marina Costa:** departs along the south quay after meeting community observers; says, "No one should mistake silence for consent."
10. **Iran — President Darya Mehr:** leaves last through the north garden arch with the civilian science delegation; says, "The evidence remains connected to the people who gathered it."
Each official vehicle displays its correct national flag. Each leader's closed symbolic command case is carried by a protocol aide as a non-operational diplomatic prop. No operational security details are shown.

## Scene S03 — "Private Assessments" (5 min)
Advisers offer distinct explanations: cost, sovereignty, public pressure, verification, and fear of premature disclosure. None is treated as a national consensus.
**PARISA:** The independent Ardabil evidence protocol can continue without pretending the summit succeeded.
**REY:** Keep it narrow and documented.

## Scene S04 — "The Open Channel" (4 min)
A technical working group agrees to continue independent review.
**ELARA:** This is not a secret alliance. It is a documented technical channel.
**Interaction:** Confirm its scope and public audit rules.

## Scene S05 — "The Unlisted Invitation" (4 min)
A sealed invitation is delivered to the evidence custodian. Its venue and participants are withheld, but the provenance is verified.
**MARA:** We know the invitation exists. We do not know who sent it.
**REY:** Then that is all we say.

## Scene S06 — "Two Lines" (3 min)
The team sees two separate calendar references, both authentic but redacted.
**JUNO:** Two meetings?
**ELARA:** Or two proposed channels. We need more evidence.
**End card:** MOVEMENT II COMPLETE.


## Playable sequence — Presidential Departure Record (6 min)

**Objective:** Complete the public departure record in the established ten-President order.  
**Player actions:** Move through the public concourse and observation points, match each President's distinct departure presentation to the correct record, and verify the flags and order. The scene focuses on public protocol, not tactical security arrangements.  
**Choice:** Close the record with all verified departures or retain a correction notice for any unresolved entry.  
**Recovery:** A missed departure is checked against the official public manifest. No adviser or minister substitutes for a President.  
**Consequence:** The departure record and technical-channel status determine how the next private invitation is handled.

## Continuity
- Summit ends without final agreement.
- Distinct departures preserve the exact ten-country order, Iran tenth.
- No faction membership is revealed.
- The technical channel is not the same as the later secret meetings.
- Kenji remains remote-only.

## Production notes
Departure sequences use distinct camera routes and character beats. Avoid tactical detail. This is a narrative design script.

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


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_46_THE_UNLISTED_ROOM.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 46: "THE UNLISTED ROOM"

**Runtime:** 27–30 minutes | **Platforms:** Windows PC and Android  
**Locations:** Vespera Bay civic district; public records annex; undisclosed venue exterior (not entered)  
**Cast:** Rey, Juno, Mara, Elara, Sera, Halden, Kenji (remote only), Vael (brief)  
**Learning objective:** Distinguish a verified document from an inference about its author, purpose, or participants.

## Premise
The two redacted meeting references from Episode 45 are traced to separate administrative channels. The team confirms that two private meetings are being scheduled, but cannot identify participants or affiliations. A public venue register shows that one room was reserved by an intermediary and another through a separate civic trust. Rey refuses to enter either venue or expose the people involved. The team builds a lawful verification plan.

## State contract
**Reads:** `CH4_UNLISTED_INVITATION`, `CH4_TECHNICAL_CHANNEL`, `CH4_SUMMIT_OUTCOME`.  
**Writes:** `CH4_PRIVATE_CHANNELS` = `two_verified | one_verified | unresolved`; `CH4_MEETING_IDENTITIES` = `concealed`; `CH4_VENUE_LINKS` = `separate`; `CH4_INVESTIGATION_METHOD` = `lawful_records`. Preserve prior state.  
**Downstream:** Episode 47 investigates the peaceful research exchange without revealing the other meeting's membership.

## S01 — "Two References" (5 min)
**SERA:** These are two different booking records. Their custodians are separate.
**MARA:** Does that mean two groups?
**ELARA:** It means two administrative channels. We should not jump further.
**REY:** Verify the records, not the people.

## S02 — "The Civic Trust" (5 min)
The team checks public registration and confirms the trust exists. Its trustees' private details are not accessed.
**JUNO:** We can confirm the legal entity without turning its staff into suspects.
**Interaction:** Select public registration, filing dates, and published remit; reject personal-data searches.

## S03 — "A Venue, Not a Plot" (4 min)
A room reservation is confirmed at a neutral civic property. No one enters or surveils it.
**MARA:** The reservation is real. The purpose is not known.
**REY:** That's our line.

## S04 — "Vael's Warning" (4 min)
**VAEL:** Separate channels do not necessarily mean separate species or rival plans.
**REY:** We won't infer that.
**VAEL:** Nor should you assume my people are invited to either.
**Interaction:** Add uncertainty labels to the evidence board.

## S05 — "The Verification Plan" (5 min)
The team agrees to verify only public invitations, consented statements, and later signed records.
**ELARA:** No trespass, no device access, no tracking.
**MARA:** And no publication of identities without consent.
**Interaction:** Assemble the lawful plan.

## S06 — "The First Trail" (4 min)
A civilian research contact confirms that a limited exchange may take place at a fictional lodge in the Sabalan foothills.
**REY:** We verify that invitation separately.
**End card:** EPISODE 46 COMPLETE.


## Playable sequence — Invitation Provenance Puzzle (5–6 min)

**Objective:** Verify that two private invitations came through separate, legitimate handoff channels.  
**Player actions:** Compare the neutral custodian's receipt, the public invitation reference, and the separate venue confirmation. Match document fingerprints and timestamps without entering either private venue.  
**Choice:** Confirm both channels, confirm only one, or leave both unresolved.  
**Recovery:** If a match is wrong, the original receipt remains available for a second comparison.  
**Consequence:** The player establishes the number of verified channels while keeping meeting identities and venue details concealed.

## Continuity
- Two private channels are confirmed; participants remain unknown.
- The team does not enter or surveil undisclosed venues.
- No faction identity is disclosed.
- Kenji remains remote-only.

## Production notes
Tension comes from documentary uncertainty, not stealth mechanics. Narrative design only.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Any evidence comparison, document review, invitation trail, signal observation, or policy matrix must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_47_THE_FRIENDLY_SIGNAL.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 47: "THE FRIENDLY SIGNAL"

**Runtime:** 28–31 minutes | **Platforms:** Windows PC and Android  
**Locations:** Fictional civilian research lodge in the Sabalan foothills; Ardabil research center; secure civilian conference link  
**Cast:** Rey, Juno, Mara, Professor Laleh Farzan, Dr. Parisa Mehr, Vael, peaceful visitor envoy Arel, Kenji (remote only)  
**Learning objective:** Understand independent replication, responsible scientific exchange, and consent-based collaboration.

## Premise
The team attends a limited scientific exchange at a fictional civilian lodge in the Sabalan foothills. Arel, an envoy from a peaceful visitor community distinct from Vael's people, offers a small dataset that can be independently checked by Iranian researchers. An Iranian contact is identified as one member of a small cross-national network; the other human contacts remain concealed. The meeting is explicitly civilian, non-coercive, and not a military or state-command operation.

The dataset reproduces one timing relationship in the older archive, but does not explain its origin. The group proposes an open methods exchange with independent oversight. Arel says the goal is cooperation, not recruitment.

## State contract
**Reads:** `CH4_PRIVATE_CHANNELS`, `CH4_MEETING_IDENTITIES`, `CH4_INDEPENDENT_TESTIMONY`, `CH3_E32_SIGNAL_LAYER`.  
**Writes:** `CH4_FRIENDLY_EXCHANGE` = `offered | deferred`; `CH4_EXCHANGE_REPLICATION` = `partial | failed`; `CH4_IRAN_CONTACT` = `identified_civilian_researcher`; `CH4_OTHER_HUMAN_CONTACTS` = `concealed`; `CH4_FRIENDLY_AIMS` = `peace_science_cooperation`. Preserve prior state.  
**Downstream:** Episode 48 introduces an opposing attempt to discredit the exchange.

## S01 — "The Lodge Rules" (4 min)
Laleh reviews local access and conservation conditions. The lodge is fictional and situated near, not on, a protected natural feature.
**LALEH:** We work from the civilian archive copy. No one enters sensitive terrain or handles unknown equipment.
**REY:** Agreed.

## S02 — "Arel's Offer" (5 min)
**AREL:** We offer a dataset and a method description. You may refuse. We do not ask for allegiance.
**PARISA:** The originating community must retain control of its own records.
**AREL:** Yes. We seek a shared test, not ownership.
**Interaction:** Review the consent and provenance terms.

## S03 — "The Iranian Contact" (5 min)
Parisa introduces Dr. Nima Rahimi, an Iranian civilian researcher who helped arrange the meeting.
**NIMA:** I am one contact in a small network. I cannot name the others without their consent.
**MARA:** Can we state that an Iranian researcher participated?
**NIMA:** You can state my role and affiliation as I authorize it.
**Interaction:** Record the authorized attribution; do not infer the other contacts.

## S04 — "The Replication" (6 min)
Laleh and a second independent team compare the supplied dataset against the archival interval.
**LALEH:** One timing relationship reproduces. The causal interpretation does not.
**KENJI (remote):** The supplied metadata matches the public copy. I cannot infer the source.
**REY:** Then the result is partial and useful.
**Interaction:** Mark replicated and unreplicated claims separately.

## S05 — "No Recruitment" (4 min)
**AREL:** Cooperation is not a demand to join us.
**VAEL:** And no one should mistake one peaceful group for every visitor community.
**PARISA:** We will publish methods when consent permits and keep the review independent.
**Interaction:** Add a no-coercion and no-exclusive-representation clause.

## S06 — "A Signal Answered" (4 min)
A second private channel sends a public challenge to the dataset's provenance. Its sender remains concealed.
**MARA:** Someone wants the exchange questioned.
**REY:** Then we answer with records, not speculation.
**End card:** EPISODE 47 COMPLETE.


## Playable sequence — Sabalan Signal Observation (6 min)

**Objective:** Record the signal under documented environmental conditions.  
**Player actions:** Follow a local guide along an authorized route from the fictional research lodge to a designated observation point. Log wind, ambient sound, timestamp, and the sensor's independently recorded interval.  
**Choice:** Publish a limited signal observation or defer publication until a second independent recording is available.  
**Recovery:** Missing an environmental reading leaves the record partial; it does not block the next episode.  
**Consequence:** The exchange remains a scientific offer, not proof of source identity or a claim about any government.

## Continuity
- Friendly visitors favor peace, responsible knowledge-sharing, and cooperation.
- Iranian contact is identified only with consent; other human contacts remain concealed.
- Exchange is partial and independently reviewable.
- Sabalan lodge and event are fictional; real geography treated respectfully.
- Kenji remains remote-only.

## Production notes
Show scientific comparison as accessible visualization. No real-world dangerous equipment or field hazards. Narrative design only.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Any evidence comparison, document review, invitation trail, signal observation, or policy matrix must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_48_THE_COUNTERSIGNAL.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 48: "THE COUNTERSIGNAL"

**Runtime:** 27–30 minutes | **Platforms:** Windows PC and Android  
**Locations:** Vespera Bay restricted records annex; public evidence desk; Conference Center media room  
**Cast:** Rey, Mara, Juno, Elara, Halden, Sera, Arel (secure statement), unidentified opposing intermediary, Kenji (remote only)  
**Learning objective:** Evaluate competing claims, detect selective quotation, and preserve the distinction between criticism and disinformation.

## Premise
An opposing visitor movement attempts to discredit the peaceful exchange. A public statement claims the dataset was altered and that the Open-Exchange Network seeks control of human research. The statement contains one legitimate criticism—the dataset's provenance needs further independent review—mixed with unsupported accusations. The team verifies the available metadata, acknowledges the real limitation, and rejects claims that cannot be substantiated. The Controlled-Disclosure Network's full membership remains concealed.

## State contract
**Reads:** `CH4_FRIENDLY_EXCHANGE`, `CH4_EXCHANGE_REPLICATION`, `CH4_FRIENDLY_AIMS`.  
**Writes:** `CH4_COUNTERCLAIM_STATUS` = `mixed_validity`; `CH4_PROVENANCE_REVIEW` = `expanded | pending`; `CH4_CONTROLLED_DISCLOSURE_IDENTITY` = `concealed`; `CH4_PUBLIC_RESPONSE` = `evidence_led`. Preserve all prior state.  
**Downstream:** Episode 49 compares two invitation trails without revealing all participants.

## S01 — "The Statement" (4 min)
**MARA:** The statement has a valid question and an unsupported conclusion.
**ELARA:** We answer the question, not the insinuation.
**Interaction:** Separate the claim about incomplete provenance from the allegation of deliberate alteration.

## S02 — "Metadata Review" (5 min)
The team checks version history and finds that one transfer note was omitted from the first public summary, but the underlying dataset is unchanged.
**SERA:** The omission is a documentation weakness. It is not evidence of tampering.
**REY:** We publish both facts.
**Interaction:** Compare checksums, timestamps, and custody notes from the authorized copies.

## S03 — "Arel's Reply" (4 min)
**AREL:** We accept independent review. We do not accept ownership claims or forced disclosure.
**MARA:** Can you identify who issued the counterstatement?
**AREL:** No. We have no verified attribution.
**Interaction:** Preserve attribution limits.

## S04 — "The Strongest Criticism" (5 min)
Elara lists what remains unproven: original collection conditions, independent replication across institutions, and the dataset's full historical context.
**JUNO:** That's enough work to do without inventing a villain.
**Interaction:** Build an expanded review plan.

## S05 — "The Shadow of a Second Table" (5 min)
An intermediary requests a closed discussion on the grounds that uncontrolled disclosure could cause social harm.
**HALDEN:** That argument may be sincere, strategic, or both.
**REY:** We don't know who sent it.
**Interaction:** Log the request without assigning an identity.

## S06 — "The Two Invitations" (4 min)
The team receives two independently authenticated invitation notices. One references a neutral evidence handoff in the Shirvan region; the other references a separate urban venue. No meeting is staged inside protected habitat.
**End card:** EPISODE 48 COMPLETE.


## Playable sequence — Counterclaim Evidence Audit (6 min)

**Objective:** Separate a valid criticism from unsupported accusations in the public counterclaim.  
**Player actions:** Compare the original dataset, the normalization note, and the public statement. Mark each claim as supported, partly supported, or unsupported.  
**Choice:** Publish a correction that acknowledges the provenance gap or wait for the expanded independent review.  
**Recovery:** The evidence board allows the player to revisit each claim and inspect the source before submission.  
**Consequence:** The network identity remains concealed; the public response is evidence-led and does not label any country or population.

## Continuity
- Controlled-Disclosure Network seeks concealment and control, but its identity and membership remain hidden.
- Its critique contains a legitimate provenance concern.
- Friendly exchange remains partial, not proven in full.
- Kenji remains remote-only.

## Production notes
Avoid a simplistic misinformation meter. The player must preserve valid criticism while rejecting unsupported claims. Narrative design only.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Any evidence comparison, document review, invitation trail, signal observation, or policy matrix must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_49_TWO_INVITATIONS.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 49: "TWO INVITATIONS"

**Runtime:** 28–31 minutes | **Platforms:** Windows PC and Android  
**Locations:** Shirvan Darreh-Si authorized visitor area; Ardabil records office; separate undisclosed urban venue exterior  
**Cast:** Rey, Juno, Mara, Laleh, Parisa, Sirani, Sera, Kenji (remote only)  
**Learning objective:** Understand independent verification, consent, and the difference between a neutral handoff and a political meeting.

## Premise
The team receives two authenticated invitations. One asks for a neutral evidence handoff in the Shirvan region; the other concerns a separate private meeting in Vespera Bay. The team chooses to verify the documentary trail at Shirvan first. Local guides and conservation staff direct all movement along authorized visitor routes. The evidence handoff confirms that two separate human networks have been arranging dialogue with different visitor communities, but the names and affiliations remain concealed.

## State contract
**Reads:** `CH4_PRIVATE_CHANNELS`, `CH4_COUNTERCLAIM_STATUS`, `CH4_PROVENANCE_REVIEW`, `CH4_SIRANI_MANDATE`.  
**Writes:** `CH4_INVITATION_A` = `verified_neutral_handoff`; `CH4_INVITATION_B` = `verified_separate_meeting`; `CH4_NETWORKS_DISTINCT` = boolean; `CH4_MEMBERSHIP_REVEAL` = `deferred`; `CH4_SHIRVAN_CONSENT` = boolean. Preserve prior state.  
**Downstream:** Episode 50 stages two separate meetings.

## S01 — "The Local Protocol" (4 min)
**ROYA:** We meet at the designated visitor shelter. No one leaves the marked route.
**REY:** We are here for a document handoff, not an expedition.
**Interaction:** Confirm local access and consent rules.

## S02 — "The Envelope" (5 min)
Sirani's liaison provides a sealed, non-sensitive record of the invitation's provenance.
**SIRANI:** We verify that the invitation came through a separate channel. We do not endorse its sender.
**MARA:** That distinction will remain in the record.
**Interaction:** Validate signature, timestamp, and custodian without opening unrelated personal material.

## S03 — "The Two Trails" (5 min)
Laleh compares the two invitation metadata sets.
**LALEH:** Different custodians, different authorization chains, different meeting windows.
**ELARA:** Strong evidence of separate arrangements. Still no proof of who belongs to either.
**Interaction:** Build the two-channel diagram.

## S04 — "The Independent Objection" (4 min)
Sirani refuses to attend either meeting unless the invitation explicitly protects independent status.
**SIRANI:** We will not be counted as a member because we are present.
**REY:** Your absence or presence is yours to decide.
**Interaction:** Record the condition.

## S05 — "The Urban Venue" (5 min)
The team verifies the second venue's public booking record from the civic office. They do not enter the venue.
**JUNO:** Another confirmed room. Still no names.
**MARA:** That's enough for this step.
**Interaction:** Distinguish venue verification from participant identification.

## S06 — "Tomorrow, Two Tables" (4 min)
Two time windows are confirmed for separate meetings. The team agrees not to merge their records.
**REY:** Two tables. Two records. No assumptions.
**End card:** EPISODE 49 COMPLETE.


## Playable sequence — Two Invitations, Two Routes (6 min)

**Objective:** Track the two invitations as separate events and preserve local consent.  
**Player actions:** Use the campaign map to connect the neutral handoff route, the separate meeting route, and the Shirvan consent record. Confirm that the venues and custodians are distinct without revealing the attendees.  
**Choice:** Accept one invitation, defer one, or request clarification from the neutral custodian.  
**Recovery:** A declined or delayed invitation remains a valid outcome; the player can continue with the evidence already available.  
**Consequence:** The two networks remain distinct, but no membership or national affiliation is inferred from the invitation routes.

## Continuity
- Shirvan is a neutral evidence handoff, not a secret military site.
- Local guides and conservation staff control access.
- Two distinct meeting arrangements are verified.
- Membership and objectives remain concealed until Episode 50.
- Independent visitors are not automatically aligned.
- Kenji remains remote-only.

## Production notes
All movement stays on approved accessible routes. No off-trail or hazardous terrain gameplay. Narrative design only.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Any evidence comparison, document review, invitation trail, signal observation, or policy matrix must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_50_THE_TWO_TABLES.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 50: "THE TWO TABLES"

**Runtime:** 30–34 minutes | **Platforms:** Windows PC and Android  
**Locations:** Two separate fictional private meeting venues in Vespera Bay; public records gallery  
**Cast:** Rey, Mara, Halden, Vael, Arel, controlled-disclosure visitor envoy Keth, Sirani (independent observer by choice), two unidentified human-network conveners, anonymous participants from both networks, Kenji (remote only)  
**Learning objective:** Compare competing governance models while distinguishing private networks from national governments and civilian populations.

## Premise
The two meetings are confirmed as separate events. One private network, later described as the **Open-Exchange Network**, favors accountable scientific exchange, originator consent, independent review, and civilian safeguards. The other, later described as the **Controlled-Disclosure Network**, favors restricted disclosure and centralized authority, arguing that secrecy can prevent instability and protect vulnerable communities. Both networks include people with different motives, internal disagreements, and limits on what they are willing to disclose. Neither network is identified with a country, government, national leader, flag, or population. The identities and affiliations of individual human participants remain concealed.

The official ten-country summit is a separate process represented only by the ten Presidents. No President is presumed to belong to either private network. The player does not infiltrate either venue. Instead, the episode unfolds through consented testimony, verified meeting summaries, and a parallel reconstruction prepared by the neutral custodian. The Open-Exchange Network argues that secrecy can concentrate power and block accountable cooperation. The Controlled-Disclosure Network argues that carefully limited access can prevent panic and protect vulnerable communities. Both positions must answer difficult questions, and neither is presented as a national viewpoint.

## State contract
**Reads:** `CH4_NETWORKS_DISTINCT`, `CH4_INVITATION_A`, `CH4_INVITATION_B`, `CH4_MEMBERSHIP_REVEAL`.  
**Writes:** `CH4_OPEN_EXCHANGE_NETWORK_STATUS` = `confirmed_private_network`; `CH4_CONTROLLED_DISCLOSURE_NETWORK_STATUS` = `confirmed_private_network`; `CH4_NETWORK_MEMBERSHIP_DISCLOSURE` = `concealed | individual_verified`; `CH4_NATIONAL_ATTRIBUTION` = `prohibited`; `CH4_OPEN_EXCHANGE_VISITOR_CONTACT` = `peaceful_distinct_civilization`; `CH4_CONTROLLED_DISCLOSURE_VISITOR_CONTACT` = `distinct_control_oriented_civilization`; `CH4_INDEPENDENT_VISITOR_STATUS` = `independent_observer_by_choice`; `CH4_FACTION_REVEAL` = `partial`. Preserve all prior state.  
**Downstream:** Episode 51 compares the groups' actual terms and internal disagreements.

## Scene S01 — "The First Table" (5 min)
A consented summary from the first private meeting is read into the neutral record. The human participants are identified only by temporary, non-national labels.
**OPEN-EXCHANGE PARTICIPANT A:** Our aim is to prevent coercion and enable responsible scientific exchange.
**OPEN-EXCHANGE PARTICIPANT B:** Methods must be independently checked.
**OPEN-EXCHANGE PARTICIPANT C:** No single partner should control the oversight process.
**AREL:** Our civilization joins as a partner, not as property or a strategic asset.
**REY:** The record will identify each mandate separately and will not infer a country from a person's identity or voice.

## Scene S02 — "The Second Table" (5 min)
A separate, attributed summary from the second private meeting is entered. No national flags, state seals, titles, or geographic identifiers appear in the source material.
**CONTROLLED-DISCLOSURE PARTICIPANT A:** Uncontrolled disclosure could destabilize societies.
**CONTROLLED-DISCLOSURE PARTICIPANT B:** Sovereignty and non-interference must remain meaningful safeguards.
**CONTROLLED-DISCLOSURE PARTICIPANT C:** Verification can become selective pressure if it is not reciprocal.
**CONTROLLED-DISCLOSURE PARTICIPANT D:** Public services and civilian stability cannot be treated as secondary.
**CONTROLLED-DISCLOSURE PARTICIPANT E:** But secrecy can also exclude communities from decisions.
**KETH:** Our visitor civilization believes controlled access is the safest path.
The summary records disagreement within the network, including members who favor limited independent transparency.

## Scene S03 — "Two Civilizations" (4 min)
Vael and Keth are shown as representatives of distinct civilizations, with separate histories and political systems.
**VAEL:** We do not share a government.
**KETH:** Nor do we share a definition of safety.
**REY:** And neither of you speaks for Sirani's people.
**SIRANI:** Correct. We remain independent.

## Scene S04 — "What the Networks Mean" (5 min)
Mara prepares a careful public explainer.
**MARA:** These are private networks defined by policy positions. Their members' nationalities and public offices have not been verified, and we will not guess.
**ELARA:** A person's country, flag, accent, or workplace cannot establish membership.
**Interaction:** Correct a draft that assigns a network to a country. The accepted version describes only the network's stated policy position and the limits of the available evidence.

## Scene S05 — "The Private Cost" (5 min)
An Open-Exchange participant worries that disclosure could expose local researchers. A Controlled-Disclosure participant privately questions whether permanent secrecy can ever be justified.
**REY:** There is disagreement at both tables.
**MARA:** Then the next episode must test the actual terms, not the slogans.

## Scene S06 — "The Tables Remain Separate" (4 min)
The custodian seals two separate summaries and records their provenance.
**KENJI (remote):** The documents remain separate and checksummed.
**REY:** Good. We compare them without merging them.
**End card:** MOVEMENT III COMPLETE — THE TWO TABLES ARE REVEALED.


## Playable sequence — Anonymized Table Reconstruction (6 min)

**Objective:** Compare the two private policy summaries without exposing or guessing national identities.  
**Player actions:** Sort the anonymized statements into consent, oversight, staged disclosure, civilian protection, and centralized authority. Remove any draft label that infers a country from accent, flag, office, or geography.  
**Choice:** Publish a neutral comparison or retain both summaries for a second custodian review.  
**Recovery:** Every statement links back to its attributed summary; the player can correct an unsupported label before publication.  
**Consequence:** The two policy-defined networks are confirmed as distinct while individual membership remains concealed.

## Continuity
- The Open-Exchange Network favors consent-based research, independent review, and civilian safeguards.
- The Controlled-Disclosure Network favors restricted access and centralized control, citing stability and protection of vulnerable communities.
- No country, President, national flag, or population is assigned to either network.
- Individual membership remains concealed unless independently corroborated; nationality is never evidence of affiliation.
- Both groups contain internal disagreement and can change.
- Sirani's independent civilization belongs to neither.
- The meetings remain separate.
- Kenji remains remote-only.

## Production notes
Use parallel scene grammar but distinct environments and sound design. Never imply all members of a nation share one position. This is a narrative design script.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Any evidence comparison, document review, invitation trail, signal observation, or policy matrix must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_51_THE_TERMS_THEY_HID.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 51: "THE TERMS THEY HID"

**Runtime:** 28–31 minutes | **Platforms:** Windows PC and Android  
**Locations:** Public evidence gallery; two separate secure conference links; Vespera Bay Harbor  
**Cast:** Rey, Mara, Juno, Elara, Parisa (independent researcher), Vael, Arel, Keth, Sirani, anonymous Open-Exchange participants, anonymous Controlled-Disclosure participants, Kenji (remote only)  
**Learning objective:** Compare policy proposals by their safeguards, incentives, and consequences rather than by slogans.

## Premise
The team compares the two meeting summaries. The Open-Exchange Network favors consent-based research, responsible knowledge-sharing, civilian protection, and shared oversight. The Controlled-Disclosure Network favors staged disclosure, centralized coordination, and restricted access, arguing that these limits can prevent instability. Both networks contain internal disagreement: some Open-Exchange members fear premature exposure, while some Controlled-Disclosure members want limited independent review. The player builds a side-by-side policy matrix and identifies where negotiation is possible. No position is attributed to a country or President.

## State contract
**Reads:** `CH4_OPEN_EXCHANGE_NETWORK_STATUS`, `CH4_CONTROLLED_DISCLOSURE_NETWORK_STATUS`, `CH4_NETWORK_MEMBERSHIP_DISCLOSURE`, `CH4_OPEN_EXCHANGE_VISITOR_CONTACT`, `CH4_CONTROLLED_DISCLOSURE_VISITOR_CONTACT`.  
**Writes:** `CH4_POLICY_COMPARISON` = `complete | partial`; `CH4_OPEN_EXCHANGE_DISSENT` = boolean; `CH4_CONTROLLED_DISCLOSURE_DISSENT` = boolean; `CH4_NEGOTIABLE_CLAUSES` = integer 0–4. Preserve prior state.  
**Downstream:** Episode 52 tests a key scientific claim independently.

## S01 — "The Open-Exchange Terms" (5 min)
**AREL:** We support shared research only when the originator consents and independent reviewers can reproduce the result.
**OPEN-EXCHANGE PARTICIPANT A:** Civilian protection cannot be optional.
**OPEN-EXCHANGE PARTICIPANT B:** No exclusive control over a method or dataset.
**OPEN-EXCHANGE PARTICIPANT C:** Every transfer must be audited.
**PARISA:** As an independent researcher, I support preserving the originator's voice and the public record.
**Interaction:** Record the four pillars: non-coercion, verifiable exchange, civilian protection, shared oversight.

## S02 — "The Controlled-Disclosure Terms" (5 min)
**KETH:** Unrestricted disclosure creates risks. We propose a review authority that can temporarily restrict sensitive material.
**CONTROLLED-DISCLOSURE PARTICIPANT A:** That may prevent immediate harm, but it can also concentrate power.
**CONTROLLED-DISCLOSURE PARTICIPANT B:** Scientific independence must survive any security review.
**CONTROLLED-DISCLOSURE PARTICIPANT C:** Restrictions need an appeal route and a clear expiry date.
**CONTROLLED-DISCLOSURE PARTICIPANT D:** Affected communities need a way to challenge decisions.
**Interaction:** Map the proposal's benefits, risks, and accountability gaps without caricature.

## S03 — "Dissent at Both Tables" (5 min)
An Open-Exchange researcher asks to delay publication of a sensitive method. A Controlled-Disclosure adviser proposes independent review of every long-term restriction.
**MARA:** Neither table is unanimous.
**REY:** Record dissent as part of the real structure.
**Interaction:** Add dissent statements to both summaries.

## S04 — "The Common Ground" (5 min)
The player identifies clauses both sides can accept: no coercive contact, civilian emergency protections, evidence provenance, and a review date for restrictions.
**ELARA:** These are not the whole agreement, but they are a start.
**Interaction:** Select up to four common clauses.

## S05 — "The Unanswered Question" (4 min)
Arel asks whether the Controlled-Disclosure Network will accept a public audit.
**AREL:** If no one can inspect the rules, how can anyone trust them?
**KETH:** An audit can become exposure.
**REY:** Then define what is auditable without exposing private people.
**Interaction:** Propose a redacted but independently reviewable audit.

## S06 — "A Claim Worth Testing" (4 min)
The Controlled-Disclosure Network challenges one of the Open-Exchange dataset's central timing claims.
**MARA:** We can answer that scientifically.
**REY:** Then the next episode belongs to the evidence.
**End card:** EPISODE 51 COMPLETE.


## Playable sequence — Policy Matrix Negotiation (6 min)

**Objective:** Find clauses that can be negotiated without pretending either network is unanimous.  
**Player actions:** Compare the two proposals across originator consent, civilian protection, independent audit, data access, and review dates. Mark each clause as shared, negotiable, or unresolved.  
**Choice:** Submit up to four common clauses or preserve a minority objection for the public record.  
**Recovery:** The matrix explains why a clause cannot be marked shared when the source summaries disagree.  
**Consequence:** The number of negotiable clauses and each network's dissent state update independently.

## Continuity
- Both networks' aims are clear, but neither is unanimous.
- Open-Exchange proposals emphasize consent, responsible exchange, and independent review.
- Controlled-Disclosure proposals emphasize staged access and safeguards against destabilizing disclosure, with internal calls for stronger independent review.
- No network is attributed to a country or national population.
- Independent civilization remains unaffiliated.
- Kenji remains remote-only.

## Production notes
Use a readable policy matrix with plain-language summaries and accessible navigation. Narrative design only.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Policy matrices, evidence review, negotiation choices, and document comparisons must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_52_THE_PRICE_OF_PROOF.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 52: "THE PRICE OF PROOF"

**Runtime:** 27–30 minutes | **Platforms:** Windows PC and Android  
**Locations:** Downtown evidence center; university review room; public data gallery  
**Cast:** Rey, Mara, Elara, Dr. Amara Sen, Laleh Farzan, independent reviewers, Arel, Keth (statement), Kenji (remote only)  
**Learning objective:** Understand preregistration, independent replication, uncertainty, and why a failed hypothesis can improve a research program.

## Premise
A central claim in the friendly exchange—that two historical records share a stable timing relationship—is submitted for independent review. The first reviewer reproduces part of the pattern but finds that one data normalization step was under-documented. The second reviewer cannot reproduce the strongest version of the claim. The Open-Exchange Network accepts a downgrade from "replicated" to "partially supported." This is a meaningful setback, but the dataset still contains a narrower reproducible feature.

## State contract
**Reads:** `CH4_POLICY_COMPARISON`, `CH4_EXCHANGE_REPLICATION`, `CH4_OPEN_EXCHANGE_DISSENT`.  
**Writes:** `CH4_CLAIM_REVIEW` = `partial_support | not_reproduced`; `CH4_METHOD_CORRECTION` = boolean; `CH4_OPEN_EXCHANGE_CREDIBILITY` = `maintained | strained`; `CH4_RESEARCH_PAUSE` = boolean. Preserve prior state.  
**Downstream:** Episode 53 uses the correction to create a real cost for the Open-Exchange Network.

## S01 — "The Preregistered Question" (4 min)
**DR. SEN:** We define the claim before opening the second dataset.
**ELARA:** That prevents us from changing the target after seeing the result.
**Interaction:** Select the exact hypothesis and acceptance criteria.

## S02 — "The First Replication" (5 min)
The first team reproduces a narrow interval but flags a normalization ambiguity.
**REVIEWER 1:** The pattern is present under one documented transformation. We need the original method notes to judge the broader claim.
**Interaction:** Distinguish raw data from transformed data.

## S03 — "The Second Result" (5 min)
A second independent team does not reproduce the strongest correlation.
**REVIEWER 2:** We cannot support the broad claim at this stage.
**MARA:** Does that invalidate the entire archive?
**DR. SEN:** No. It narrows what we can responsibly say.
**Interaction:** Update the confidence label without discarding valid raw records.

## S04 — "The Correction" (5 min)
Arel accepts the downgrade.
**AREL:** If the method was incomplete, the claim must change.
**PARISA:** The correction will be public and traceable.
**KETH (statement):** This is why centralized control is safer.
**ELARA:** It is also why independent review matters.
**Interaction:** Publish a correction with method details and limitations.

## S05 — "The Cost" (4 min)
The Open-Exchange Network pauses one proposed exchange until the missing method note is reconstructed.
**WARD:** We lose time, but not the standard.
**REY:** A setback is real. Hiding it would make the next failure worse.

## S06 — "A Narrow Signal" (4 min)
A smaller feature remains reproducible. It is not enough to establish origin, but enough to justify continued research.
**KENJI (remote):** The updated record clearly separates the confirmed interval from the unresolved interpretation.
**End card:** EPISODE 52 COMPLETE.


## Playable sequence — Independent Replication Review (6–7 min)

**Objective:** Test the timing claim using the documented method and identify the missing normalization note.  
**Player actions:** Compare the two source records, align the timestamps, and select the correct normalization assumptions. The player sees that one version of the pattern is reproducible while the strongest claim is not.  
**Choice:** Report partial support or state that the strongest claim was not reproduced.  
**Recovery:** A method card allows a second attempt; it does not reveal a false positive.  
**Consequence:** Credibility is updated honestly. The episode treats a scientific setback as meaningful rather than hiding it to preserve a network's reputation.

## Continuity
- Open-Exchange Network suffers a meaningful scientific setback.
- Correction is public; no fabricated success.
- The broad claim is downgraded; a narrower feature remains reproducible.
- No faction is declared scientifically proven.
- Kenji remains remote-only.

## Production notes
The review puzzle should reward honest revision. Avoid treating failed replication as a villainous act. Narrative design only.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Policy matrices, evidence review, negotiation choices, and document comparisons must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.


---
