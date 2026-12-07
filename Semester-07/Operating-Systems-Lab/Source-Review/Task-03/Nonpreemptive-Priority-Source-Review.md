# Non-preemptive priority scheduling implementation

Source: Lab Task 1 - 4/Task 3/Priority Scheduling.c (SHA-256 prefix: b37170fa4b72). Attribution: supplied Semester 07 archive, original author and redistribution license not independently verified. This is a newly written review of the inspected source, not a copy or a claim of original authorship. No source code, credentials or personal records reproduced. Static inspection only; no original program executed.

The source reads burst and priority values into a process array, sorts ascending by numerical priority using bubble sort, and computes cumulative waiting and turnaround times. Arrival times are absent, so all jobs are treated as ready together. Equal priorities retain input order under the strict comparison. Validation for positive process count and burst lengths is missing.
