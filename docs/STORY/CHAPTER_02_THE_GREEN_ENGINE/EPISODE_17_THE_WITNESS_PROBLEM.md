# SIGNAL BENEATH
## CHAPTER 2: THE GREEN ENGINE
## EPISODE 17: "THE WITNESS PROBLEM"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 26–29 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Tasila Records Office; regional press room; public archive reading room; riverside interview space  
**Cast:** Rey Calder, Mara Voss, Elara Quinn, Dr. Imani Sayegh, Nessa Cole, Lila Moreno, Farid Nouri, editor Celia Ward, Kenji Ashford (remote support only), Juno Pike (remote call only)  
**Learning objective:** Evaluate witness testimony, corroboration, source protection, and the difference between a credible account and a verified conclusion.  
**Tone:** Investigative drama, newsroom pressure, ethical choices.  
**Continuity:** Follows Episode 16. The service data mismatch remains unresolved as an allocation question. The team's public statement may be measured, delayed, or withheld.

---

## Dramatic premise

Mara receives a message from a former records contractor who claims that an old set of Green Engine documents was deliberately omitted from a public archive. The source offers a meeting but demands anonymity and asks Mara to publish the allegation immediately. The documents may be important, but their provenance is uncertain. Meanwhile, a local witness says they saw an unfamiliar figure near a service corridor—an account that could be relevant, mistaken, or unrelated.

The episode places Rey between two competing forms of pressure: the demand to publish quickly and the responsibility not to expose a source or misidentify an ordinary person. The team must establish what can be checked before any claim is repeated.

**Player-facing objective:** Help Mara assess the source, document provenance, and witness account; choose a safe verification path; and decide what information can responsibly enter the public record.

## Episode state contract

### Reads
- `CH2_E16_PUBLIC_STATEMENT`: `measured | delayed | withheld`
- `CH2_E16_COMMUNITY_IMPACT_LOG`: `basic | consent_checked | corroborated`
- `CH2_E16_SERVICE_DATA_QUALITY`: `incomplete | mixed_periods | reconciled_public_summary`
- `CH2_E15_EVIDENCE_PACKET`: boolean
- Existing Chapter 1 trust and character flags; preserve all values.

### Writes
- `CH2_E17_SOURCE_STATUS`: `unverified | identity_checked | corroborated_records`
- `CH2_E17_WITNESS_CONSENT`: `anonymous | attributed | declined`
- `CH2_E17_PUBLICATION_DECISION`: `publish_limited | hold_for_verification | decline_claim`
- `CH2_E17_SOURCE_SAFETY`: `protected | at_risk`
- `CH2_E17_ARCHIVE_LEAD`: boolean

### Downstream consumers
Episode 18 uses the archive lead only as a documentary logistics trail. No branch proves a conspiracy or identifies the unfamiliar figure as extraterrestrial.

---

## Scene S01 — "The Message"
**Location:** Tasila Records Office  
**Duration:** 4 minutes  
**Objective:** Review the source's initial claim without accepting it as fact.

**Camera and sound:** A quiet office after hours. A printer cycles in the background. Mara reads a message on a separate, offline review screen.

**Dialogue**

**MARA:** Someone contacted the newsroom. They say a records contractor handled an older Green Engine archive and that part of it never entered the public register.

**REY:** Do they name the records?

**MARA:** They describe a folder series and a transfer date. They want anonymity. They also want us to publish tonight.

**ELARA:** A specific description gives us something to check. It doesn't establish that the source had access or that the omission was deliberate.

**REY:** What do they want from us besides publication?

**MARA:** They want the original records returned to them. That's not something we can promise.

**ELARA:** We can verify public catalogue entries and document metadata. We should not accept or circulate private material with no provenance.

**MARA:** Agreed. I won't ask you to identify the source. I need help checking the claim.

**Player interaction:** Inspect the source message and tag:
- Specific, checkable details.
- Claims about motive.
- Requests that could compromise source safety.
- Materials not yet supplied.

**Choice A — Ask for a catalogue reference only.**
- Limits the request to information that can be checked publicly.
- Source status remains unverified.

**Choice B — Ask for a redacted inventory description.**
- Permits a safer description of the alleged documents.
- Adds a verification path, but no original files are accepted.

