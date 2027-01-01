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
The outcome recorded in Episode 59 governs the finale. If adopted, the full Accord takes effect after all ten Presidents ratify it and populate CH4_ACCORD_SIGNATORIES. If provisional, the interim instrument takes effect after all ten Presidents accept it and populate CH4_INTERIM_SIGNATORIES. If deferred, both signatory arrays remain empty and no new instrument takes effect; previously authorized public-record and civilian protections continue only within their existing scope. The adopted branch activates all four guarantees; the provisional branch activates only the interim protections; the deferred branch keeps the wider settlement pending. The adopted branch establishes the full independent-oversight and civilian-protection framework. The provisional branch establishes only the protections explicitly covered by the interim instrument. Neither branch assigns any country to a faction. In the adopted branch, the two concealed human networks cannot control matters covered by the full independent-review framework outside its published rules. In the provisional branch, that limit applies only to matters covered by the interim instrument; unresolved clauses and records remain subject to their stated review process. In the deferred branch, independent access to the verified public record is improved, but some restricted records remain contested. Their members are never attributed to national populations. Independent visitor civilizations retain autonomy and may cooperate selectively or remain outside the agreement.

In the adopted and provisional branches, the main conflict is resolved or constrained through enforceable commitments, public records, and shared oversight—not military victory or forced unity. In the deferred branch, the immediate disclosure bottleneck is contained by the independent public record, but the wider political settlement remains pending. The final epilogue returns to the Sabalan foothills. A new signal appears, distinct from the known visitor civilizations. It does not change the adopted, provisional, or deferred result; it opens a new story.

## Episode state contract
**Reads:** `CH4_ACCORD_STATUS`, `CH4_ACCORD_SIGNATORIES`, `CH4_INTERIM_SIGNATORIES`, `CH4_NETWORK_REVIEW_STATUS`, `CH4_RATIFICATION_DEFERRED`, `CH4_ASHEN_AUTHORITY_EVIDENCE`, `CH4_ASHEN_AUTHORITY_CORROBORATION`, `CH4_INDEPENDENT_AUTONOMY`, `CH4_IMPLEMENTATION_PHASE`, all four guarantee flags, `CH4_REMEDY_MECHANISM`; preserve every prior campaign flag.  
**Writes:** `CH4_ACCORD_ACTIVE` = true only if `CH4_ACCORD_STATUS = adopted`; `CH4_INTERIM_FRAMEWORK_ACTIVE` = true only if `provisional`; `CH4_FOUR_GUARANTEES_ACTIVE` = true only if `adopted`; `CH4_GUARANTEE_SCOPE` = `full | interim | none`; `CH4_PUBLIC_AUDIT_ACTIVE` = boolean; `CH4_CIVILIAN_REMEDY_ACTIVE` = boolean; `CH4_UNREVIEWED_DISCLOSURE_MONOPOLY` = `ended | reduced_not_ended`; `CH4_ASHEN_AUTHORITY_MODEL` = `distributed_three_role | pending`; `CH4_CONTROLLED_DISCLOSURE_PARTICIPATION_STATUS` = `monitored_participant | external`; `CH4_INDEPENDENT_CIVILIZATIONS` = `autonomous`; `CH4_NEW_SIGNAL` = `detected_unclassified | pending`; `CAMPAIGN_MAIN_CONFLICT` = `resolved | contained_pending_ratification`; `CAMPAIGN_CONTINUATION_HOOK` = `new_civilization_signal`. Preserve the adopted/provisional/deferred branch; never force all routes into the same full-Accord state.

**Branch mapping:** In `adopted`, activate the full Accord and all four guarantees. In `provisional`, activate only the interim framework and its explicitly listed protections. In `deferred`, set both Accord-active flags false, set `CH4_RATIFICATION_DEFERRED = true`, preserve only public audit and civilian remedies already authorized by earlier records, set the disclosure monopoly to `reduced_not_ended`, and set the campaign conflict to `contained_pending_ratification`. In adopted and provisional branches, the verified public audit and civilian remedy are active. Map `CH4_NETWORK_REVIEW_STATUS = accepted` to `monitored_participant`; map `declined` or `pending` to `external` until acceptance is verified.

