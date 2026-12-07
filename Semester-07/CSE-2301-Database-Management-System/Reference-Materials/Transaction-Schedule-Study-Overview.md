# Transaction schedules: independent reference note

Source: Schedule DBMS.pdf (SHA-256 prefix: 47e3791d7494). Attribution: Abraham Silberschatz, Henry F. Korth and S. Sudarshan, Database System Concepts, 7th edition; copyright notice present in supplied slides.

Newly written study/reference summary based on inspected source text. Original redistribution license not verified; original document, images, personal details and embedded records not republished. No runtime execution performed.

The four-slide excerpt compares serial transaction orders, a valid interleaved schedule and an invalid interleaving. The example uses two balance transfers, one fixed and one percentage based. The central principle is that moving value between accounts should preserve their combined balance; a concurrency error can violate this invariant. Serial orders may produce different individual balances but should each preserve the invariant. No publisher tables, diagrams, amounts, schedule sequences or slide text reproduced. Refer to the publisher's original textbook or course-authorized material for the full examples.
