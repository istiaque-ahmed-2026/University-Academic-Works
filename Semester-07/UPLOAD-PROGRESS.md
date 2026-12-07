# Semester 07 upload progress / আপলোডের হিসাব

## Batch 01 — partial archive recovery and first publication

The supplied 7th semester.zip is incomplete in the available runtime: 289,406,976 bytes, missing the ZIP central directory and truncated inside the XAMPP installer entry. Local ZIP headers allowed recovery of 263 complete non-directory entries. Every recovered entry passed size and CRC checks; SHA-256 grouping yielded 228 unique byte contents and 35 duplicate entries. Earlier estimates (319/269) are not verified. Files after the truncation point and contents of nested archives remain uncounted.

| Status | Count |
| --- | ---: |
| Complete recovered entries | 263 |
| Duplicate entries (outside unique denominator) | 35 |
| Unique recovered source items | 228 |
| Public source representations (all newly written notes) | 9 |
| Exact original uploads | 0 |
| Excluded unique items | 13 |
| Remaining unique items awaiting review | 206 |
| Reviewed unique items | 22 |

Upload coverage within recovered unique items: 9/228 = 3.95%. Review coverage: 22/228 = 9.65%. The full semester total is unknown. Excluded: 10 .exe files, 2 .out files, and 1 copy of Fundamentals of Physics Extended (10th edition), a third-party textbook with no verified redistribution permission. No incomplete installer or nested archive uploaded; the incomplete installer is outside the 228.

## Source-to-public mapping

| Source | Public representation |
| --- | --- |
| C programming.docx | [C-Data-Types.md](Course-Unverified/C-Programming/Study-Notes/C-Data-Types.md) |
| HTML notes.docx | [HTML-Fundamentals.md](Web-Programming/Study-Notes/HTML-Fundamentals.md) |
| CSS notes.docx | [CSS-Fundamentals.md](Web-Programming/Study-Notes/CSS-Fundamentals.md) |
| DBMS Theory  Relational Algebra.docx | [Relational-Algebra.md](CSE-2301-Database-Management-System/Study-Notes/Relational-Algebra.md) |
| CSE2302_Sec02_SampleReport.docx | [Lab-01-SQL-Study-Summary.md](CSE-2302-Database-Management-System-Lab/Lab-Reports/Lab-01-SQL-Study-Summary.md) |
| Lab Task 1 - 4/Task 2/fcfs.c | [FCFS-Burst-Only.md](Operating-Systems-Lab/Study-Notes/FCFS-Burst-Only.md) |
| Lab Task 1 - 4/Task 2/fcfs-arrival.c | [FCFS-Arrival-Time.md](Operating-Systems-Lab/Study-Notes/FCFS-Arrival-Time.md) |
| Lab Task 1 - 4/Task 2/sjf.c | [SJF-Burst-Only.md](Operating-Systems-Lab/Study-Notes/SJF-Burst-Only.md) |
| Lab Task 1 - 4/Task 2/sjf-arrival.c | [SJF-Arrival-Time.md](Operating-Systems-Lab/Study-Notes/SJF-Arrival-Time.md) |

## Next batch

Review the remaining recovered study documents, then instructor materials, project source/configuration, and databases. Inspect credentials, personal data, authorship, licenses and redundant project snapshots before publication. No raw SQL rows, notebooks, binaries, images or third-party lecture files published in Batch 01. Re-upload a complete archive to recover the missing tail; compare hashes against this checkpoint. Supporting documentation is not included in the 9/228 source count.

বাংলা: অক্ষত ২৬৩টি ফাইলের মধ্যে ২২৮টি স্বতন্ত্র, ৩৫টি ডুপ্লিকেট। ৯টি নতুন প্রকাশযোগ্য নোট, ১৩টি বাদ, ২০৬টি যাচাই বাকি। পূর্ণ ZIP পাওয়া না যাওয়ায় হিসাবটি শুধু উদ্ধারযোগ্য অংশের। মূল ফাইল অপরিবর্তিত; কোনো মূল ফাইল সরাসরি প্রকাশ হয়নি।

## Batch 02 — 14 reviewed PDF source versions

