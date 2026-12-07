# Windows file I/O

Source: Lab Task 1 - 4/Task 1/file_windows.c (SHA-256 prefix: 978e2e7f3bb4). Attribution: supplied Semester 07 archive, original author and redistribution license not independently verified. This is a newly written review of the inspected source, not a copy or a claim of original authorship. No source code, credentials or personal records reproduced. Static inspection only; no original program executed.

The example uses CreateFile to create or replace a demonstration file and opens it for reading and writing. It writes a fixed greeting, resets the file pointer, reads the content and closes the handle. It checks the initial handle but not subsequent operations; a full-size read followed by a null terminator can exceed the buffer. The greeting is written with its null byte. This summary is descriptive and no file operation was performed.
