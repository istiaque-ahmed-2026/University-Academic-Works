# Critical regions and mutual exclusion, part 2

Source: Os Note Part 2.pdf (SHA-256 prefix: d90d0a02f740). Attribution: Handwritten notes, author unverified; ten scanned pages visually reviewed.

Independent study or schema overview based on inspected archive content. Original redistribution permission has not been verified. No original file, images, extended passages, private records or credentials are republished. No source programs, SQL or analytical notebooks were executed.

Pages 1–3 introduce critical regions, race conditions, the dependence of a result on operation ordering, and busy waiting. Pages 3–4 discuss conditions for a critical-region solution and list disabling interrupts, lock variables, strict alternation, Peterson's solution and test-and-set as approaches. Pages 5–7 compare interrupt control, a simple lock and strict alternation; pages 8–10 trace Peterson's two-process approach using turn and interest flags and define a spin lock. The source uses a shared-memory update to illustrate a race. Its examples are study illustrations, not tested synchronization code. Some handwritten wording is ambiguous; this overview does not certify the correctness of every statement.