Re-inspected the available ZIP on this run: 283,213,824 bytes (the earlier runtime's byte length differed). It still stops inside the XAMPP installer; 263 complete entries passed length/CRC checks, with 228 distinct SHA-256 hashes and 35 duplicate entries. All 14 selected PDFs are distinct from each other and from the nine Batch 01 sources. Full archive and nested archive totals remain unknown. No new exclusions in this batch; prior 13 retained.

| Source (identifying filename portions omitted where applicable) | SHA-256 prefix | Public version |
| --- | --- | --- |
| CPU SCEDULING 1.pdf | 33baf4f9580c | [CPU scheduling overview](Operating-Systems/Study-Notes/CPU-Scheduling-Overview.md) |
| DBMS quiz 2.pdf | 54e7c75e2836 | [SQL query patterns](CSE-2301-Database-Management-System/Study-Notes/SQL-Query-Patterns.md) |
| Transection DBMS.pdf | 6f9ccf3d764e | [Transactions, ACID and concurrency](CSE-2301-Database-Management-System/Study-Notes/Transactions-and-ACID.md) |
| frok.pdf | 6b144895a0a7 | [Process creation with fork()](Operating-Systems/Study-Notes/Fork-Process-Creation.md) |
| DBMS Lab Report 01 PDF (identifier-bearing filename omitted) | aeabe81125cb | [Lab report 01: product management database](CSE-2302-Database-Management-System-Lab/Lab-Reports/Lab-01-Product-Database-Report-Summary.md) |
| DBMS Lab Report 02 PDF (identifier-bearing filename omitted) | c42c1b0179c1 | [Lab report 02: banking database queries](CSE-2302-Database-Management-System-Lab/Lab-Reports/Lab-02-Banking-Database-Report-Summary.md) |
| Lab Task 1.pdf | 777722c84a14 | [Lab 01: processes, files and device I/O](Operating-Systems-Lab/Study-Notes/Lab-01-Process-File-Device-IO.md) |
| Lab Task 2.pdf | aeeab656b524 | [Lab 02: FCFS and non-preemptive SJF](Operating-Systems-Lab/Study-Notes/Lab-02-FCFS-SJF-Theory.md) |
| Lab Task 3 - Round Robin & Priority scheduling.pdf | 566b8ed34100 | [Lab 03: Round Robin and priority scheduling](Operating-Systems-Lab/Study-Notes/Lab-03-Round-Robin-Priority.md) |
| Lab Task 4 - MLQ.pdf | eeeb3a9274d1 | [Multilevel queue scheduling](Operating-Systems-Lab/Study-Notes/Lab-04-Multilevel-Queue.md) |
| Lottery Scheduling.pdf | 1d92e4f40a12 | [Lottery scheduling](Operating-Systems/Study-Notes/Lottery-Scheduling.md) |
| OS Lab Open Ended Lab Project (1).pdf | e15d30b8e12d | [Open-ended OS lab: study overview](Operating-Systems-Lab/Reference-Materials/Open-Ended-Experiment-Overview.md) |
| Schedule DBMS.pdf | 47e3791d7494 | [Transaction schedules: independent reference note](CSE-2301-Database-Management-System/Reference-Materials/Transaction-Schedule-Study-Overview.md) |
| Group No.02_ProjectReport.pdf | 3f3899c50952 | [Smart waste tracking: group database design overview](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Tracking-Database-Overview.md) |

| Status | Count |
| --- | ---: |
| Unique recovered sources | 228 |
| Previously represented (Batch 01) | 9 |
| New public summaries (Batch 02) | 14 |
| Total represented | 23 |
| Exact original uploads | 0 |
| Excluded | 13 |
| Remaining awaiting review | 192 |
| Reviewed | 36 |

Publication coverage: 23/228 = 10.09%; review coverage: 36/228 = 15.79%. Newly published notes are paraphrased source summaries, not the original PDFs. No personal names, student IDs, email addresses, phone numbers, SQL records or original assessment content published. Source attributions are listed in [SOURCE-CREDITS.md](SOURCE-CREDITS.md). Course code CSE2301 is confirmed by the group report cover; CSE2306 by the OS lab handouts. No program or SQL execution verified. Next: inspect remaining PDF/DOCX/PPTX study resources and code, prioritize redacted or independent summaries; review nested archives separately.

বাংলা: এই ব্যাচে ১৪টি প্রকাশযোগ্য সারাংশ যুক্ত। মোট ২৩টি প্রকাশিত, ১৩টি বাদ ও ১৯২টি পর্যালোচনা বাকি। ZIP-এর অসম্পূর্ণ অংশ এই হিসাবে নেই।

## Batch 03 — static source review

The available incomplete ZIP in this session is 280,264,704 bytes. Recovered 263 complete entries verified by size and CRC; 228 SHA-256-distinct entries, 35 repeated byte contents. It again ends during the XAMPP installer. The full archive denominator is unknown. Reviewed 15 remaining C files and four TXT files; 16 new independent summaries, three newly excluded. No raw original source code or credentials published.

| Source | SHA-256 prefix | Public version |
| --- | --- | --- |
| Lab Task 1 - 4/Task 1/device_unix.c | 9c32780ec84b | [Unix terminal I/O](Operating-Systems-Lab/Source-Review/Task-01/Unix-Terminal-IO.md) |
| Lab Task 1 - 4/Task 1/device_windows.c | 922cf400f1ce | [Windows console I/O](Operating-Systems-Lab/Source-Review/Task-01/Windows-Console-IO.md) |
| Lab Task 1 - 4/Task 1/file_unix.c | ba5e977e79c1 | [Unix file I/O](Operating-Systems-Lab/Source-Review/Task-01/Unix-File-IO.md) |
| Lab Task 1 - 4/Task 1/file_windows.c | 978e2e7f3bb4 | [Windows file I/O](Operating-Systems-Lab/Source-Review/Task-01/Windows-File-IO.md) |
| Lab Task 1 - 4/Task 1/InLabEx1.c | e7ec066d8899 | [Fork: parent and child output](Operating-Systems-Lab/Source-Review/Task-01/Fork-Parent-Child-Output.md) |
| Lab Task 1 - 4/Task 1/InLabEx2.c | 0da88d6cc52f | [Child processes for sum, average and maximum](Operating-Systems-Lab/Source-Review/Task-01/Child-Process-Aggregations.md) |
| Lab Task 1 - 4/Task 1/process_unix.c | b2755a8cb58d | [Unix fork, exec and wait](Operating-Systems-Lab/Source-Review/Task-01/Unix-Fork-Exec-Wait.md) |
| Lab Task 1 - 4/Task 1/process_unix_full.c | a023ac87c192 | [Unix process lifecycle](Operating-Systems-Lab/Source-Review/Task-01/Unix-Process-Lifecycle.md) |
| Lab Task 1 - 4/Task 1/process_windows.c | d87a07eb54c0 | [Windows process lifecycle](Operating-Systems-Lab/Source-Review/Task-01/Windows-Process-Lifecycle.md) |
| Lab Task 1 - 4/Task 3/Priority Scheduling.c | b37170fa4b72 | [Non-preemptive priority scheduling implementation](Operating-Systems-Lab/Source-Review/Task-03/Nonpreemptive-Priority-Source-Review.md) |
| Lab Task 1 - 4/Task 3/Round Robin Queue.c | 7fe5f25b8d79 | [Round Robin with an explicit queue](Operating-Systems-Lab/Source-Review/Task-03/Round-Robin-Queue-Source-Review.md) |
| Lab Task 1 - 4/Task 3/Round Robin.c | 5e65a7c4df65 | [Round Robin by circular array scanning](Operating-Systems-Lab/Source-Review/Task-03/Round-Robin-Array-Source-Review.md) |
| Lab Task 1 - 4/Task 4/2 Q MLQ.c | 82b0c413ee84 | [Two-level multilevel queue implementation](Operating-Systems-Lab/Source-Review/Task-04/Two-Level-MLQ-Source-Review.md) |
| Lab Task 1 - 4/Task 4/3 Q MLQ.c | 7894c72f626e | [Three-level multilevel queue implementation](Operating-Systems-Lab/Source-Review/Task-04/Three-Level-MLQ-Source-Review.md) |
| codes op lab.txt | d4e7ed5dc81e | [Combined scheduling and fork practice](Operating-Systems-Lab/Source-Review/Combined-Scheduling-Practice.md) |
| CRUD/CRUD/Database Code.txt | 6d8c857b6038 | [CRUD lab database schema](Web-Programming/Database-Review/CRUD-Database-Schema.md) |

### Excluded in this batch

| Source | SHA-256 prefix | Reason |
| --- | --- | --- |
| Lab Task 2/fcfs-arrival.c | 08ddb4c8ccc9 | Near duplicate of the Batch 01 FCFS arrival source (15ccb3b7515b); textual diff shows only one blank-line removal, so no new study material. |
| Lab Task 1 - 4/Task 1/example_unix.txt | 433078f8ccdb | Generated sample greeting including a null byte, redundant with the file-I/O exercise. |
| Lab Task 1 - 4/Task 1/example_win.txt | c062ef658a2c | Generated sample greeting including a null byte, redundant with the file-I/O exercise. |

| Status | Count |
| --- | ---: |
| Unique recovered sources | 228 |
| Previously represented | 23 |
| New public summaries | 16 |
| Total represented | 39 |
| Exact original uploads | 0 |
| Previously excluded | 13 |
| Newly excluded | 3 |
| Total excluded | 16 |
| Remaining awaiting review | 173 |
| Reviewed | 55 |

Publication coverage: 39/228 = 17.11%; review coverage: 55/228 = 24.12%. All 19 distinct recovered C files have now been reviewed (18 represented, one near duplicate excluded). The four TXT files have been reviewed (two represented and two generated output files excluded). All 16 new public versions are independent static review notes; the original rights remain unverified and original programs were not executed. The CRUD schema note omits default login values and records. Course placement: OS lab CSE2306, web programming course code remains unverified. Next batch: inspect remaining lecture slides and study documents first, then PHP/SQL projects and nested archives. 

বাংলা: নতুন ১৬টি প্রকাশযোগ্য সারাংশ, তিনটি বাদ। মোট ৩৯টি প্রকাশিত, ১৬টি বাদ, ১৭৩টি বাকি। ZIP-এর অসম্পূর্ণ অংশ ও nested archive-এর ভেতরের ফাইল এই হিসাবে নেই।
