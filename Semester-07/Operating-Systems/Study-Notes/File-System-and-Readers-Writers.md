# File system directories and readers-writers

Source: File System.pdf (SHA-256 prefix: 1e3dce7c975b). Attribution: Handwritten notes, author unverified; two scanned pages visually reviewed.

Independent study or schema overview based on inspected archive content. Original redistribution permission has not been verified. No original file, images, extended passages, private records or credentials are republished. No source programs, SQL or analytical notebooks were executed.

The first page compares two-level directories (a master directory with separate user directories) and hierarchical directories (a tree of directories and files). The second discusses single-level directories, where filename uniqueness becomes a difficulty, and defines metadata as information about data. It also states the readers-writers problem: simultaneous readers may be allowed, while concurrent writing and reading/writing overlap must be controlled. The notes identify wait/signal operations, mutex and writer semaphores initialized to one and a reader count initialized to zero. The scan's semaphore notation is not a complete synchronization implementation; no pseudocode is reproduced.
