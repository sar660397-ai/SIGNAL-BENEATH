# SIGNAL BENEATH
## CHAPTER 2: THE GREEN ENGINE
## EPISODE 16: "THE COST OF GREEN"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 25–29 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Riverside settlements; community service desk; public utility records room; elevated observation path; regional coordination office  
**Cast:** Rey Calder, Elara Quinn, Mara Voss, Dr. Imani Sayegh, Lila Moreno, Farid Nouri, local utility coordinator Nessa Cole, Kenji Ashford (remote support only), Juno Pike (remote call only)  
**Learning objective:** Read energy-allocation and service-restoration data responsibly; distinguish measured demand, available capacity, priority rules, and reported outages.  
**Tone:** Human-scale investigative drama, practical choices, restrained unease.  
**Continuity:** Directly follows Episode 15. The recovery consortium's offer remains conditional, deferred, or rejected according to the player's choice. Communities still need reliable services regardless of the negotiation outcome.

---

## Dramatic premise

Two settlements receive sharply different estimates for the restoration of essential services. A public dashboard appears to show that one community is being favored, but its figures mix different reporting periods and measure different things. Residents suspect that the Green Engine network is influencing allocation. The evidence does not yet support that conclusion.

Rey and the team must listen to residents, understand the public records, and help the utility coordinator explain what is known, what is missing, and what must be reviewed. The episode's central conflict is not a puzzle with a hidden villain: it is the real harm caused when incomplete information is presented as certainty.

**Player-facing objective:** Compare service reports, identify mismatched measures, document the lived impact of service interruptions, and produce a fair public summary that does not overstate what the evidence proves.

## Episode state contract

### Reads
- `CH2_E15_RECOVERY_RESPONSE`: `negotiate | defer | reject_exclusive_terms`
- `CH2_E15_DATA_ACCESS_SCOPE`: `public_records_only | consent_limited | unresolved`
- `CH2_E15_COMMUNITY_TRUST`: integer 0–3
- `CH2_E15_EVIDENCE_PACKET`: boolean
- `CH2_E12_SEED_ARCHIVE_CONSENT`: `granted | limited | withheld`
- Chapter 1 state values, including team trust and character availability; preserve all existing values.

### Writes
- `CH2_E16_SERVICE_DATA_QUALITY`: `incomplete | mixed_periods | reconciled_public_summary`
- `CH2_E16_COMMUNITY_IMPACT_LOG`: `basic | consent_checked | corroborated`
- `CH2_E16_PUBLIC_STATEMENT`: `measured | delayed | withheld`
- `CH2_E16_UTILITY_COOPERATION`: `strained | working | strong`
- `CH2_E16_SIGNAL_LINK_STATUS`: `unproven`

### Downstream consumers
Episode 17 reads the public statement and impact log when Mara assesses whether there is enough evidence for a report. Episode 18 may use the service corridor as a documentary lead, but no branch establishes a proven link between the Green Engine and unequal service allocation.

---

## Scene S01 — "Two Numbers"
**Location:** Community service desk  
**Duration:** 4 minutes  
**Objective:** Hear the dispute over different restoration estimates.

**Camera and sound:** Open on two printed notices side by side. One says "service recovery: 82%"; the other says "service recovery: 46%." The camera widens to show different dates and different categories in the footnotes.

**Dialogue**

**LILA:** The northern settlement says they're almost back to normal. Our notice says we're less than halfway there. People want to know why.

**FARID:** The notices were posted on the same day. That's what everyone sees.

**NESSA:** They were generated on the same day. They do not use the same reporting window. One is counting restored service points. The other is reporting household availability over a rolling period.

**REY:** So the numbers look comparable, but they answer different questions.

**NESSA:** Exactly. That does not mean the service difference is imaginary. It means the notices cannot explain it by themselves.

**MARA:** Has anyone published the definitions beside the figures?

**NESSA:** Not prominently enough. That's on us.

**ELARA:** We should not turn a reporting failure into an accusation before we understand the allocation records.

**FARID:** And we should not use a reporting failure as an excuse to ignore the people still waiting.

**REY:** Both points belong in the record.

**Player interaction:** Inspect the two notices and identify:
- Reporting period.
- Unit measured.
- Whether the figure is measured or estimated.
- Date of last update.

If the player selects a wrong field, Nessa explains the definition and allows another attempt.

**Transition:** The group travels to the public utility records room with Nessa's authorization.

---

## Scene S02 — "What the Dashboard Counts"
**Location:** Public utility records room  
**Duration:** 5 minutes  
**Objective:** Reconcile the meaning of the available public data.

**Environment:** A public-facing records terminal displays static exports and a printed glossary. No restricted controls are accessible.

**Dialogue**

**NESSA:** This table counts service points that have passed the local restoration check. It does not tell you how many hours each household received.

**ELARA:** This second table estimates availability by district. It uses a rolling seven-day window.

