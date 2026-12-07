# Child processes for sum, average and maximum

Source: Lab Task 1 - 4/Task 1/InLabEx2.c (SHA-256 prefix: 0da88d6cc52f). Attribution: supplied Semester 07 archive, original author and redistribution license not independently verified. This is a newly written review of the inspected source, not a copy or a claim of original authorship. No source code, credentials or personal records reproduced. Static inspection only; no original program executed.

The program tokenizes a dollar-separated integer input and creates three children, each performing one aggregation (sum, average or maximum); the parent waits three times. Child branches exit before further forks. Input validation is incomplete: the array holds 100 integers, unchecked conversion may accept invalid tokens, and empty input can lead to division by zero or invalid indexing. Results are printed rather than returned through shared memory.
