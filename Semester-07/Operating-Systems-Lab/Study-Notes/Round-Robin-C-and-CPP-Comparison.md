# Round Robin: C and C++ implementation comparison

Source: New Microsoft Word Document.docx (SHA-256 prefix: 55177970754e). Attribution: Archived programming note; author unverified.

Independent study or project overview grounded in the extracted document text. Original redistribution rights not independently verified; original documents, diagrams, records, credentials and identifying details are not republished. Embedded images not fully reviewed. No source programs or reported results executed or independently validated.

The document contains parallel C and C++ implementations using burst, remaining, waiting and turnaround arrays, a quantum and a repeated scan of unfinished processes. Waiting time is derived from completion time minus original burst, which assumes all arrivals are zero. The two versions primarily differ in input/output syntax and loop notation. The C++ version uses runtime-sized arrays, a compiler extension; the C version also depends on compiler support for VLAs. Validation for positive quantum and valid burst values is not shown. No code reproduced or executed.
