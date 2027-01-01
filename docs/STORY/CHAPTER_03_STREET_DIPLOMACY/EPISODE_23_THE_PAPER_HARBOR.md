# SIGNAL BENEATH
## CHAPTER 3: STREET DIPLOMACY
## EPISODE 23: "THE PAPER HARBOR"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 26–29 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Vespera Bay municipal records hall; harbor property office; public ferry concourse; Juno's workshop  
**Cast:** Rey Calder, Juno Pike, Mara Voss, Elara Quinn, Sera Holt, Niko Bell, records archivist Imani Vale, Kenji Ashford (remote support only)  
**Learning objective:** Understand the difference between ownership, lease, operational responsibility, and contractor access; assess documentary chains without assuming that proximity proves coordination.  
**Tone:** Civic mystery, procedural discovery, grounded character drama.  
**Continuity:** Follows Episode 22. The corrected harbor service map points the team toward public procurement and property records.

---

## Dramatic premise

The team examines a series of public harbor property records after the map correction reveals that a small service building changed operational responsibility several times. The paperwork appears tangled because different documents describe ownership, maintenance, access, and temporary use. A contractor name repeats, but the records do not establish that the same people controlled every site.

Rey and Mara must reconstruct the public chain without turning a clerical pattern into an accusation. Juno recognizes an old repair depot on the map and explains its ordinary history. A missing attachment delays the conclusion, forcing the team to request a corrected public record rather than fill the gap with speculation.

**Player-facing objective:** Reconstruct the public record chain, identify what each document actually proves, and request clarification for the missing attachment.

## Episode state contract

### Reads
- `CH3_E22_MAP_RECONCILIATION`: `unresolved | municipal_boundary_confirmed | shared_gap_identified`
- `CH3_E22_JUNO_AGENCY`: `public_adviser | private_records_withheld | declined`
- `CH3_E22_WORKER_TESTIMONY`: existing value
- `CH3_E21_CONTACT_PROTOCOL`: existing value
- All Chapter 1–2 values; preserve.

### Writes
- `CH3_E23_PROPERTY_CHAIN`: `partial | documented_chain | unresolved_gap`
- `CH3_E23_CONTRACTOR_OVERLAP`: `same_vendor_multiple_jobs | distinct_entities | unclear`
- `CH3_E23_MISSING_ATTACHMENT`: boolean
- `CH3_E23_PUBLIC_CLARIFICATION_REQUEST`: boolean
- `CH3_E23_JUNO_DEPOT_MEMORY`: `shared | withheld | not_applicable`

### Downstream consumers
Episode 24 uses the property chain to locate a public planning hearing and determine which records can be cited. The missing attachment remains unresolved until an authorized office supplies it.

---

## Scene S01 — "The Index"
**Location:** Municipal records hall  
**Duration:** 4 minutes  
**Objective:** Find the public records relevant to the old service building.

**Dialogue**

**IMANI:** The index lists a property transfer, a maintenance agreement, and a temporary-use permit. Those are three separate records.

**MARA:** The same contractor appears in two of them.

**IMANI:** A contractor can work under more than one agreement. That doesn't make the agreements identical.

**REY:** Can we see the public copies?

**IMANI:** Yes. Personal information is redacted. The index also notes one attachment is unavailable pending digitization.

**ELARA:** Then we should mark that gap immediately.

**JUNO:** I know the building. It used to be a neighborhood repair depot. It wasn't a mysterious facility.

**REY:** Let's keep the history and the paperwork separate.

**Player interaction:** Select records by document purpose:
- Deed / title record: ownership.
- Maintenance agreement: assigned upkeep.
- Temporary-use permit: limited authorized use.
- Contractor invoice: work billed under a specific agreement.

Correct classifications unlock the next scene.

**Transition:** Imani provides a public reference number for the property office.

---

## Scene S02 — "Four Different Rights"
**Location:** Harbor property office  
**Duration:** 5 minutes  
**Objective:** Separate ownership from access and maintenance.

**Dialogue**

**PROPERTY CLERK:** The city owns the structure. A regional department maintains the exterior. The contractor had a time-limited service agreement. The permit allowed a community group to use one room on certain days.

**REY:** So the contractor didn't own the building.

**PROPERTY CLERK:** Correct.

**MARA:** Did the contractor control who entered?

**PROPERTY CLERK:** Not under the agreement shown here. Access was handled by the municipal custodian.

**ELARA:** That distinction matters. A service provider is not automatically the site authority.

**JUNO:** The old depot hosted repair workshops. I helped with a public tool-reuse day there years ago.

**REY:** Do you want that included?

**JUNO:** Only as general local history. Don't identify people who attended.

**Player interaction:** Match each entity to its documented role. A deliberately misleading summary card says "contractor controlled the site"; the player rejects it because the permit and access log identify the municipal custodian.

**Evidence classification:** City ownership and separate maintenance responsibilities are documented. The contractor's authority is limited to the agreement's stated scope.

