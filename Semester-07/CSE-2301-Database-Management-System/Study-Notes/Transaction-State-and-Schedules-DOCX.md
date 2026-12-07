# Transaction states and schedule reasoning

Source: 565yu56h4.docx (SHA-256 prefix: 2096a5218bd4). Attribution: Archived notes, original authorship unverified.

Independent study overview based on the inspected source text. Original redistribution rights have not been established. No original slides, full passages, question papers, photographs, figures, identifying student details or records reproduced. No code or claimed results independently executed or verified.

The document explains ACID, transaction states from active through commit or abort, concurrency and schedule comparisons using a pair of transfers. The key invariant is preservation of the combined balance. Serial orders may give different individual balances; an interleaving is acceptable only when it preserves the relevant correctness conditions. The note illustrates how overwriting stale values produces a lost update. Some claims about isolation describe the strongest model rather than all SQL isolation levels. No exact source calculation or schedule copied.
