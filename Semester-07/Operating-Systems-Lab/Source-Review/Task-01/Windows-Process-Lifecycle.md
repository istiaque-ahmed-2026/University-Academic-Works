# Windows process lifecycle

Source: Lab Task 1 - 4/Task 1/process_windows.c (SHA-256 prefix: d87a07eb54c0). Attribution: supplied Semester 07 archive, original author and redistribution license not independently verified. This is a newly written review of the inspected source, not a copy or a claim of original authorship. No source code, credentials or personal records reproduced. Static inspection only; no original program executed.

The example initializes STARTUPINFO and PROCESS_INFORMATION, creates a child process for a normal desktop application, waits for its process handle, closes process/thread handles and exits. The wait can last until the child application closes. Review: verify the wait result; CreateProcess may require a writable command-line buffer depending on the API variant. No program was launched.
