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

## Production-grade mission architecture — Research revision

### Player loop and playable contract
This episode is experienced through player verbs, not dialogue alone: orient in space, identify an objective, inspect or interact with evidence, make a bounded decision, observe a consequence, and receive a recoverable next step. Every scene must state its gameplay purpose, entry state, exit state, and transition.

### Agency and state semantics
A choice is meaningful only when it changes information, a character's trust or mandate, the public record, optional access, later scene order, or persistent campaign state. Cosmetic choices are labelled presentation-only. Preserve uncertainty: testimony is attributed, a pattern is not a source identity, and procedural agreement is not scientific consensus. Never silently upgrade an unresolved claim.

### Production requirements
Every playable beat defines spatial objective, player action, feedback, completion condition, optional discovery, failure condition, recovery path, and accessibility alternative. Use a distinct gameplay verb; do not repeat a generic hearing-and-document loop. Dialogue scenes require character objectives, subtext, listening reactions, and a deliberate return to gameplay. Runtime includes all scenes and playable sequences.

### Continuity boundary
State writes match the campaign registry; previous chapter flags and character availability persist. Kenji remains remote-only. Formal national decisions are made only by Presidents; advisers provide technical support. No country, population, flag, or nationality is assigned to a positive or negative network. This is a design specification, not evidence of implementation.

### Episode-specific mission sequence — Harbor protocol walk
The player follows public viewing points and verifies each arrival after it occurs. For every President, compare flag, nameplate, and arrival record; never use color alone. A broadcast graphic contains one documented mismatch. The player chooses immediate transparent correction or an independent second review. Every leader has a unique arrival route, receiving arrangement, camera composition, pause, and English line. The ten Presidents remain in fixed order, Iran tenth. The player does not control escorts or private security.

## Production expansion
See [Chapter 4 Episode Production Expansion](../CHAPTER_04_EPISODE_PRODUCTION_EXPANSION.md) for the scene-by-scene player loop, choice consequences, failure recovery, character beats, and production handoffs for this episode.
