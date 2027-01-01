# SIGNAL BENEATH
## CHAPTER 3: STREET DIPLOMACY
## EPISODE 28: "THE SECURITY EXCEPTION"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 27–30 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Vespera Bay civic conference center; public records gallery; municipal ethics office; waterfront transit plaza  
**Cast:** Rey Calder, Vael, Juno Pike, Mara Voss, Elara Quinn, Dr. Amara Sen, Sera Holt, ethics officer Pavel Rook, Kenji Ashford (remote support only)  
**Learning objective:** Evaluate emergency exceptions, proportionality, time limits, independent authorization, and post-event review.  
**Tone:** Suspenseful institutional drama; no simplistic heroes or villains.  
**Continuity:** Follows Episode 27. A provisional charter exists or is pending revision. An anonymous invitation proposes security exceptions and temporary information control.

---

## Dramatic premise

The committee traces the anonymous invitation to a legitimate civic mailbox, but cannot identify its author. A municipal ethics officer explains that limited confidentiality may sometimes protect people, but vague emergency powers can become permanent secrecy. The team must assess a proposed clause that would allow information to be withheld during a claimed security concern.

Vael warns that disclosure can expose non-consenting communities, while Mara argues that "security" cannot become a blank cheque. The group designs a narrow exception: specific harm, minimum necessary restriction, independent authorization, a short expiry, and a public review record. The sender remains unknown.

**Player-facing objective:** Evaluate a proposed security exception and create safeguards that prevent temporary confidentiality from becoming unchecked control.

## Episode state contract

### Reads
- `CH3_E27_CHARTER_STATUS`: existing value
- `CH3_E27_CORE_GUARANTEES`: existing values
- `CH3_E27_OVERSIGHT_MODEL`: existing value
- `CH3_E27_NONCONSENT_RULE`: boolean
- All earlier values; preserve.

### Writes
- `CH3_E28_EXCEPTION_RULE`: `narrow_time_limited | broad_unreviewed | rejected`
- `CH3_E28_INDEPENDENT_AUTHORIZATION`: boolean
- `CH3_E28_PUBLIC_REVIEW_LOG`: boolean
- `CH3_E28_INVITATION_SOURCE`: `unidentified_civic_mailbox`
- `CH3_E28_TEAM_UNITY`: integer 0–3

### Downstream consumers
Episode 29 uses the exception rule when an external party asks the team to suppress a witness statement. The invitation's author remains unidentified unless evidence later establishes identity.

---

## Scene S01 — "The Mailbox"
**Location:** Civic conference center records gallery  
**Duration:** 4 minutes  
**Objective:** Establish what the invitation's metadata does and does not reveal.

**Dialogue**

**SERA:** The invitation came through a civic mailbox used for public submissions. The sender field is masked by the system.

**MARA:** Can the office identify the author?

**SERA:** Not from the public record. A formal review could examine the access log, but there is no current basis to accuse anyone.

**REY:** Then we record the source as unidentified.

**ELARA:** And we don't treat the language as proof of an organized faction.

**JUNO:** Good. I don't want a mystery letter turning everyone in this building into a suspect.

**Player interaction:** Sort the available metadata into "known," "not known," and "not inferable." The author and motive remain unknown.

**Transition:** The team meets ethics officer Pavel Rook.

---

## Scene S02 — "The Exception"
**Location:** Municipal ethics office  
**Duration:** 5 minutes  
**Objective:** Understand when limited confidentiality may be justified.

**PAVEL:** A narrow confidentiality measure can protect a person from a specific, credible harm. It cannot be used simply because a decision is embarrassing.

**MARA:** Who decides what counts as harm?

**PAVEL:** The authority named in the charter, with independent review. The decision must state the reason, scope, and expiry.

**VAEL:** Some information can expose a community that has not consented to contact.

**ELARA:** Then the restriction should protect the identity, not conceal the existence of oversight.

**REY:** We need a public record that an exception was used, even if the protected details remain private.

**Player interaction:** Evaluate three proposed cases:
- Protect a non-consenting community's identity from public release.
- Hide a missed deadline because it is embarrassing.
- Temporarily withhold a specific location when disclosure creates a documented immediate risk.

Only the first and third may qualify, subject to authorization and review. The second is rejected.

**Transition:** Pavel presents a draft clause.

---

## Scene S03 — "The Clock"
**Location:** Ethics office conference table  
**Duration:** 4 minutes  
**Objective:** Set expiry and renewal conditions.

**Dialogue**

**PAVEL:** The draft says a restriction lasts until the authority decides it is no longer needed.