**Transition:** The team checks the public ferry concourse for an archived notice about the community-use permit.

---

## Scene S03 — "The Old Notice"
**Location:** Public ferry concourse  
**Duration:** 4 minutes  
**Objective:** Find a dated public notice that explains the building's former use.

**Dialogue**

**NIKO:** The noticeboard archive has the old community schedule. The building hosted repair workshops and a local materials exchange.

**MARA:** That explains why Juno recognized it.

**JUNO:** It was a useful place. People brought broken household items and learned how to repair them. It wasn't a cover for anything.

**REY:** Did the program end when the permit expired?

**NIKO:** The public notice says the program moved to a different building. The old room was closed for renovation.

**ELARA:** The timeline is consistent with the permit ending. We still need the missing attachment to understand the later maintenance transfer.

**Player interaction:** Place three dated notices in chronological order and connect each to its stated venue. The player must not infer that the later contractor agreement began on the same day as the community program's closure.

**Transition:** Mara spots an inconsistency between a public summary and the index.

---

## Scene S04 — "The Missing Page"
**Location:** Records hall public terminal  
**Duration:** 5 minutes  
**Objective:** Determine whether the missing attachment can be responsibly inferred.

**Dialogue**

**MARA:** The summary says the maintenance transfer followed a site inspection. The index doesn't include the inspection attachment.

**REY:** Could we infer the date from the invoice?

**ELARA:** No. An invoice proves that a charge was submitted, not that the inspection happened on that date.

**IMANI:** I can submit a digitization request. The archive team will either locate the attachment or mark it formally missing.

**JUNO:** Better to wait than pretend we know.

**Player choice:**
- Request the missing attachment and pause the timeline conclusion.
- Publish a limited timeline with the gap clearly marked.
- Close the inquiry without making a claim about the missing inspection.

Each option preserves the evidence gap. A choice to publish cannot omit the caveat.

**Transition:** Imani issues a request receipt and an expected public response window.

---

## Scene S05 — "A Contractor Is a Contractor"
**Location:** Juno's workshop  
**Duration:** 4 minutes  
**Objective:** Review the repeated vendor name without overclaiming.

**Dialogue**

**MARA:** The vendor name appears on two separate agreements.

**JUNO:** Did the legal entity number match?

**ELARA:** One record includes it; the other uses a shortened trading name. We can't conclude they're the same legal entity yet.

**REY:** Then the status is unclear.

**MARA:** That makes a less dramatic headline.

**REY:** It makes an accurate one.

**JUNO:** Good. People who work here shouldn't become villains because a database repeats a name.

**Player interaction:** Compare vendor identifiers. The correct outcome is "possible overlap; identity not established." The game explains that trading names and legal entities are not interchangeable.

**Transition:** Kenji sends a message that the public record request has been acknowledged.

---

## Scene S06 — "A Record of the Gap"
**Location:** Harbor overlook, sunset  
**Duration:** 3 minutes  
**Objective:** Close the episode and set up the public planning hearing.

**Dialogue**

**KENJI (radio):** The archive request is logged. No attachment has been released yet.

**MARA:** So the paper trail is partly clear and partly missing.

**ELARA:** That's a valid result. We know what the records say, and we know what they don't say.

**JUNO:** The city has a planning hearing next week about the old depot district. If the boundary changes are on the agenda, the missing record may matter.

**REY:** We'll attend as observers and use the public process.

**MARA:** No accusations?

**REY:** Questions with sources.

**End card:** EPISODE 23 COMPLETE.

---

## Branch and continuity notes

- No branch equates contractor work with property ownership or unrestricted access.
- Juno may share general public history but never private customer or attendee records.
- The missing attachment remains a real uncertainty unless a later episode resolves it through an authorized release.
- The repeated vendor name is not proof of a single coordinated organization.
- Vael is not involved in this records inquiry.
- Kenji remains remote-only.

## Production and accessibility notes

- Document cards must show source, date, issuing authority, and redaction status.
- Use clear labels for ownership, maintenance, permit, and access.
- All record comparisons must work with keyboard, controller, and touch.
- This is a narrative design script, not an implemented records-management system.

## Research notes for production

Review property, lease, public procurement, and records-retention terminology with a jurisdiction-appropriate legal or municipal records consultant. Vespera Bay agencies and documents are fictional.

## Research-aligned mission review

**Primary player verbs:** reconstruct a property chain, compare documentary rights, and request a missing record. The index, four rights, old notice, missing page, contractor interview, and public gap record should form a clear archive-to-location investigation.

**Evidence discipline:** ownership, lease, operational responsibility, and contractor access are separate relationships. Proximity or overlapping dates do not prove coordination. The player must be able to state exactly what the records establish and what remains unknown.

**Agency:** choose a narrow clarification request or a broader public-record request with additional privacy review. Both retain the missing-page gap and carry a follow-up obligation into E24.

**Recovery:** a certified index can preserve progress if the original attachment is unavailable; it must not be treated as the missing page itself.
