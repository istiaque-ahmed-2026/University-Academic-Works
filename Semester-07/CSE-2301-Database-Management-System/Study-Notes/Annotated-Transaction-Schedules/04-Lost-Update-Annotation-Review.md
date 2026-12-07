# Lost updates and the balance invariant

Source: Schedule DBMS P4.png (SHA-256 prefix 1c031f480892). Original slide authors: Abraham Silberschatz, Henry F. Korth and S. Sudarshan, Database System Concepts, 7th edition; handwritten annotation author not independently verified. No slide text, image or original worked schedule copied.

## Inspected source observations

The annotations illustrate stale reads and overwriting on both balances. There is also an internal inconsistency in the handwritten final line: it labels the second balance 160 but the preceding write and the displayed addition use 110. The arithmetic displayed is 50+110=160, rather than a final second balance of 160. The original figure is not reproduced.

## Independent study / analysis

Independent example: start X=120 and Y=80. Both transactions read X=120 and Y=80 before either commits. One computes a fixed transfer of 20 (X=100,Y=100), the other a proportional transfer of 24 (X=96,Y=104). If the first transaction's X write wins and the second transaction's Y write wins, the final total is 100+104=204 instead of 200. The mismatch exposes lost updates. Real databases require suitable isolation and transaction control; do not infer correctness from final individual values alone.
