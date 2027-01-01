# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 60: "SIGNAL BENEATH"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 32–36 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Vespera Bay; Conference Center; Harbor public archive; final epilogue in the Sabalan foothills, Iran  
**Cast:** Rey Calder, Juno Pike, Mara Voss, Elara Quinn, Director Halden, Dr. Parisa Mehr, Professor Laleh Farzan, Presidents Eleanor Ward, Adrian Vale, Camille Laurent, Markus Adler, Lin Wei, Alexei Morozov, Anika Rao, Haruto Senda, Marina Costa, Darya Mehr, Arel, Vael, Keth, Sirani, Kenji Ashford (remote support only), civic witnesses and independent observers  
**Learning objective:** Understand how transparent governance, independent verification, and consent-based cooperation turn a negotiated agreement into accountable practice.  
**Tone:** Hopeful, earned resolution, restrained wonder, open-ended continuation.

## Dramatic premise
The adopted Accord—or the interim instrument, if ratification remains provisional—takes effect after all ten Presidents confirm their respective obligations. The adopted branch activates all four guarantees; the provisional branch activates the interim protections while unresolved clauses remain under dated review. Both branches establish independent oversight and civilian protections without assigning any country to a faction. The two concealed human networks lose the ability to control the process outside independent review, but their members are not erased or attributed to national populations. Independent visitor civilizations retain autonomy and may cooperate selectively or remain outside the agreement.

The main conflict is resolved through enforceable commitments, public records, and shared oversight—not military victory or forced unity. The final epilogue returns to the Sabalan foothills. A new signal appears, distinct from the known visitor civilizations. It does not undo the Accord or reopen the resolved conflict; it opens a new story.

## Episode state contract
**Reads:** `CH4_ACCORD_STATUS`, `CH4_ACCORD_SIGNATORIES`, `CH4_NETWORK_REVIEW_STATUS`, `CH4_INDEPENDENT_AUTONOMY`, `CH4_IMPLEMENTATION_PHASE`, all four guarantee flags, `CH4_REMEDY_MECHANISM`; preserve every prior campaign flag.  
**Writes:** `CH4_ACCORD_ACTIVE` = true only if `CH4_ACCORD_STATUS = adopted`; `CH4_INTERIM_FRAMEWORK_ACTIVE` = true only if `provisional`; `CH4_FOUR_GUARANTEES_ACTIVE` = true only if `adopted`; `CH4_GUARANTEE_SCOPE` = `full | interim`; `CH4_PUBLIC_AUDIT_ACTIVE` = boolean; `CH4_CIVILIAN_REMEDY_ACTIVE` = boolean; `CH4_UNREVIEWED_DISCLOSURE_MONOPOLY` = `ended`; `CH4_CONTROLLED_DISCLOSURE_PARTICIPATION_STATUS` = `monitored_participant | external`; `CH4_INDEPENDENT_CIVILIZATIONS` = `autonomous`; `CH4_NEW_SIGNAL` = `detected_unclassified`; `CAMPAIGN_MAIN_CONFLICT` = `resolved`; `CAMPAIGN_CONTINUATION_HOOK` = `new_civilization_signal`. Preserve the adopted/provisional branch; never force both into the same full-Accord state.

**Branch mapping:** `CH4_PUBLIC_AUDIT_ACTIVE = true` and `CH4_CIVILIAN_REMEDY_ACTIVE = true` in both branches. Map `CH4_NETWORK_REVIEW_STATUS = accepted` to `CH4_CONTROLLED_DISCLOSURE_PARTICIPATION_STATUS = monitored_participant`; map `declined` or `pending` to `external` until acceptance is verified.

## Scene S01 — "The First Audit" (5 min)
**Location:** Vespera Bay public archive.
The independent custodian publishes the first audit summary. If `CH4_ACCORD_STATUS = adopted`, it covers all four guarantees and the full access-review schedule. If `provisional`, it covers the interim protections only and lists the clauses still awaiting review. It confirms that the evidence registry has not been altered and that the first access review was completed.

