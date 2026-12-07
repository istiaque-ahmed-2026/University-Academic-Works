# Serial order: fixed transfer first

Source: Schedule DBMS P1.png (SHA-256 prefix 8e28785a2f08). Original slide authors: Abraham Silberschatz, Henry F. Korth and S. Sudarshan, Database System Concepts, 7th edition; handwritten annotation author not independently verified. No slide text, image or original worked schedule copied.

## Inspected source observations

The handwritten marks follow a fixed transfer before a percentage transfer. Each transaction uses the balance left by its predecessor. The total remains unchanged.

## Independent study / analysis

Independent example: X starts at 120 and Y at 80. Transfer 20 from X to Y, leaving X=100 and Y=100. Then transfer 20% of X, leaving X=80 and Y=120. The combined total is 200 at every completed transaction. The second transfer is calculated on the new balance, not the initial one.
