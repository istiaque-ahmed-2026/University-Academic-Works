# Round Robin with an explicit queue

Source: Lab Task 1 - 4/Task 3/Round Robin Queue.c (SHA-256 prefix: 7fe5f25b8d79). Attribution: supplied Semester 07 archive, original author and redistribution license not independently verified. This is a newly written review of the inspected source, not a copy or a claim of original authorship. No source code, credentials or personal records reproduced. Static inspection only; no original program executed.

The simulation uses a linear array as a ready queue, tracks arrivals, remaining bursts and completion, and requeues unfinished jobs after their slice. When empty it advances to the next arrival. It enqueues newly ready jobs in array-index order, which need not match arrival order. Its 100-entry queue has ever-increasing front and rear indices; repeated slices can overrun it. Process count, burst and quantum need validation.