**MARA:** That's not a deadline.

**DR. SEN:** Use a short fixed review interval. Renewal must require fresh reasons.

**JUNO:** And someone outside the office must be able to say no.

**VAEL:** The protected community should be consulted when safe and possible.

**REY:** Put in a maximum duration, independent authorization, and a public renewal log.

**Player interaction:** Assemble the clause:
- Specific harm must be identified.
- Restriction must be the minimum necessary.
- Independent authorization is required.
- A fixed expiry is mandatory.
- Renewal requires fresh evidence.
- A public log records that a review occurred.
- Affected parties may challenge the decision.

**Transition:** The committee debates whether the clause should apply to all records.

---

## Scene S04 — "The Blank Cheque"
**Location:** Civic conference center  
**Duration:** 5 minutes  
**Objective:** Reject overbroad secrecy language.

**Dialogue**

**COMMITTEE MEMBER:** If we keep the language broad, we can act quickly.

**MARA:** You can also hide almost anything.

**PAVEL:** Speed is not a substitute for authority. The clause needs defined triggers.

**ELARA:** A technical claim should not be enough by itself. There must be a specific risk and a reviewable reason.

**VAEL:** Nor should a government be able to publish another community's identity in the name of transparency.

**REY:** The rule must protect people and preserve accountability at the same time.

**Player choice:**
- Adopt the narrow, time-limited exception.
- Reject all exceptions and accept that some privacy protections may be impossible.
- Adopt a broad unreviewed exception.

The broad option creates an explicit charter failure state and triggers later corrective pressure; it does not become the story's unquestioned norm.

**Transition:** Dr. Sen asks for the decision to be recorded with dissenting views.

---

## Scene S05 — "The Dissent"
**Location:** Public records gallery  
**Duration:** 4 minutes  
**Objective:** Preserve disagreement in the official record.

**Dialogue**

**DR. SEN:** A reviewable process must record dissent. Otherwise the public sees only the final decision and cannot understand what was challenged.

**MARA:** We should include the arguments, not private identities.

**JUNO:** And no one should be punished for raising a concern in good faith.

**PAVEL:** The minutes can include the dissent and the response.

**REY:** Do it.

**Player interaction:** Choose whether to publish a plain-language summary of the exception rule and its dissenting opinion. The preferred path includes both while protecting private details.

**Transition:** The committee receives no further message from the anonymous sender.

---

## Scene S06 — "Temporary"
**Location:** Waterfront transit plaza, night  
**Duration:** 3 minutes  
**Objective:** Close the episode and set up the witness-protection dilemma.

**Dialogue**

**MARA:** We still don't know who sent the invitation.

**REY:** And we won't pretend we do.

**ELARA:** We do know what the clause now allows and what it forbids.

**VAEL:** Temporary measures are often remembered by those who benefit from them. The people who bear their cost remember longer.

A message arrives from a community liaison: a witness to an unusual event wants to speak, but asks that their identity not be released.

**JUNO:** Then the rule gets its first real test.

**End card:** EPISODE 28 COMPLETE.

---

## Branch and continuity notes

- The invitation source remains an unidentified civic mailbox.
- No faction identity or motive is inferred from the invitation.
- A narrow exception requires specific harm, minimum scope, independent authorization, expiry, and review.
- A broad exception is recorded as a governance weakness, not endorsed.
- Vael's consent boundaries remain intact.
- Kenji remains remote-only.

## Production and accessibility notes

- The exception clause is presented in plain language.
- Expiry and renewal are visible as timeline fields.
- Dissent is preserved in a readable transcript.
- No sensitive witness identity is displayed.
- This is a narrative design script, not a legal or security procedure.

## Research notes for production

Review privacy, emergency governance, proportionality, and independent oversight concepts with legal and ethics consultants. All institutions and events are fictional.

## Research-aligned mission review

**Primary player verbs:** evaluate an exception request, test proportionality, and set review limits. The mailbox, proposed exception, clock, blank-cheque clause, dissent, and temporary decision should form an institutional investigation.

**Agency:** compare scope, necessity, duration, independent authorization, appeal, public logging, and post-event review. The player may approve a narrow temporary exception, reject it, or defer pending independent authorization. No option grants unlimited secrecy.

**Safety and production boundary:** this episode concerns governance and accountability only. Do not include practical security vulnerabilities, operational procedures, or ways to bypass access controls.

**Recovery:** a missing authorizing record leaves the request pending; it does not permit an assumed approval. Preserve the right to challenge the exception after it expires.
