# Process creation with fork()

Source: frok.pdf (SHA-256 prefix: 6b144895a0a7). Attribution: Archived Bangla study note; authorship unverified.

Newly written study/reference summary based on inspected source text. Original redistribution license not verified; original document, images, personal details and embedded records not republished. No runtime execution performed.

The note explains the POSIX fork() call and the parent/child distinction. A successful call creates a new process with a distinct process identifier. Both processes continue after the call; the child receives zero and the parent receives the child's PID. Failure returns -1. Changes to ordinary variables in one process do not directly modify the other's separate address space. For a fresh practice exercise, trace a program containing one fork and identify which branch each process enters. No original code is copied.
