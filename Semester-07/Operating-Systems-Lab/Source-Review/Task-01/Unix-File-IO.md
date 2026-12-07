# Unix file I/O

Source: Lab Task 1 - 4/Task 1/file_unix.c (SHA-256 prefix: ba5e977e79c1). Attribution: supplied Semester 07 archive, original author and redistribution license not independently verified. This is a newly written review of the inspected source, not a copy or a claim of original authorship. No source code, credentials or personal records reproduced. Static inspection only; no original program executed.

The example opens a local demonstration text file, writes a fixed greeting, repositions the file offset, reads bytes and closes the descriptor. Its open flags create or truncate the target. The source checks opening but does not adequately check write, seek or read failures; indexing the read buffer using a negative return value is unsafe. The use of sizeof on the string array includes its terminating null byte.
