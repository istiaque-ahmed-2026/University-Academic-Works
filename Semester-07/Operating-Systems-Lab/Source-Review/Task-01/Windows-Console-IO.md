# Windows console I/O

Source: Lab Task 1 - 4/Task 1/device_windows.c (SHA-256 prefix: 922cf400f1ce). Attribution: supplied Semester 07 archive, original author and redistribution license not independently verified. This is a newly written review of the inspected source, not a copy or a claim of original authorship. No source code, credentials or personal records reproduced. Static inspection only; no original program executed.

The program gets standard console input/output handles, reads the input mode, changes the console echo flag, reads input and writes the received characters back to the console. Review: check all handle and API return values, preserve the original console configuration and restore it on exit. The source omits restoration. This is a console API study note, not a runnable implementation.
