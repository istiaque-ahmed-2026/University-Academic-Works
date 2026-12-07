# Unix process lifecycle

Source: Lab Task 1 - 4/Task 1/process_unix_full.c (SHA-256 prefix: a023ac87c192). Attribution: supplied Semester 07 archive, original author and redistribution license not independently verified. This is a newly written review of the inspected source, not a copy or a claim of original authorship. No source code, credentials or personal records reproduced. Static inspection only; no original program executed.

The source illustrates parent and child PIDs, separate local variables, sleeping, exit and waiting for the child's status. The two branches declare different local variables with different initial values, so this is not a demonstration of modifying the very same pre-fork variable. The parent examines WIFEXITED and WEXITSTATUS, but should first check whether wait succeeded. The execution order is not assumed to be deterministic.