**SERA:** The audit confirms custody and access logs. It does not certify every scientific interpretation.
**ELARA:** That distinction stays visible.
**MARA:** The public can inspect the summary and submit a correction request.
**REY:** Good. Accountability begins with what the audit actually checked.

**Interaction:** Review the audit's scope and select which statements are supported: registry integrity, access logging, and completion of the review. The player cannot mark the signal's origin as confirmed.

## Scene S02 — "The Four Guarantees in Practice" (6 min)
**Location:** Conference Center public chamber.
All ten Presidents announce implementation milestones. If the Accord is adopted, the four guarantees enter full Phase One. If the status is provisional, the Presidents confirm the interim protections and publish the outstanding clauses, review owners, and follow-up date.

**PRESIDENT MEHR:** Iran confirms participation through its authorized civilian and scientific representatives. Local researchers retain their rights and their voice.
**PRESIDENT WARD:** The United States confirms reciprocal review and public reporting under the agreed safeguards.
**PRESIDENT SENDA:** Japan confirms the independent reproducibility program and the right to publish negative results.
**PRESIDENT ADLER:** Germany confirms the standards registry, audit schedule, and correction process.
**PRESIDENT VALE:** The United Kingdom confirms that every restriction will have an appeal route and a review date.
**PRESIDENT LAURENT:** France confirms the independence of scientific review and the right to publish qualified findings.
**PRESIDENT LIN:** China confirms originator consent and reciprocal safeguards.
**PRESIDENT MOROZOV:** Russia confirms that verification standards apply equally to every signatory.
**PRESIDENT RAO:** India confirms civilian service continuity and accessible public remedies.
**PRESIDENT COSTA:** Brazil confirms community participation and the right to challenge implementation.
**AREL:** Our peaceful community confirms participation in the agreed scientific exchange. We retain control of our own records.
**VAEL:** My community confirms its separate mandate. I do not speak for every visitor civilization.

**Interaction:** Match each guarantee to its first implementation milestone. The player sees that the commitments have owners, dates, and review measures.

## Scene S03 — "The Other Table" (5 min)
**Location:** Conference Center dialogue room.
Individuals associated with the Controlled-Disclosure Network respond. Some accept monitored participation under the Accord; others choose to remain outside it. Their decisions are recorded individually and are not attributed to any country. No one is forcibly removed.

**KETH:** We no longer control the only channel through which information can pass. We will decide whether to participate under the review rules.
**CONTROLLED-DISCLOSURE PARTICIPANT A:** We accept monitored transparency provisions, with our reservations recorded.
**CONTROLLED-DISCLOSURE PARTICIPANT B:** We will continue to challenge the disclosure timetable through the review process.
**CONTROLLED-DISCLOSURE PARTICIPANT C:** Sovereignty remains a valid concern, but it cannot cancel reciprocal commitments already accepted.
**CONTROLLED-DISCLOSURE PARTICIPANT D:** Civilian service continuity will be measured, not assumed.
**CONTROLLED-DISCLOSURE PARTICIPANT E:** Communities will retain the right to question implementation.

**REY:** The old monopoly is over. What replaces it is a choice under rules.
**Interaction:** Record which delegates enter monitored participation and which remain external. Both paths preserve the Accord's core operation.

## Scene S04 — "The Independent Choice" (4 min)
**Location:** Harbor public information center.
Sirani confirms that their civilization will remain autonomous. They may observe audits and cooperate on specific matters, but do not sign the Accord.

**SIRANI:** We have not joined the Accord. We have chosen to observe a process that now has checks.
**MARA:** We will report that exactly.
**REY:** No one has to surrender independence to be treated fairly.
**Interaction:** Confirm the independent status in the public registry.

## Scene S05 — "A City Changes Slowly" (5 min)
**Location:** Vespera Bay Harbor and Downtown.
A montage shows practical changes: a public complaint desk opens, researchers publish a corrected methods note, local residents attend a service-continuity meeting, and Mara posts an accessible audit summary. Juno returns to her repair work with new transparency requirements for civic contracts. Halden submits to an independent review of earlier decisions.

