# SIGNAL BENEATH — Chapter 4 Mystery Payoff Register

**Status:** Canonical narrative closure plan for the end of Chapter 4.  
**Purpose:** Close the campaign's established character and institutional questions without inventing unsupported deaths, captures, or identities. The only principal sequel mystery is the origin and identity of the newly detected signal.

## 1. Evidence-backed resolutions

| Subject | Established evidence | Chapter 4 payoff | Canonical boundary |
|---|---|---|---|
| Anchor | E10 identifies the Anchor as a Sirani machine named by Brannock; Malachar operates it during the dam crisis. E10 defines the branch-specific shutdown, containment, and Seraphine-transfer outcomes. | E60 preserves the exact E10 Anchor state and confirms that the immediate dam crisis is no longer an active campaign threat. | The Anchor's complete original purpose and the wider signal network's origin are not explained by this payoff. They are not the principal sequel hook. |
| Ashen hierarchy | Brannock is the logistics/communications manager, not the ultimate leader. Malachar is directly shown operating the Anchor. The three-line mark recurs across the campaign. | E39 and E42 reveal three independently authorized record streams: logistics/communications, site operation, and records custody. E60 confirms a distributed three-role authority model; no single supreme commander is supported by the evidence. | The records-custody function is a rotating office, not a hidden individual to be hunted. This resolves the hierarchy question without naming a country or population. |
| Hesketh Brannock | Chapter 1 distinguishes BRANNOCK_CAPTURED from BRANNOCK_ESCAPED. His role is logistics/communications only. | E60 repeats the saved custody/escape state and closes his current operational role as a logistics manager within the documented three-role model. | Do not invent a capture, escape, death, or location. If the carried state says escaped and not captured, his current whereabouts remain unverified but are not promoted as the sequel cliffhanger. |
| Malachar | E10 shows Malachar operating the Anchor and describing its immediate use. He is not established as Ashen's ultimate leader. | E60 identifies his documented function as site-operation authority within the distributed model. The Anchor operation is no longer active under the E10 outcome. | No death, arrest, redemption, or later location is invented. His status is not the principal sequel hook. |
| Seraphine | E10 presents Seraphine and Malachar as distinct individuals in the same chamber. Seraphine offers a branch-dependent Anchor transfer. | E60 reads the exact Anchor branch: transfer completed only on the accepted Seraphine path; otherwise transfer was declined and the E10 containment outcome remains authoritative. | Seraphine is not the third Ashen authority and is not identified as the Ashen leader. Do not merge her identity with Malachar or infer an unrecorded affiliation. |
| Thalen | E11–E12 establish Thalen as gatekeeper and custodian of the fictional garden's history, associated with the Sirani legacy. | E60 closes his campaign role as gatekeeper/custodian; the garden's stewardship is not treated as a command post in the Ashen hierarchy. | Thalen's testimony does not establish the origin of the new signal or represent all visitor civilizations. |
| Dmitri Kane | E10 guarantees Dmitri is rescued alive and uninjured at the Chapter 1 handoff. | E60 preserves the rescue state; no later branch retroactively changes it. | Do not add an injury or disappearance to create artificial drama. |
| Visitor civilizations | Vael, Sirani, Arel, and Keth have separate mandates and consent boundaries. | E60 confirms that they remain distinct, autonomous communities; none is a national representative or automatic member of a human network. | No visitor civilization is absorbed into a human policy network or the Accord by implication. |
| New signal | E60 records a pattern that does not match the known visitor reference set. | The signal is logged as a first observation with unknown origin and unclassified civilization. | This is the only principal sequel mystery. It is not labelled a threat or confirmed civilization. |

## 2. Three-role Ashen authority reveal

The three-line symbol is reinterpreted as a mark of distributed authorization, not the signature of one supreme leader.

| Authority stream | Evidence owner | What the stream can authorize | What it cannot authorize |
|---|---|---|---|
| Logistics and communications | Brannock | Documented movement coordination and communications administration | Anchor activation or independent records custody |
| Site operation | Malachar | The site-level operation documented at the Anchor | Global network policy or all Ashen activity |
| Records custody | Rotating custodian office | Preservation, version control, and release/custody of records under the network's own rules | Logistics execution or site operation |

The three streams require separate authorization records. No single stream has unilateral authority over all three. The rotating custodian is an institutional function; no hidden individual identity is required for the reveal. This is a new fictional canon clarification introduced by the Chapter 4 paper-design revision, not a claim that it was already present in earlier episode text.

## 3. Required evidence placement

- **E39:** discover three separate authorization references in the preserved version history. At this stage, the role mapping is incomplete.
- **E42:** corroborate the separate streams through the contract/approval provenance trail. Brannock's documented signature is limited to logistics/communications; Malachar's site-operation reference is tied to the Anchor record; the third stream is a rotating records-custody function.
- **E60:** verify all three records together and set the Ashen authority model to distributed_three_role only if both earlier evidence states are present and corroborated.

If either evidence stage is missing in a save, the reveal remains pending and the game must not assert the distributed model as confirmed. A certified public summary provides a recovery route so optional document inspection does not block the main story.

## 4. Final narrative closure rules

1. The immediate Anchor/dam conflict is closed according to the carried Chapter 1 state.
2. Ashen's authority model is resolved as distributed across three roles, not a single supreme commander.
3. Brannock, Malachar, Seraphine, and Thalen receive distinct, evidence-bounded status updates.
4. Dmitri remains rescued and uninjured.
5. Sirani remains independent; Vael, Arel, and Keth speak only for their own authorized communities.
6. The two Chapter 4 human policy networks remain distinct from Ashen and from visitor civilizations.
7. The ten Presidents remain the only national representatives in formal summit decisions.
8. No country or population is classified as a positive or negative faction.
9. No unverified death, capture, betrayal, alliance, or identity is invented.
10. Only the new signal's origin and identity are used as the principal sequel hook.

## 5. Production and state dependencies

Required state keys:
- CH4_ASHEN_AUTHORITY_EVIDENCE
- CH4_ASHEN_AUTHORITY_CORROBORATION
- CH4_ASHEN_AUTHORITY_MODEL

The exact types, defaults, readers, and migration rules are defined in CHAPTER_04_STATE_SCHEMA.md. This register is paper canon only; it does not claim that the state logic or related gameplay is implemented.
