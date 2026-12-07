# IPC and semaphore notes, part 1

Source: Os Note Part 1.pdf (SHA-256 prefix: 3ad8c25e8a5e). Attribution: Handwritten notes, author unverified; three scanned pages visually reviewed.

Independent study or schema overview based on inspected archive content. Original redistribution permission has not been verified. No original file, images, extended passages, private records or credentials are republished. No source programs, SQL or analytical notebooks were executed.

The first page discusses lottery scheduling in terms of proportional allocation, followed by interprocess communication as coordination between processes. The second lists shared memory and semaphores among IPC topics and introduces a semaphore as a variable used for coordination. The final two pages use a shared next-free value to illustrate the risk of simultaneous modification and contrast it with protected access using a semaphore. Review focus: what happens to the shared variable when processes interleave, and why the critical region must be guarded. The original example and handwritten pseudocode are not copied.
