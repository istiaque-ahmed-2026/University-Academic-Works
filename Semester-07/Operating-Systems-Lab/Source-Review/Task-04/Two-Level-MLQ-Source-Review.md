# Two-level multilevel queue implementation

Source: Lab Task 1 - 4/Task 4/2 Q MLQ.c (SHA-256 prefix: 82b0c413ee84). Attribution: supplied Semester 07 archive, original author and redistribution license not independently verified. This is a newly written review of the inspected source, not a copy or a claim of original authorship. No source code, credentials or personal records reproduced. Static inspection only; no original program executed.

All arrivals are assumed zero. System jobs in queue 1 run in input order using FCFS; only afterward do queue 2 jobs run with Round Robin. Waiting and turnaround are accumulated across both queues. The code counts every queue identifier other than 1 as a low-priority process, yet only runs identifier 2, which can prevent termination for invalid input. Nonpositive quantum and bursts also require validation.
