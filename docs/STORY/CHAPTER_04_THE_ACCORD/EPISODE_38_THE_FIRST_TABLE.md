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
