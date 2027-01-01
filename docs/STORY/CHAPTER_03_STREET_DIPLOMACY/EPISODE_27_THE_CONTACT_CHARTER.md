# SIGNAL BENEATH
## CHAPTER 3: STREET DIPLOMACY
## EPISODE 27: "THE CONTACT CHARTER"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 27–30 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Vespera Bay civic conference center; public plaza; municipal archive room; harbor promenade  
**Cast:** Rey Calder, Vael, Juno Pike, Mara Voss, Elara Quinn, Dr. Amara Sen, Sera Holt, civic committee members, Kenji Ashford (remote support only)  
**Learning objective:** Understand the role of charters, consent, transparency, independent oversight, and appeal mechanisms in governing high-impact cooperation.  
**Tone:** Political and civic drama without partisan caricature; constructive disagreement.  
**Continuity:** Follows Episode 26. A neutral observer has documented the meeting, with clear limits and disclosed interests.

---

## Dramatic premise

A civic committee convenes to draft a voluntary contact charter. The charter must protect human communities and visitor communities without giving any single government, corporation, or individual exclusive control. Some committee members want strict secrecy until all risks are known; others argue that secrecy creates an unaccountable monopoly. Vael insists that the charter cannot bind non-consenting visitor groups.

Rey must help the committee separate minimum safeguards from unresolved policy questions. The charter becomes a provisional framework, not a world treaty. Its importance lies in making future cooperation reviewable and reversible.

**Player-facing objective:** Negotiate a provisional contact charter that protects consent, records, civilian safety, and independent oversight.

## Episode state contract

### Reads
- `CH3_E26_OBSERVER`: existing value
- `CH3_E26_CONFLICT_DISCLOSURE`: existing value
- `CH3_E26_OBSERVATION_SCOPE`: existing value
- `CH3_E21_CONTACT_PROTOCOL`: existing value
- All earlier values; preserve.

### Writes
- `CH3_E27_CHARTER_STATUS`: `provisional_adopted | returned_for_revision | deferred`
- `CH3_E27_CORE_GUARANTEES`: array of selected guarantees
- `CH3_E27_OVERSIGHT_MODEL`: `independent_panel | civic_review_only | unresolved`
- `CH3_E27_NONCONSENT_RULE`: boolean
- `CH3_E27_PUBLIC_SUMMARY`: boolean
- `CH3_E27_VAEL_PARTICIPATION`: `observer_only | signatory_for_authorized_group | deferred`

### Downstream consumers
Episode 28 tests the charter when a new group requests contact under different conditions. The charter's provisional status and guarantees affect how the team responds.

---

## Scene S01 — "The Room Is Bigger"
**Location:** Civic conference center  
**Duration:** 4 minutes  
**Objective:** Establish who has standing to participate.

**Dialogue**

**CHAIR:** This committee can recommend a local framework. It cannot speak for every city, nation, or visitor community.

**MARA:** Then why call it a contact charter?

**ELARA:** Because it sets rules for this process, not universal law.

**DR. SEN:** My observation report is available. It confirms the meeting and records the limits of what I could verify.

**VAEL:** I am authorized to speak for a defined group. I do not represent every visitor.

**JUNO:** Then put that in the first paragraph.

**REY:** And no one gets ownership of the signal or the records just because they arrived first.

**Player interaction:** Assign each participant's role: civic authority, observer, journalist, community representative, human contact lead, authorized visitor representative. The player must not assign Vael authority over unrelated groups.

**Transition:** The chair presents the first charter draft.

---

## Scene S02 — "The Five Guarantees"
**Location:** Conference center, drafting table  
**Duration:** 5 minutes  
**Objective:** Select minimum safeguards.

The five proposed guarantees are:
1. **Consent:** no community is contacted or represented without a legitimate basis and an opportunity to refuse.
2. **Civilian protection:** no exchange may intentionally place uninvolved civilians at risk.
3. **Transparency:** decisions, funding, and conflicts of interest are recorded, subject to narrow privacy protections.
4. **Independent oversight:** evidence and commitments can be reviewed by people outside the negotiating parties.
5. **Reversibility:** cooperation can be paused if safeguards are breached.

**Dialogue**

**COMMITTEE MEMBER:** If we publish everything, we may expose vulnerable communities.

**MARA:** Transparency doesn't mean publishing private identities.

**ELARA:** We can publish decisions and oversight findings while protecting personal and community information.

**VAEL:** Consent must include the right not to join.

**JUNO:** And the right to leave without punishment.

**REY:** Put both in.

**Player interaction:** Select the five guarantees and match each to a practical example. The strongest outcome includes all five. If one is omitted, the committee records the omission and the charter returns for revision.

**Transition:** A committee member asks who controls the evidence archive.

