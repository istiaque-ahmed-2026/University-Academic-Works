# Non-preemptive SJF: arrival times

Independent study summary prepared from the supplied semester archive, source: Lab Task 1 - 4/Task 2/sjf-arrival.c. Original author and redistribution license not independently established. This is a newly written explanation, not the original document or source code. No original images, personal identifiers, or answer sheets included.

At each dispatch point, choose the shortest burst among arrived, unfinished jobs. If none are ready, advance the clock; once selected, a job runs until completion. Record its completion time, turnaround (completion minus arrival) and waiting (turnaround minus burst), then repeat until every job finishes.

Fresh example: A arrives at 0 with burst 4; B at 1 with burst 1; C at 2 with burst 2. A runs first because it is the only ready job at time zero. Then B runs, followed by C. Completion times are 4, 5 and 7. Waiting times are 0, 3 and 3 respectively.

The source advances idle time one unit at a time and uses fixed-size arrays. Consider jumping directly to the next arrival and validating input. No original code or runtime testing included.