**Choice C — Decline the meeting until an editor approves a protocol.**
- Slows the investigation.
- Protects the newsroom's process and source safety.

**Transition:** Mara takes the proposed verification steps to her editor, Celia Ward.

---

## Scene S02 — "The Editor's Line"
**Location:** Regional press room  
**Duration:** 5 minutes  
**Objective:** Establish a verification and source-protection plan.

**Dialogue**

**CELIA:** I will not publish an accusation because someone says they have proof. What can we verify independently?

**MARA:** A catalogue series, a transfer date, and possibly a gap between the public index and the retention schedule.

**CELIA:** Good. We can check those without publishing a name. We do not promise anonymity we cannot technically or legally protect, and we do not collect more personal information than needed.

**REY:** Can the source meet in a public place with an editor present?

**CELIA:** Only after the source understands the limits and agrees. No covert recording. No pressure.

**ELARA:** And if the documents are authentic, they may still be incomplete or misinterpreted.

**CELIA:** Then the story says what they establish and what they don't.

**Player interaction:** Assemble a source protocol:
1. Confirm the source's claimed role through an independent, non-invasive record.
2. Request a public catalogue reference or redacted inventory.
3. Avoid collecting unrelated personal data.
4. Keep the source's identity separate from the public evidence packet.
5. Make no promise of absolute confidentiality.

If the player omits the limits of confidentiality, Celia explains that ethical protection requires honest boundaries.

**Transition:** The team checks the public archive index.

---

## Scene S03 — "The Missing Number"
**Location:** Public archive reading room  
**Duration:** 5 minutes  
**Objective:** Compare catalogue entries and retention records.

**Gameplay:** A searchable paper-and-screen catalogue. The player matches a folder series to its transfer record, then compares the public index with the published retention schedule.

**Dialogue**

**ELARA:** This series is listed. The next number is not.

**REY:** Does that prove a folder was removed?

**ELARA:** No. It could be unused, withheld under a lawful restriction, transferred under another reference, or simply misindexed.

**MARA:** The source said the folder existed.

**KENJI (radio):** I compared the public catalogue snapshots you sent. The index changed between two published versions. I can confirm the difference, not the reason.

**REY:** Preserve both versions and the dates. Don't label it a deletion.

**ARCHIVE CLERK:** The retention schedule has a review code for restricted records. I can explain the public process, but I can't open protected material for you.

**MARA:** That's enough to request a formal catalogue clarification.

**Player interaction:** Classify the evidence:
- Public index versions: **documented**.
- Source's claim of direct handling: **attributed**.
- Reason for the catalogue gap: **unknown**.
- Deliberate suppression: **unconfirmed**.

**Transition:** Mara receives permission to speak with the local witness who contacted the newsroom.

---

## Scene S04 — "A Face, Not an Answer"
**Location:** Riverside interview space  
**Duration:** 4–5 minutes  
**Objective:** Record a witness account without identifying a person from uncertain details.

**Dialogue**

**WITNESS:** I saw someone near the service corridor. They weren't wearing the utility uniform. I thought they were watching the gate.

**MARA:** When was this?

**WITNESS:** Late afternoon. I didn't check the time.

**REY:** How far away were you?

**WITNESS:** Across the road. There were vehicles passing.

**ELARA:** Did the person speak to you or touch anything?

**WITNESS:** No. I just saw them standing there.

**MARA:** Would you like your account to be anonymous, attributed, or not used?

**WITNESS:** Anonymous. I don't want people coming to my door.

**REY:** We won't try to identify the person from this description. It is an observation, not proof of what they were doing.

**Player interaction:** Choose the witness record:
- Anonymous, consented summary.
- Attributed account with explicit permission.
- Exclude the account.

A second optional prompt asks whether the witness wants to review the wording. If yes, the player shows a neutral summary for correction.

**Evidence note:** The account is **attributed** to a consenting witness but remains uncorroborated. It must not be used to identify or accuse any individual.

**Transition:** Mara receives a response to the archive clarification request.

---

## Scene S05 — "The Right to Wait"
**Location:** Regional press room  
**Duration:** 4 minutes  
**Objective:** Decide what can responsibly be published.