---

## Scene S03 — "Who Keeps the Record?"
**Location:** Municipal archive room  
**Duration:** 4 minutes  
**Objective:** Design a distributed, reviewable record system.

**Dialogue**

**IMANI:** The city can preserve a local copy, but it should not be the only custodian.

**DR. SEN:** Independent copies reduce the risk that one office can quietly rewrite the record.

**ELARA:** We also need access controls. Public does not mean every personal detail is open.

**VAEL:** Some visitor records cannot be shared without the consent of their origin communities.

**REY:** Then the archive needs public summaries, protected source records, and a log of every access decision.

**Player interaction:** Choose a record model:
- One central office (rejected as too concentrated).
- Distributed copies with independent audit and tiered access (preferred).
- Private custody by a single contact (rejected as unaccountable).

**Transition:** The committee returns to debate oversight.

---

## Scene S04 — "The Right to Challenge"
**Location:** Conference center  
**Duration:** 5 minutes  
**Objective:** Give affected parties a way to appeal.

**Dialogue**

**JUNO:** Who can challenge a decision if a community says it never consented?

**CHAIR:** The draft has no appeal route yet.

**MARA:** Then the charter isn't finished.

**DR. SEN:** An independent panel could review process compliance, publish reasons, and recommend suspension.

**VAEL:** It must not claim authority over a community that never joined.

**ELARA:** Agreed. It can review whether the signatories followed the charter, not command non-signatories.

**Player choice:**
- Independent panel with public findings and protected identities.
- Civic review only, with a future independent panel clause.
- Return the draft for more work.

The choice affects charter status and future credibility.

**Transition:** Vael is asked whether the authorized group will sign.

---

## Scene S05 — "A Limited Signature"
**Location:** Conference center, side table  
**Duration:** 4 minutes  
**Objective:** Define what Vael can sign.

**VAEL:** I can sign for the group that authorized me. I cannot sign for those who did not.

**REY:** The document will name that limit.

**MARA:** The public might interpret the signature as universal agreement.

**DR. SEN:** Then the public summary must state exactly whose participation it represents.

**Player interaction:** Select the signature description:
- "Authorized representative of one participating visitor group."
- "Representative of all visitors" (invalid; Vael cannot authorize it).
- "Participation deferred pending mandate review."

**Transition:** The chair calls the provisional vote.

---

## Scene S06 — "A Charter, Not a Crown"
**Location:** Public plaza outside the conference center  
**Duration:** 4 minutes  
**Objective:** Close the episode and foreshadow competing interpretations.

**Dialogue**

**CHAIR:** The provisional charter is adopted for participating parties, subject to independent review and later amendment.

**JUNO:** It doesn't solve every problem.

**REY:** It makes it harder to hide who made the decision.

**MARA:** And easier to challenge it.

**VAEL:** A charter is not a crown. It does not make its signatories rulers of those outside it.

As the group leaves, a sealed invitation is delivered to the committee. It requests a separate meeting about "security exceptions" and "temporary information control." No sender is named.

**ELARA:** We don't know who sent it.

**REY:** Then we don't assign a motive yet.

**End card:** EPISODE 27 COMPLETE.

---

## Branch and continuity notes

- The charter governs only participating signatories.
- Vael's mandate is explicitly limited to the group that authorized the envoy.
- Non-consenting visitor groups retain autonomy and are not bound.
- If the charter is returned for revision, Episode 28 begins with an interim protocol rather than pretending adoption occurred.
- The invitation is an unexplained document, not proof of an opposing faction.
- Kenji remains remote-only.

## Production and accessibility notes

- Charter clauses are summarized in plain language and can be reviewed at any time.
- Player choices show their governance consequences.
- No single choice turns the committee into a world government.
- The archive interface displays access logs and privacy tiers.
- This is a narrative design script, not a real-world legal instrument.

## Research notes for production

Review public governance, consent, independent oversight, privacy, and treaty-drafting concepts with legal and ethics consultants. The charter is fictional and should not be presented as actual international law.

## Research-aligned mission review

**Primary player verbs:** negotiate charter clauses, assign oversight, and test an appeal route. The room, five guarantees, record custodian, challenge process, limited signature, and closing charter should each be a distinct interaction.

**Agency:** the player chooses which clauses are complete, which require revision, and whether a participant signs a limited charter or remains outside it. A signature is not consent to every future contact or disclosure.

**Character and world:** the civic committee must include different priorities and internal disagreement. Vael's mandate is separate from human institutions; no one may sign on his behalf. The public plaza and archive should make the charter's public-facing nature tangible.

**Continuity:** a provisional or unsigned charter must remain provisional or unsigned in later state. Do not upgrade it through a scene transition.
