# Fork: parent and child output

Source: Lab Task 1 - 4/Task 1/InLabEx1.c (SHA-256 prefix: e7ec066d8899). Attribution: supplied Semester 07 archive, original author and redistribution license not independently verified. This is a newly written review of the inspected source, not a copy or a claim of original authorship. No source code, credentials or personal records reproduced. Static inspection only; no original program executed.

The example creates one child using fork. Both branches print 100 labeled messages with short delays; the parent waits after its own loop. Interleaving is scheduling-dependent and the source does not guarantee strict alternation. It checks fork failure but omits the header declaring wait. The delay is illustrative, not synchronization.
