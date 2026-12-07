# Chapter 17: transaction control

Source: ch17.pptx (SHA-256 prefix: b20b7de9a0d8). Attribution: Abraham Silberschatz, Henry F. Korth and S. Sudarshan, Database System Concepts, 7th edition (copyright notice on slide master).

Independent study overview based on the inspected source text. Original redistribution rights have not been established. No original slides, full passages, question papers, photographs, figures, identifying student details or records reproduced. No code or claimed results independently executed or verified.

The 40-slide publisher deck extends transaction states, ACID and concurrency to serializability and recoverability. Conflict equivalence concerns the ordering of operations that access the same item where at least one writes. A directed dependency graph without a cycle establishes conflict serializability. View equivalence is a different, broader notion. Recoverability requires a reader of another transaction's write not to commit before that writer; cascadeless execution avoids reading uncommitted writes. Later slides discuss concurrency-control mechanisms, SQL isolation levels, commit/rollback and lock- or timestamp-based approaches. The copyrighted slides, sample schedules and tables are not redistributed.
