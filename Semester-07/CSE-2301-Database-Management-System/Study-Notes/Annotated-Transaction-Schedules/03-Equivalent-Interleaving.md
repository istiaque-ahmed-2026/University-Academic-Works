# An equivalent interleaved schedule

Source: Schedule DBMS P3.png (SHA-256 prefix c864e3357930). Original slide authors: Abraham Silberschatz, Henry F. Korth and S. Sudarshan, Database System Concepts, 7th edition; handwritten annotation author not independently verified. No slide text, image or original worked schedule copied.

## Inspected source observations

The annotations show an interleaving in which updates to the first balance preserve the fixed-then-proportional order and updates to the second balance also preserve that order. Its final allocation agrees with the first serial example.

## Independent study / analysis

Independent example: with X=120 and Y=80, transaction F transfers 20 and transaction P transfers 20% of X. F updates X to 100; P reads that value, computes 20 and updates X to 80. F then updates Y to 100; P subsequently reads Y and updates it to 120. Both finish with X+Y=200. Conflicting accesses to each balance occur in F-before-P order, so this illustrative sequence is conflict equivalent to that serial order. This is an abstract schedule, not a tested implementation or a claim that it is recoverable under arbitrary failures.