**REY:** Can we compare them?

**NESSA:** Not as if they were the same measure. We can put them beside each other if we label them correctly.

**MARA:** What about priority categories?

**NESSA:** Clinics, water service, and emergency communications have priority under the published continuity policy. Residential schedules depend on verified capacity and local repair status.

**FARID:** Who checks whether the policy is being applied fairly?

**NESSA:** The regional review office. But the latest public report is delayed.

**KENJI (radio):** I can help organize the public exports you provide. I can't see the utility's private systems, and I won't infer missing values.

**REY:** Good. We only use what the office has authorized us to review.

**Gameplay:** The player drags five labels onto the correct columns:
1. Demand estimate.
2. Available capacity.
3. Restored service points.
4. Household availability.
5. Reporting date.

Then the player flags two invalid comparisons. The interface shows why comparing unlike measures can create a false impression of a trend.

**Elara's hint:** "Ask what was counted, over what period, and for whom."

**Evidence result:** The dashboard's mismatch is **documented**. A deliberate allocation bias is **not established**.

**Transition:** Nessa agrees to a supervised visit to two public service points.

---

## Scene S03 — "The Hours People Live"
**Location:** Riverside settlements and public observation path  
**Duration:** 5 minutes  
**Objective:** Record service impacts with resident consent.

**Environment:** The route is an ordinary accessible public path. The team does not enter private homes without invitation. Utility staff remain responsible for all service equipment.

**Dialogue — first settlement**

**RESIDENT A:** We have power for most of the evening now. The notice says our area is restored, but it doesn't tell you how many interruptions we had last week.

**MARA:** May I record your account for the community impact log?

**RESIDENT A:** You can write it down. Don't use my name.

**REY:** We'll mark it anonymous and show you the summary before it is shared.

**Dialogue — second settlement**

**RESIDENT B:** The clinic transport schedule is still unreliable. The dashboard doesn't count the time people spend waiting for a ride.

**LILA:** That's what I want the report to say. A service can be technically available and still not be reachable.

**DR. SAYEGH:** We should distinguish infrastructure availability from practical access. Both matter, but they are not the same measure.

**FARID:** And don't make it sound as if one settlement is taking something away from the other.

**REY:** We won't. We need to understand the allocation rules and the lived impact without inventing a competition between neighbors.

**Player interaction:** Gather three consent-labelled observations:
- Interruption frequency as described by a resident.
- Access to essential services.
- Difference between published status and practical experience.

The player must choose whether each account is anonymous, attributed with permission, or excluded. Excluded accounts are not used in the final report.

**Optional dialogue if Episode 15 community trust is low:**

**FARID:** Last time, people heard promises and saw paperwork. Why should they give you another account?

**REY:** You don't have to. We can use the public records and leave your words out. If you do speak, you'll see how the account is represented before it goes anywhere.

If the player respects this boundary, trust can improve.

**Transition:** Elara asks Nessa to explain the public review process at the regional coordination office.

---

## Scene S04 — "The Allocation Rule"
**Location:** Regional coordination office, public briefing area  
**Duration:** 5 minutes  
**Objective:** Examine the published priority framework without operating infrastructure.

**Dialogue**

**NESSA:** The policy sets priority categories, but local restoration still depends on confirmed repairs, available capacity, and safety clearance.

**ELARA:** Can you show how exceptions are recorded?

**NESSA:** The public register lists approved exceptions and review dates. Some entries are delayed because the review office has not completed its reconciliation.

**MARA:** Then the public can see the policy, but not yet every decision made under it.

**NESSA:** Correct. I can provide the published register and a date for the next public update. I cannot disclose personal household records.

**REY:** We don't need private household details to ask whether the policy is being followed.

**FARID:** We need an answer about our service, not another chart.

**NESSA:** I can submit a district-level review request. It will not promise a particular result, but it creates a traceable response.

**Player choice — What should the team request?**

**A. A district-level allocation review.**
- Requests a review of whether the published priority rules were applied consistently.
- Sets utility cooperation to `working`.
- Does not claim wrongdoing.

**B. A public data glossary and corrected dashboard.**
- Focuses on making the reporting periods and measures clear.
- Sets service data quality toward `reconciled_public_summary`.
- Residents receive clearer information, but individual allocation questions remain open.

**C. Both requests, with a public response date.**
- Combines the review request and corrected reporting.
- If the player has documented community consent, cooperation becomes `strong`.
- Nessa warns that the combined process may take longer.

**NESSA:** I can commit to a response date for the public update. I cannot promise what the review will find.

**REY:** That's enough. A date we can hold you to is better than an answer no one can verify.

**Transition:** Mara asks whether she can quote the team's findings.

---

## Scene S05 — "The Sentence That Holds"
**Location:** Community service desk, late afternoon  
**Duration:** 4 minutes  
**Objective:** Prepare a statement that distinguishes known facts from unresolved questions.