**JUNO:** It isn't a perfect city.
**MARA:** It is a city where the paperwork can be challenged.
**ELARA:** And where a failed test can be published without ending the work.
**REY:** That is a better beginning than a promise.

**Interaction:** The player selects one community-facing implementation milestone to follow. All choices lead to the same core Accord outcome while changing a closing character exchange.

## Scene S06 — "Sabalan: The New Signal" (7 min)
**Location:** Fictional civilian research terrace in the Sabalan foothills, Iran.
The final scene returns to the region where the historical archive first widened the story. Laleh and Rey review the public record of the Accord. The real mountain landscape is shown with care and respect; the research terrace and monitoring device are fictional and placed in an appropriate civilian setting.

**LALEH:** The archive is still open. The review team has published its methods. The local community has chosen how much it wants to participate.
**REY:** And the Accord?
**LALEH (if adopted):** Active in full. Not perfect, not finished—but enforceable.
**LALEH (if provisional):** The interim protections are active. The remaining clauses still have to pass review before the full Accord takes effect.
A new signal appears on a separate monitor. Its interval does not match the Green Engine, the Sabalan archive layer, or the known visitor records.

**KENJI (remote):** I checked the reference set. It does not match any of the catalogued patterns.
**ELARA (secure call):** Don't assign an origin.
**VAEL:** It is not from my community.
**AREL (message):** It is not ours.
**SIRANI (message):** We do not recognize it.
A final text record is created: `ORIGIN: UNKNOWN`, `CIVILIZATION: UNCLASSIFIED`, `STATUS: FIRST OBSERVATION`.

**REY:** We know how to begin this time. We ask, we verify, and we do not claim ownership of the answer.

The camera holds on the Sabalan foothills as the new signal repeats once. Cut to black.

**End card:** SIGNAL BENEATH — CHAPTER 4 COMPLETE.  
**Post-credit text:** "A new signal has been detected beyond the known visitor civilizations."


## Playable sequence — Accord Implementation Walk (7 min)

**Objective:** See the practical effect of the adopted Accord or provisional interim instrument in the city and at the Sabalan epilogue.  
**Player actions:** Visit the public audit desk, civilian complaint point, and one community-selected implementation milestone. Review the status of each guarantee and then return to the Sabalan research terrace through an explicit travel transition.  
**Choice:** Follow the public audit, community remedy, or independent research milestone first.  
**Recovery:** All three milestones remain accessible from the journal after the first visit.  
**Consequence:** The finale preserves the adopted/provisional branch, keeps visitor civilizations autonomous, and introduces the new signal without undoing the resolved main conflict.

## Final branch and continuity resolution
- The main conflict over secrecy monopoly and unaccountable control is resolved.
- If adopted: all four guarantees are active—non-coercion, verifiable exchange, civilian protection, and shared oversight.
- If provisional: interim non-coercion, civilian-protection, and independent-review measures are active; the remaining guarantees stay pending.
- All ten Presidents confirm the core Accord, with individual reservations and implementation duties preserved.
- The two concealed networks can no longer control disclosure outside the independent review framework; their members choose monitored participation or external status as individuals, not as national blocs.
- Independent civilizations retain autonomy and are not forced into the Accord.
- Scientific uncertainty remains where evidence is incomplete; the new signal's origin is unknown.
- The Sabalan epilogue is a fictional research setting in a real landscape. No real Iranian institution is represented as having discovered extraterrestrial technology.
- All Chapter 1 choices and all prior state flags remain preserved. No earlier ending is overwritten.
- Kenji remains remote-only throughout the campaign.

## Production and accessibility notes
- Make all four guarantees inspectable in the final interface.
- Provide a plain-language audit summary, captions, speaker labels, and non-color-dependent status icons.
- The epilogue is contemplative, not a dangerous traversal challenge.
- Do not imply that the new signal is a threat or that the main conflict was a false victory.
- This is a narrative design script. It does not establish that a playable implementation, cinematic, or technical system exists.

## Research notes
Verify all real Sabalan landscape depictions with regional and geological consultants. All research infrastructure, signal events, visitor characters, and diplomatic proceedings are fictional.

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