The archive office confirms that the two public catalogue versions differ and that a formal review is pending. It does not confirm removal, suppression, or the source's role.

**CELIA:** We have a verified catalogue difference. We do not have a verified explanation.

**MARA:** The source wants us to say the records were hidden.

**REY:** We can't say that.

**ELARA:** The witness account doesn't change the archive evidence. Keep the two matters separate.

**MARA:** Then the story is smaller than the source wanted.

**CELIA:** Smaller and defensible. We can publish the catalogue discrepancy, the review request, and the limits. We do not publish the witness description if it risks turning an ordinary person into a suspect.

**Player choice:**

**A. Publish a limited, source-checked report.**
- Reports the public catalogue difference and pending clarification.
- Does not identify the source or repeat the unverified allegation.
- Sets `CH2_E17_PUBLICATION_DECISION = publish_limited`.

**B. Hold publication until the formal review.**
- Protects against premature interpretation.
- Sets decision = `hold_for_verification`.

**C. Decline the allegation and publish no story about it.**
- The newsroom records the reason internally.
- Sets decision = `decline_claim`.

In every path, the source's identity remains outside the public evidence packet. If the player selected an unsafe protocol earlier, Celia corrects it before publication; no branch authorizes doxxing or intimidation.

**Transition:** Kenji sends a final note about the public transfer index.

---

## Scene S06 — "A Route on the Ledger"
**Location:** Tasila Records Office, exterior  
**Duration:** 2–3 minutes  
**Objective:** Close the episode with a traceable logistics lead.

**KENJI (radio):** The public transfer index lists a later shipment to a coastal terminal. The reference is incomplete, but the receiving office is named.

**ELARA:** That gives us a records request, not permission to enter a freight site.

**MARA:** And not proof the shipment contained anything unusual.

**REY:** We follow the paperwork first. If the record is wrong, we correct it.

**MARA:** The public report is ready if we chose to publish. If we held it, the review date is in the newsroom calendar.

**REY:** Either way, we don't turn a missing number into a monster.

**Closing image:** A freight ledger page is placed beside the catalogue comparison. A destination code points toward a coastal transfer corridor. The camera holds on the code, then cuts to black.

**End card:** EPISODE 17 COMPLETE.

---

## Branch and continuity notes

- The source's claim is never automatically validated.
- The archive gap is a documented catalogue discrepancy; the cause remains unknown until later evidence.
- The witness account is not a basis for identifying or pursuing a person.
- Mara retains editorial independence. Rey advises but does not control publication.
- If Episode 16's public statement was delayed or withheld, Mara notes that the newsroom has not yet reported on the service-data issue.
- The Episode 18 lead is a public logistics reference. It is not authorization to access private freight areas.
- Kenji remains remote-only. Juno remains remote-only.
- No hacking, covert recording, unlawful entry, or source intimidation occurs.

## Production and accessibility notes

- Source-protocol choices use plain-language explanations and do not rely on hidden legal jargon.
- Catalogue comparison supports keyboard, controller, and touch input.
- The witness scene avoids face-recognition mechanics or suspect selection.
- Anonymity status is visibly attached to every testimony record.
- This is a narrative design document, not an implemented or playable feature.

## Research notes for production

Verify newsroom source-protection practices, public archive catalogue processes, and evidence provenance using authoritative journalism and archival guidance. The fictional source protocol must not be presented as legal advice.

## Research-aligned mission review

**Primary player verbs:** assess testimony, corroborate a claim, and define a safe publication scope. The incoming message, editor discussion, missing number, face in the crowd, right-to-wait choice, and route ledger should each advance the evidence chain.

**Agency and ethics:** the player may publish a verified narrow claim, delay pending corroboration, or withhold the source's identity while publishing the public-interest finding. Consent and source-safety states must travel with every quotation. No choice should reveal private contact details or turn an allegation into a confirmed conclusion.

**Narrative consequence:** Mara's editorial decision changes public trust and the next source route. The source's right to wait must be respected even if it delays the investigation.

**Recovery:** a missing source detail can be corroborated from public records; if not, it remains explicitly unresolved. Kenji stays remote-only.
