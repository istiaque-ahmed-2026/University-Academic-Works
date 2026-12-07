# Unix terminal I/O

Source: Lab Task 1 - 4/Task 1/device_unix.c (SHA-256 prefix: 9c32780ec84b). Attribution: supplied Semester 07 archive, original author and redistribution license not independently verified. This is a newly written review of the inspected source, not a copy or a claim of original authorship. No source code, credentials or personal records reproduced. Static inspection only; no original program executed.

The source queries terminal dimensions with ioctl and TIOCGWINSZ, prompts on standard output, reads standard input into a fixed 100-byte buffer and prints the result. Review: check the ioctl and read results before accessing data, and reserve room for a terminating null character when treating bytes as a string. The original does not do this; it also assumes standard output is a terminal.