## Scene S01 — "The First Audit" (5 min)
**Location:** Vespera Bay public archive.
The independent custodian publishes the first audit summary. If `CH4_ACCORD_STATUS = adopted`, it covers all four guarantees and the full access-review schedule. If `provisional`, it covers the interim protections only and lists the clauses still awaiting review. If `deferred`, it covers only the custodian functions already authorized before ratification and explicitly states that no Accord audit has begun. It confirms only the records and access logs within its reviewed scope.

**SERA:** The audit confirms custody and access logs. It does not certify every scientific interpretation.
**ELARA:** That distinction stays visible.
**MARA:** The public can inspect the summary and submit a correction request.
**REY:** Good. Accountability begins with what the audit actually checked.

**Interaction:** Review the audit's scope and select which statements are supported: registry integrity, access logging, and completion of the review. The player cannot mark the signal's origin as confirmed.

**The Three-Line Finding:** The player compares E39's three separate authorization references with E42's corroborated role labels. The records establish a distributed Ashen authority model: logistics/communications (Brannock's documented role), site operation (Malachar's Anchor role), and records custody (a rotating custodian office). No single supreme commander is supported by the evidence. Set CH4_ASHEN_AUTHORITY_MODEL to distributed_three_role only when both earlier evidence states are valid; otherwise leave it pending and use the certified summary recovery route.

**REY:** The mark was never one person's signature.
**ELARA:** Three separate authorities. Logistics, site operation, and records custody. None could authorize the whole chain alone.
**MARA:** Then we can close the hierarchy question without inventing a name.
**REY:** We can close what the records establish. We do not turn the missing identity of a person into a new mystery.

## Scene S02 — "The Four Guarantees in Practice" (6 min)
**Location:** Conference Center public chamber.
If adopted, all ten Presidents issue individual statements in the fixed order and confirm the full Phase One obligations. If provisional, all ten Presidents issue individual statements in the same order and confirm only the interim protections, outstanding clauses, review owners, and follow-up date. If ratification is deferred, there is no new formal Presidential meeting or pledge; the public display reproduces the ten previously recorded decisions in fixed order and identifies the next review session.

**Adopted/provisional branch dialogue only — fixed Presidential order:**
**PRESIDENT WARD:** The United States confirms reciprocal review and public reporting under the agreed safeguards.
**PRESIDENT VALE:** The United Kingdom confirms that every restriction will have an appeal route and a review date.
**PRESIDENT LAURENT:** France confirms the independence of scientific review and the right to publish qualified findings.
**PRESIDENT ADLER:** Germany confirms the standards registry, audit schedule, and correction process.
**PRESIDENT LIN:** China confirms originator consent and reciprocal safeguards.
**PRESIDENT MOROZOV:** Russia confirms that verification standards apply equally to every signatory.
**PRESIDENT RAO:** India confirms civilian service continuity and accessible public remedies.
**PRESIDENT SENDA:** Japan confirms the independent reproducibility program and the right to publish negative results.
**PRESIDENT COSTA:** Brazil confirms community participation and the right to challenge implementation.
**PRESIDENT MEHR:** Iran confirms that local researchers retain their rights and voice through their own consent-based participation.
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

**REY:** In the adopted branch, the unreviewed monopoly over the verified public record is ended under the full Accord. In the provisional branch, the monopoly is ended only within the interim instrument's defined scope; other restrictions remain pending review. In the deferred branch, independent public access has reduced the monopoly over verified records, but some restricted records remain contested.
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
A montage shows practical changes: a public complaint desk opens, researchers publish a corrected methods note, local residents attend a service-continuity meeting, and Mara posts an accessible audit summary. Juno returns to his repair work with new transparency requirements for civic contracts. Halden submits to an independent review of earlier decisions.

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
**LALEH (if deferred):** The Presidents did not ratify an instrument today. The independent archive and existing civilian safeguards remain, but the Accord is still open. This is a transcript note, not a new Presidential statement.
A new signal appears on a separate monitor. Its interval does not match the Green Engine, the Sabalan archive layer, or the known visitor records.

**KENJI (remote):** I checked the reference set. It does not match any of the catalogued patterns.
**ELARA (secure call):** Don't assign an origin.
**VAEL:** It is not from my community.
**AREL (message):** It is not ours.
**SIRANI (message):** We do not recognize it.
A final text record is created: `ORIGIN: UNKNOWN`, `CIVILIZATION: UNCLASSIFIED`, `STATUS: FIRST OBSERVATION`.

**REY:** We know how to begin this time. We ask, we verify, and we do not claim ownership of the answer.

