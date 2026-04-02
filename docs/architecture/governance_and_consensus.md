# Governance, Debate, and Consensus

Governance defines how disagreements between agents are surfaced,
evaluated, and resolved in a controlled and auditable manner.

Consensus is not required for correctness.
Safety always has priority over agreement.

## Debate Agents

Debate Agents are responsible for challenging assumptions and outputs
of other agents.

They are adversarial by design.

### Debate Rules

1. Debate agents must attempt to disprove proposals.
2. Debate agents do not produce final outputs.
3. Debate agents surface risks, contradictions, and uncertainties.
4. Debate agents operate on immutable inputs.

Debate increases scrutiny, not authority.

## Voting Agents

Voting Agents resolve disagreements when multiple valid options exist.

### Voting Rules

1. Votes are weighted by agent confidence.
2. Votes are collected deterministically.
3. Ties result in abstention.
4. Voting never overrides safety rejections.

### Allowed Voting Strategies

- Weighted Majority Vote
- Confidence-Threshold Filtering
- Pareto-Dominance Elimination

Forbidden:
- Randomized voting
- Heuristic tie-breaking
- Time-based shortcuts

## Consensus Semantics

Consensus means all required agents have produced
compatible outputs within safety constraints.

Consensus does NOT mean:
- Unanimous agreement
- Majority preference
- Maximum confidence

Lack of consensus results in abstention, not guessing.

## Governance of Self-Evolution

Self-evolution proposals require:

1. Proposal Agent submission
2. Debate by independent agents
3. Risk scoring
4. Voting-based recommendation
5. Safety Agent validation
6. Policy approval

A positive vote does not guarantee approval.

## Failure and Manipulation Resistance

1. Repeated agent agreement is not trusted blindly.
2. Correlated agents are discounted.
3. Sudden confidence shifts trigger review.
4. Governance escalation occurs on anomalies.

The system assumes agents can be wrong or biased.

## Forbidden Governance Behaviors

- Auto-approving self-evolution
- Ignoring minority dissent
- Overriding safety for performance
- Applying majority rule blindly
- Silent failure of governance stages
