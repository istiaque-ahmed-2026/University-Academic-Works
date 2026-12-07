# Unix fork, exec and wait

Source: Lab Task 1 - 4/Task 1/process_unix.c (SHA-256 prefix: b2755a8cb58d). Attribution: supplied Semester 07 archive, original author and redistribution license not independently verified. This is a newly written review of the inspected source, not a copy or a claim of original authorship. No source code, credentials or personal records reproduced. Static inspection only; no original program executed.

A fork creates a child; the child prints its PID and uses execlp to replace its program image with a directory listing command. The parent waits for the child and prints a completion message. The code handles fork and exec errors but does not inspect the wait result or child's status. Successful exec does not return to the prior child code.
