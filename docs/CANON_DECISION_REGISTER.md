# SIGNAL BENEATH — Canon Decision Register

**Revision:** 1.0  
**Purpose:** Record cross-document contradictions that require a deliberate story-owner decision. Do not silently rewrite one established story branch to fit another.

## 1. Blocking canon question: Sahara and Vespera Bay

### Evidence in current project documents

- The root Game Design baseline defines a four-chapter campaign set in the coastal city of Vespera Bay:
  1. The Leak
  2. The Disclosure
  3. Street Diplomacy
  4. The Accord
- The same baseline identifies Rey Calder, Vael, Director Halden, Mara Voss, and Juno Pike as the central cast.
- The production roadmap and First Vertical Slice are built around the Harbor in Vespera Bay.
- The completed ten-episode story folder is titled Chapter 1: Sahara, is set in Tasila, and ends by naming Chapter 2: The Green Engine.
- The Sahara continuity master carries a different supporting cast and its own persistent state, including Elara, Viktor, Dmitri, Kenji, Brannock, Seraphine, Thalen, and Malachar.

These documents do not currently establish whether Tasila/Sahara and Vespera Bay belong to one continuous geography, separate campaigns, or a prologue-to-main-campaign structure.

### Non-destructive temporary rule

Until the story owner decides:
- Keep the Sahara episode scripts and the Vespera Bay game-design baseline intact as separate authored story packages.
- Do not merge their locations, factions, cast lists, chapter numbers, or persistent flags.
- Do not write a new episode that assumes the two story packages are already connected.
- Technical systems may be designed to support both packages, but no cross-package story relationship is implied.

### Decision required before the next scenario is drafted

Choose one canonical relationship:

- **Option A — Sahara is the prologue:** Chapter 1: Sahara occurs before the four Vespera Bay chapters. The existing four-chapter arc becomes the main campaign after the prologue. This requires renumbering/reframing the existing chapter headings and defining how Rey moves from Tasila to Vespera Bay.
- **Option B — Sahara replaces the earlier Chapter 1 plan:** The four-chapter Vespera Bay outline is superseded and must be rewritten around the Sahara/Tasila continuity. Vespera Bay may become a later destination only if explicitly authored.
- **Option C — Separate campaigns under one franchise:** Sahara and Vespera Bay are distinct campaigns within SIGNAL BENEATH. They must have separate chronology, state namespaces, and story indexes until a deliberate crossover is written.

**Recommended for minimum disruption:** Option A only if the intended protagonist and chronology genuinely connect the two settings. Otherwise Option C is safer. No option is applied automatically.

## 2. Platform scope reconciliation

The project descriptor, README, Game Design, Technical Architecture, and Production Roadmap consistently name Windows PC and Android as current target platforms. Some Chapter 1 episode headers additionally list iOS. The canonical current target is therefore:
- Windows PC
- Android

iOS is not part of the current project target and must not be promised in episode headers, store plans, or production estimates unless the project owner later approves a separate platform scope and engineering review.

## 3. Production-status rule

- C++ source foundations and design documents exist.
- A written design or schema does not mean the feature is implemented, integrated, playable, or verified.
- No performance, build, store, certification, or QA claim may be made without corresponding evidence.
- Premium/console-inspired quality is a target direction, not a claim of parity with a released AAA title.

## 4. Change control

Any decision that changes campaign relationship, protagonist, chapter numbering, location geography, character identity, or persistent-state meaning must update:
1. Game Design baseline.
2. Relevant story scripts.
3. Character Bible and location bible.
4. Continuity Master and state-consumption contract.
5. Production Roadmap and README links.
6. Save migration notes if a persistent state changes.
