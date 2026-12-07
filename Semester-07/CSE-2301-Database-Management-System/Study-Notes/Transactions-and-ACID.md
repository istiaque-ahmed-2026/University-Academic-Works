# Transactions, ACID and concurrency

Source: Transection DBMS.pdf (SHA-256 prefix: 6f9ccf3d764e). Attribution: Archived DBMS study notes; authorship unverified.

Newly written study/reference summary based on inspected source text. Original redistribution license not verified; original document, images, personal details and embedded records not republished. No runtime execution performed.

Atomicity treats the transaction as an indivisible operation; consistency requires database constraints to remain valid; isolation controls interaction between concurrent transactions; durability protects committed changes. The source also covers transaction states, concurrent execution, and schedules of operations with commit or abort. Interleaving transactions may improve utilization and response time, but uncoordinated writes can overwrite earlier updates. Serial execution and some equivalent interleavings preserve the intended results, whereas a lost update can break an invariant. Independent illustration: two stock adjustments that each read the same old quantity and write their own updated value may lose one adjustment. Transaction isolation and appropriate concurrency control are needed. No original worked schedules reproduced.
