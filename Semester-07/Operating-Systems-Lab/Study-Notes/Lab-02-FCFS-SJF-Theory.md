# Lab 02: FCFS and non-preemptive SJF

Source: Lab Task 2.pdf (SHA-256 prefix: aeeab656b524). Attribution: Operating Systems Lab theory guide, October 2025; author unverified.

Newly written study/reference summary based on inspected source text. Original redistribution license not verified; original document, images, personal details and embedded records not republished. No runtime execution performed.

Both algorithms run a selected job to completion. FCFS uses arrival order; SJF selects the shortest burst among ready jobs, with idle time if none is ready. Completion time is when a job finishes, turnaround is completion minus arrival, and waiting is turnaround minus burst in the simplified CPU-only model. FCFS can suffer the convoy effect; SJF needs burst estimates and can delay long jobs. The source compares the algorithms using Gantt charts and per-job averages. For simultaneous ready jobs with no other constraints, shortest-job-first minimizes average waiting time; the source's general optimality claim should not be extended to arbitrary arrival patterns.
