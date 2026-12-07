# Lab 01: processes, files and device I/O

Source: Lab Task 1.pdf (SHA-256 prefix: 777722c84a14). Attribution: CSE2306 Operating Systems Lab guide, October 2025; original author unverified.

Newly written study/reference summary based on inspected source text. Original redistribution license not verified; original document, images, personal details and embedded records not republished. No runtime execution performed.

The guide divides the lab into process control, platform-specific I/O and terminal/device operations. POSIX process creation uses fork, exec replaces the program image, and wait/waitpid collect child status. POSIX file descriptors are used with open, read, write, lseek and close; Windows uses handles and the corresponding Win32 file APIs. Terminal controls differ between POSIX termios/ioctl and Windows console APIs. The guide discusses race conditions, synchronization, portability and error handling, including checking system-call return values and reaping child processes. No source listings or instructor handout reproduced.
