# Non-preemptive SJF: burst times only

Independent study summary prepared from the supplied semester archive, source: Lab Task 1 - 4/Task 2/sjf.c. Original author and redistribution license not independently established. This is a newly written explanation, not the original document or source code. No original images, personal identifiers, or answer sheets included.

The archived program orders ready jobs by ascending burst duration while keeping each process identifier attached to its burst. A selected process finishes before another begins. Waiting and turnaround are computed using the reordered sequence; the program reports the averages.

Fresh example: jobs with bursts A=5, B=2, C=3 execute B, C, A when ready together. Their waiting times are 0, 2, 5 and turnaround times are 2, 5, 10 in that order.

The source does not model staggered arrivals. Input validation and equal-duration tie-breaking need attention. No archived source code or execution result is published.
