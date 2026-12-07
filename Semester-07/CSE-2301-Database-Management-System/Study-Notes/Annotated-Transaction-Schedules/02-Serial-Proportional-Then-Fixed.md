# Serial order: proportional transfer first

Source: Schedule DBMS P2.png (SHA-256 prefix ef079a68a08d). Original slide authors: Abraham Silberschatz, Henry F. Korth and S. Sudarshan, Database System Concepts, 7th edition; handwritten annotation author not independently verified. No slide text, image or original worked schedule copied.

## Inspected source observations

The annotation follows the opposite order and arrives at a different balance allocation while preserving the combined amount.

## Independent study / analysis

Independent example: start X=120, Y=80. Transfer 20% of X first (24), yielding X=96 and Y=104; then transfer 20, yielding X=76 and Y=124. The total is 200. Comparison with the companion note illustrates why serial order can affect individual balances without violating the invariant.
