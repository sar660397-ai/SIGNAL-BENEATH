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
**Writes:** `CH4_OPEN_EXCHANGE_NETWORK_STATUS` = `confirmed_private_network`; `CH4_CONTROLLED_DISCLOSURE_NETWORK_STATUS` = `confirmed_private_network`; `CH4_NETWORK_MEMBERSHIP_DISCLOSURE` = `concealed | individual_verified`; `CH4_NATIONAL_ATTRIBUTION` = `prohibited`; `CH4_OPEN_EXCHANGE_VISITOR_CONTACT` = `peaceful_distinct_civilization`; `CH4_CONTROLLED_DISCLOSURE_VISITOR_CONTACT` = `distinct_visitor_civilization_with_staged_disclosure_mandate`; `CH4_INDEPENDENT_VISITOR_STATUS` = `independent_observer | declined`; `CH4_FACTION_REVEAL` = `partial`. Preserve all prior state.  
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

## Production-grade mission architecture — Research revision

### Player loop and playable contract
This episode is experienced through player verbs, not dialogue alone: orient in space, identify an objective, inspect or interact with evidence, make a bounded decision, observe a consequence, and receive a recoverable next step. Every scene states its gameplay purpose, entry state, exit state, and transition.

### Agency and state semantics
A choice is meaningful only when it changes information, a character's trust or mandate, the public record, optional access, later scene order, or persistent campaign state. Cosmetic choices are labelled presentation-only. Preserve uncertainty: testimony is attributed, a pattern is not a source identity, and procedural agreement is not scientific consensus.

### Production requirements
Every playable beat defines spatial objective, player action, feedback, completion condition, optional discovery, failure condition, recovery path, and accessibility alternative. Use a distinct gameplay verb; do not repeat a generic hearing-and-document loop. Dialogue scenes require character objectives, subtext, listening reactions, and a deliberate return to gameplay. Runtime includes all scenes and playable sequences.

### Continuity boundary
State writes match the campaign registry; previous chapter flags and character availability persist. Kenji remains remote-only. Formal national decisions are made only by Presidents; advisers provide technical support. No country, population, flag, or nationality is assigned to a positive or negative network. This is a design specification, not evidence of implementation.

### Episode-specific mission sequence — Anonymized table reconstruction
Two consented meeting summaries are reconstructed in separate rooms. The player classifies policy statements under consent, independent review, staged disclosure, civilian protection, and centralized authority. Internal dissent is retained for both networks. A draft label that infers a country from accent, flag, office, or geography must be removed. Sirani's status is independent observer, not absent or aligned. Individual membership remains concealed.


## Canonical category boundary

The Open-Exchange Network and Controlled-Disclosure Network are human policy networks. Arel's and Keth's visitor-civilization relationships are separately recorded contact relationships. A visitor civilization may communicate with a network without becoming a member, being controlled by it, or representing a country. Sirani remains independent unless Sirani's own community explicitly consents to a specific relationship. No nationality, country, flag, office, accent, or location may be used to infer membership.

## Production expansion
See [Chapter 4 Episode Production Expansion](../CHAPTER_04_EPISODE_PRODUCTION_EXPANSION.md) for the scene-by-scene player loop, choice consequences, failure recovery, character beats, and production handoffs for this episode.
