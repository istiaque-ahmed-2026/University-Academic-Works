# FCFS scheduling: burst times only

Independent study summary prepared from the supplied semester archive, source: Lab Task 1 - 4/Task 2/fcfs.c. Original author and redistribution license not independently established. This is a newly written explanation, not the original document or source code. No original images, personal identifiers, or answer sheets included.

The archived exercise models non-preemptive first-come, first-served scheduling using input order and assumes the processes are ready together. Starting from zero, each process waits for the cumulative burst time of the preceding processes. Its turnaround time equals waiting time plus its own burst time. The program reports individual and average metrics.

Fresh example: three jobs with bursts 2, 4 and 3 time units in that order have waiting times 0, 2 and 6 and turnaround times 2, 6 and 9. Mean waiting time is 8/3; mean turnaround is 17/3.

Review observations: the archived implementation uses fixed arrays of length 20; it needs input bounds and positive burst validation. No code is republished or run.
