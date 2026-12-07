# FCFS scheduling: arrival and completion times

Independent study summary prepared from the supplied semester archive, source: Lab Task 1 - 4/Task 2/fcfs-arrival.c. Original author and redistribution license not independently established. This is a newly written explanation, not the original document or source code. No original images, personal identifiers, or answer sheets included.

This exercise extends FCFS to processes arriving at different times. Sort processes by arrival while preserving the corresponding burst and identifier. The CPU remains idle if the next process has not arrived. Start time is max(current time, arrival), completion is start plus burst, turnaround is completion minus arrival, and waiting is turnaround minus burst.

Fresh example: A arrives at 1 and needs 3 units, B arrives at 5 and needs 2. Completion times are 4 and 7; both wait zero. There is an idle interval before each arrival.

Review observations: validate process count and burst values and define a tie-breaking rule for equal arrival times. The source has fixed-size arrays and is not executed or reproduced here.
