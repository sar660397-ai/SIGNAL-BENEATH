# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 46: "THE UNLISTED ROOM"

**Runtime:** 27–30 minutes | **Platforms:** Windows PC and Android  
**Locations:** Vespera Bay civic district; public records annex; undisclosed venue exterior (not entered)  
**Cast:** Rey, Juno, Mara, Elara, Sera, Halden, Kenji (remote only), Vael (brief)  
**Learning objective:** Distinguish a verified document from an inference about its author, purpose, or participants.

## Premise
The two redacted meeting references from Episode 45 are traced to separate administrative channels. The team confirms that two private meetings are being scheduled, but cannot identify participants or affiliations. A public venue register shows that one room was reserved by an intermediary and another through a separate civic trust. Rey refuses to enter either venue or expose the people involved. The team builds a lawful verification plan.

## State contract
**Reads:** `CH4_UNLISTED_INVITATION`, `CH4_TECHNICAL_CHANNEL`, `CH4_SUMMIT_OUTCOME`.  
**Writes:** `CH4_PRIVATE_CHANNELS` = `two_verified | one_verified | unresolved`; `CH4_MEETING_IDENTITIES` = `concealed`; `CH4_VENUE_LINKS` = `separate`; `CH4_INVESTIGATION_METHOD` = `lawful_records`. Preserve prior state.  
**Downstream:** Episode 47 investigates the peaceful research exchange without revealing the other meeting's membership.

## S01 — "Two References" (5 min)
**SERA:** These are two different booking records. Their custodians are separate.
**MARA:** Does that mean two groups?
**ELARA:** It means two administrative channels. We should not jump further.
**REY:** Verify the records, not the people.

## S02 — "The Civic Trust" (5 min)
The team checks public registration and confirms the trust exists. Its trustees' private details are not accessed.
**JUNO:** We can confirm the legal entity without turning its staff into suspects.
**Interaction:** Select public registration, filing dates, and published remit; reject personal-data searches.

## S03 — "A Venue, Not a Plot" (4 min)
A room reservation is confirmed at a neutral civic property. No one enters or surveils it.
**MARA:** The reservation is real. The purpose is not known.
**REY:** That's our line.

## S04 — "Vael's Warning" (4 min)
**VAEL:** Separate channels do not necessarily mean separate species or rival plans.
**REY:** We won't infer that.
**VAEL:** Nor should you assume my people are invited to either.
**Interaction:** Add uncertainty labels to the evidence board.

## S05 — "The Verification Plan" (5 min)
The team agrees to verify only public invitations, consented statements, and later signed records.
**ELARA:** No trespass, no device access, no tracking.
**MARA:** And no publication of identities without consent.
**Interaction:** Assemble the lawful plan.

## S06 — "The First Trail" (4 min)
A civilian research contact confirms that a limited exchange may take place at a fictional lodge in the Sabalan foothills.
**REY:** We verify that invitation separately.
**End card:** EPISODE 46 COMPLETE.


## Playable sequence — Invitation Provenance Puzzle (5–6 min)

**Objective:** Verify that two private invitations came through separate, legitimate handoff channels.  
**Player actions:** Compare the neutral custodian's receipt, the public invitation reference, and the separate venue confirmation. Match document fingerprints and timestamps without entering either private venue.  
**Choice:** Confirm both channels, confirm only one, or leave both unresolved.  
**Recovery:** If a match is wrong, the original receipt remains available for a second comparison.  
**Consequence:** The player establishes the number of verified channels while keeping meeting identities and venue details concealed.

## Continuity
- Two private channels are confirmed; participants remain unknown.
- The team does not enter or surveil undisclosed venues.
- No faction identity is disclosed.
- Kenji remains remote-only.

## Production notes
Tension comes from documentary uncertainty, not stealth mechanics. Narrative design only.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Any evidence comparison, document review, invitation trail, signal observation, or policy matrix must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.