The camera holds on the Sabalan foothills as the new signal repeats once. The image remains observational and calm; no threat is inferred. Cut to black.

**End card:** SIGNAL BENEATH — CHAPTER 4 COMPLETE.  
**Post-credit text:** "A new signal has been detected beyond the known visitor civilizations."


## Playable sequence — Accord Implementation Walk (7 min)

**Objective:** See the practical effect of the adopted Accord or provisional interim instrument in the city and at the Sabalan epilogue.  
**Player actions:** Visit the public audit desk, civilian complaint point, and one community-selected implementation milestone. Review the status of each guarantee and then return to the Sabalan research terrace through an explicit travel transition.  
**Choice:** Follow the public audit, community remedy, or independent research milestone first.  
**Recovery:** All three milestones remain accessible from the journal after the first visit.  
**Consequence:** The finale preserves the adopted/provisional/deferred branch, keeps visitor civilizations autonomous, and introduces the new signal without undoing the resolved main conflict.

## Final branch and continuity resolution
- The main conflict over secrecy monopoly and unaccountable control is resolved in adopted/provisional branches, or contained pending ratification in the deferred branch.
- If adopted: all four guarantees are active—non-coercion, verifiable exchange, civilian protection, and shared oversight.
- If provisional: interim non-coercion, civilian-protection, and independent-review measures are active; the remaining guarantees stay pending.
- All ten Presidents' decisions remain individually recorded. Their ratification status and implementation duties follow the adopted, provisional, or deferred branch.
- In adopted/provisional branches, the two concealed networks can no longer control disclosure outside the independent review framework; in deferred, their influence over the verified public record is reduced but the wider settlement remains pending. Their members choose monitored participation or external status as individuals, not as national blocs.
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

## Production-grade mission architecture — Research revision

### Player loop and playable contract
This episode is experienced through player verbs, not dialogue alone: orient in space, identify an objective, inspect or interact with evidence, make a bounded decision, observe a consequence, and receive a recoverable next step. Every scene states its gameplay purpose, entry state, exit state, and transition.

### Agency and state semantics
A choice is meaningful only when it changes information, a character's trust or mandate, the public record, optional access, later scene order, or persistent campaign state. Cosmetic choices are labelled presentation-only. Preserve uncertainty: testimony is attributed, a pattern is not a source identity, and procedural agreement is not scientific consensus.

### Production requirements
Every playable beat defines spatial objective, player action, feedback, completion condition, optional discovery, failure condition, recovery path, and accessibility alternative. Use a distinct gameplay verb; do not repeat a generic hearing-and-document loop. Dialogue scenes require character objectives, subtext, listening reactions, and a deliberate return to gameplay. Runtime includes all scenes and playable sequences.

### Continuity boundary
State writes match the campaign registry; previous chapter flags and character availability persist. Kenji remains remote-only. Formal national decisions are made only by Presidents; advisers provide technical support. No country, population, flag, or nationality is assigned to a positive or negative network. This is a design specification, not evidence of implementation.

### Episode-specific mission sequence — Accord implementation walk
The player visits the public audit desk, civilian remedy point, and one community-selected milestone before an explicit transition to the Sabalan foothills. The audit confirms only its stated scope; it cannot certify signal origin. The adopted/provisional/deferred state from E59 is preserved without reset. Juno's return to repair work uses masculine pronouns. The ten Presidents appear in fixed order when the adopted or provisional branch authorizes a formal statement sequence; the deferred branch shows the prior decision record, not a new meeting. The new signal is classified as unrecognized, not as a threat or confirmed civilization.


## Endgame mystery closure

The Anchor's immediate dam crisis is closed by the carried Chapter 1 branch. Brannock remains the logistics/communications manager and retains his exact custody/escape state. Malachar's documented role is site operation at the Anchor; no later capture, death, or location is invented. Seraphine is a distinct person from Malachar; her role follows the accepted/declined Anchor-transfer branch and no record places her in the Ashen authority model. Thalen's role is gatekeeper and custodian of the garden's history, not Ashen command. Dmitri remains rescued and uninjured. The only principal sequel mystery is the origin and identity of the newly detected signal.

## Production expansion
See [Chapter 4 Episode Production Expansion](../CHAPTER_04_EPISODE_PRODUCTION_EXPANSION.md) for the scene-by-scene player loop, choice consequences, failure recovery, character beats, and production handoffs for this episode.