**Dialogue**

**MARA:** I have room for one paragraph in tomorrow's community bulletin. What can we say with confidence?

**ELARA:** The two dashboard figures measure different things and use different reporting periods.

**NESSA:** The public priority policy exists. A district-level review has been requested, but its outcome is not available yet.

**FARID:** And the service interruptions are real to the people experiencing them.

**MARA:** The accounts are real testimony. They don't prove why the interruptions happened.

**REY:** Say both. The public deserves the impact and the limits of what we know.

**Player choice — Select the public statement:**

**A. Measured statement.**
"The published restoration figures use different measures and reporting periods and should not be compared directly. Residents have reported continuing interruptions and access difficulties. A district-level review and clearer public reporting have been requested. The cause of the differences has not yet been established."
- Sets `CH2_E16_PUBLIC_STATEMENT = measured`.
- Best evidence standard.

**B. Delay publication until the review returns.**
- Sets statement = `delayed`.
- Reduces immediate risk of overstatement but leaves residents without a public correction today.

**C. Withhold the statement and publish only the service request number.**
- Sets statement = `withheld`.
- Protects the team's limited evidence but gives less context to the community.

**MARA:** I can work with that. I won't turn uncertainty into a headline.

**JUNO (phone):** At the harbor, people keep asking whether the same allocation pattern reaches the coast. I can compare public repair notices, but I don't have the full picture.

**REY:** Don't guess. Keep the notices, and we'll follow the records when we have a route.

---

## Scene S06 — "Unproven"
**Location:** Elevated public observation path, sunset  
**Duration:** 2–3 minutes  
**Objective:** Close the episode and point toward the human cost behind the infrastructure trail.

**Dialogue**

**ELARA:** We found a reporting problem, a delayed review, and real service interruptions. We did not find proof that the signal controls allocation.

**REY:** But the people living with the interruptions shouldn't have to wait for a cosmic explanation before anyone takes them seriously.

**MARA:** That's the story. The system is complicated. The consequences aren't abstract.

**KENJI (radio):** The public record request has a reference number. I'll keep the document index ready from here.

**REY:** Stay on the line, Kenji. We'll need your eyes on the records, not your feet on the road.

**KENJI:** Copy that.

A distant maintenance light blinks. This time, it does not repeat the 62 Hz rhythm. The sound design lets the audience wonder whether the resemblance in Episode 15 was coincidence.

**ELARA:** We keep the signal in a separate evidence file. No connection until we can demonstrate one.

**REY:** Agreed.

**Closing image:** Mara folds the corrected dashboard glossary and places it beside the residents' service request number. The two documents are equally important.

**End card:** EPISODE 16 COMPLETE.

---

## Branch and continuity notes

- Episode 16 never proves that the Green Engine causes unequal service allocation.
- The consortium outcome from Episode 15 affects whether the team has a conditional research channel, but does not change residents' entitlement to public services.
- The community impact log records consent status and anonymity. No private household data is collected.
- The public statement is carefully worded. If delayed or withheld, Episode 17 must acknowledge that the team has not yet made a public claim.
- The utility coordinator is neither a villain nor an unquestioned authority. She is accountable for the records she can provide and candid about limits.
- Kenji remains remote-only. Juno remains remote-only in this episode.
- No player-controlled repair, switching, grid manipulation, or infrastructure operation occurs.

## Production and accessibility notes

- Present dashboard figures with text definitions, units, and reporting dates.
- Support screen-reader labels and scalable text.
- Never communicate data quality through color alone.
- All consent prompts must be explicit and reversible before publication.
- The observation path is accessible and remains within public areas; no dangerous terrain traversal is required.
- The episode's emotional stakes come from service reliability and trust, not disaster spectacle.

## Research notes for production

Before final production, verify the educational explanations of demand, capacity, availability, service restoration metrics, and public utility reporting against authoritative energy-system and public-sector sources. All numerical dashboard values in this episode are fictional examples and must be labelled as such in any production-facing UI.

## Research-aligned mission review

**Primary player verbs:** compare service data, inspect a public dashboard, and negotiate a fair allocation rule. The two-number comparison, dashboard, community impact route, allocation model, and final statement should alternate data reasoning with human-scale exploration.

**Agency:** the player chooses which service indicator to prioritize in the public explanation and whether to publish a qualified mismatch now or after a second record review. Do not imply that one metric alone captures lived impact. Keep measured demand, available capacity, priority policy, and reported outage as separate concepts.

**Character and world:** Lila, Farid, Nessa, and community delegates must have distinct needs and knowledge. Their experience should challenge the dashboard rather than serve as decorative testimony.

**Recovery:** if the player misses one settlement record, a public service summary preserves the main investigation with lower confidence. The consortium's terms from E15 remain unchanged unless a documented clause is explicitly amended.
