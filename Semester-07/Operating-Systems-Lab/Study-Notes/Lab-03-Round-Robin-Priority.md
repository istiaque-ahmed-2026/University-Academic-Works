# Lab 03: Round Robin and priority scheduling

Source: Lab Task 3 - Round Robin & Priority scheduling.pdf (SHA-256 prefix: 566b8ed34100). Attribution: Operating Systems Lab manual supplement; author unverified.

Newly written study/reference summary based on inspected source text. Original redistribution license not verified; original document, images, personal details and embedded records not republished. No runtime execution performed.

Round Robin allocates each ready process up to one time quantum and returns unfinished jobs to the ready queue. A short quantum increases switching overhead, while a very large one resembles FCFS. The source simulation tracks remaining burst times and completion-related waiting/turnaround; its simple array-loop formulation assumes all jobs are initially available. Priority scheduling selects the highest-priority ready job, with smaller numerical priority values treated as higher in this lab. Non-preemptive and preemptive forms are distinguished; prolonged delay for low-priority jobs is a drawback. The note does not include the source pseudocode or original assessment.
