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

## Batch 04 — lecture slides and academic documents

Re-inspected the available ZIP: 309,084,160 bytes; local header recovery gives 263 complete entries, verified by size and CRC, 228 distinct SHA-256 hashes and 35 repeats. The archive still truncates inside the XAMPP installer and lacks the complete central directory. Counts apply only to recovered files. Reviewed 25 distinct source items: 21 independent summaries (8 PPTX, 6 DOCX, 7 PDF), and four exclusions (one PPTX, three PDF). This count corrects for the alternate group deck; no original document is republished.

| Source | SHA-256 prefix | Public version |
| --- | --- | --- |
| CSE2301_CHAPTER1_v1.pptx | 562bd3787a81 | [Chapter 1: database systems](CSE-2301-Database-Management-System/Teacher-Provided-Materials/Chapter-01-DBMS-Overview.md) |
| CSE2301_CHAPTER2_p1.pptx | 1f0bcd47abb5 | [Chapter 2 part 1: relational model](CSE-2301-Database-Management-System/Teacher-Provided-Materials/Chapter-02-Part-01-Relational-Model.md) |
| CSE2301_Chapter 2_Part 2.pptx | d4a7cd0ae4f7 | [Chapter 2 part 2: relational algebra](CSE-2301-Database-Management-System/Teacher-Provided-Materials/Chapter-02-Part-02-Relational-Algebra.md) |
| CSE2301_Chapter 2_Part 3.pptx | 9528841e4a0d | [Chapter 2 part 3: set operations and equivalent queries](CSE-2301-Database-Management-System/Teacher-Provided-Materials/Chapter-02-Part-03-Set-Operations.md) |
| CSE2301_ER Diagram.pptx | e4a86f8cbfa0 | [Entity-relationship modeling](CSE-2301-Database-Management-System/Teacher-Provided-Materials/ER-Model-Study-Note.md) |
| ch17.pptx | b20b7de9a0d8 | [Chapter 17: transaction control](CSE-2301-Database-Management-System/Reference-Materials/Chapter-17-Transaction-Control.md) |
| Online Ticket Booking presentation (identifier-bearing filename omitted) | d1112d79df18 | [Online Ticket Booking System: group presentation](Operating-Systems-Lab/Group-Project/Online-Ticket-Booking-Presentation-Overview.md) |
| Martin Parr.photography (1).pptx | f4cf528cc03b | [Documentary photography presentation: Martin Parr](Course-Unverified/Photography/Group-Project/Martin-Parr-Presentation-Overview.md) |
| 565yu56h4.docx | 2096a5218bd4 | [Transaction states and schedule reasoning](CSE-2301-Database-Management-System/Study-Notes/Transaction-State-and-Schedules-DOCX.md) |
| Group No.02_ProjectReport.docx | 0bb3a55fc15e | [Smart Waste Collection and Recycling Tracking: editable group report](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Tracking-Editable-Report-Overview.md) |
| DBMS LAB1 DOCX (identifier-bearing filename omitted; internal title Lab Report 02) | 924d10029356 | [Banking database lab: editable report](CSE-2302-Database-Management-System-Lab/Lab-Reports/Lab-02-Editable-Report-Overview.md) |
| Lab_manual_Lab 5 Activity List (1).docx | 4ba114723575 | [Lab 5 activity guide: banking database](CSE-2302-Database-Management-System-Lab/Teacher-Provided-Materials/Lab-05-Banking-Activity-Guide.md) |
| Lab_manual_Lab 5 Activity List.docx | 5fc3b34eeda3 | [Lab 5 worked study material](CSE-2302-Database-Management-System-Lab/Study-Notes/Lab-05-Banking-Worked-Study-Overview.md) |
| ULAB_Street Photography .docx | 0238dfe2c4cd | [Street photography: observation and ethics](Course-Unverified/Photography/Teacher-Provided-Materials/Street-Photography-Study-Note.md) |
| DBMS Practice + Quiz.pdf | 29a1eae35ccd | [Relational algebra practice and quiz study overview](CSE-2301-Database-Management-System/Study-Notes/Relational-Algebra-Practice-and-Quiz-Overview.md) |
| DBMS Theory  Relational Algebra.pdf | aceb4cc36819 | [Relational algebra: PDF notes overview](CSE-2301-Database-Management-System/Study-Notes/Relational-Algebra-PDF-Overview.md) |
| DMBS THEORY Practice.pdf | ea3f6121f9a9 | [Relational algebra: practice-only overview](CSE-2301-Database-Management-System/Study-Notes/Relational-Algebra-Practice-Overview.md) |
| DMms theory 2.pdf | cacc3c040a0b | [Relational model and keys: PDF overview](CSE-2301-Database-Management-System/Study-Notes/Relational-Model-and-Keys-PDF-Overview.md) |
| Current & Resistance.pdf | 3565b28bd20c | [Electric current, resistance and power](Course-Unverified/Physics/Study-Notes/Current-Resistance-and-Power.md) |
| New Microsoft Word Document (5).pdf | 4138eba71974 | [OS Lab task 1: source explanations](Operating-Systems-Lab/Study-Notes/Lab-01-Source-Explanation-PDF-Overview.md) |
| Specches.pdf | 93af40e2b7d7 | [Martin Parr presentation: speaker outline](Course-Unverified/Photography/Group-Project/Martin-Parr-Speech-Overview.md) |

### Excluded in this batch

| Source | SHA-256 prefix | Reason |
| --- | --- | --- |
| Online Ticket Booking presentation alternate (identifier-bearing filename omitted) | ea8002043e7f | 21-slide alternate; normalized extracted text matches d1112d79df18. Package differences are in three slide XML files and view settings; not byte-identical. No new substantive text. |
| Assignment 2.pdf | 6280436d4c79 | PHY1301/0533-014-1301 Physics II instructor assignment sheet, Fall 2025; no student solution. Not republished; source rights not established. |
| Web Lab Section 02 Final Question - Make Up.pdf | 275df27ae05a | CSE3120 Web Programming Lab final make-up question paper, no student solution. Assessment material not republished. |
| Web Lab Section 02 Final Question.pdf | 0821eeb10b2d | CSE3120 Web Programming Lab final question paper, no student solution. Assessment material not republished. |

| Status | Count |
| --- | ---: |
| Unique recovered sources | 228 |
| Previously represented | 39 |
| New public summaries | 21 |
| Total represented | 60 |
| Exact original uploads | 0 |
| Previously excluded | 16 |
| Newly excluded | 4 |
| Total excluded | 20 |
| Remaining awaiting review | 148 |
| Reviewed | 80 |

Publication coverage: 60/228 = 26.32%; review coverage: 80/228 = 35.09%. Selected lecture material includes five CSE2301 decks and one publisher transaction deck. Rights of lecturers, publishers, group members and photographers have not been independently established; public versions are newly written overviews, not copies. Original assessment questions and group identities/records omitted. Inspection relied on extracted text; image-only PDFs including File System, Memory Management and OS Note Parts 1 and 2 remain pending, as do other documents, projects, data and nested archives. CSE3120 is confirmed as Web Programming Lab by the exam headers; PHY1301/0533-014-1301 is Physics II per the assignment header, but the Current & Resistance file itself has no confirmed course code. No source execution or full visual/embedded-content review performed. 

বাংলা: ২৫টি নতুন উৎসের মধ্যে ২১টির স্বাধীন সারাংশ প্রকাশ, চারটি বাদ। মোট ৬০টি প্রকাশিত, ২০টি বাদ, ১৪৮টি বাকি। অসম্পূর্ণ ZIP ও nested archive-এর ভেতরের ফাইল গণনায় নেই।

## Batch 05 — scanned notes, reports and project schema review

Re-inspected the available ZIP (288,243,712 bytes): 263 complete entries passed size and CRC checks; 228 distinct SHA-256 hashes and 35 repeated entries. It still ends inside the XAMPP installer. Full archive and nested archive totals remain unknown. Reviewed 19 previously uncounted sources: six PDFs, three DOCX, eight SQL, one HTML and one CSS. Published 17 independent notes (six PDFs, three DOCX, six SQL, one HTML, one CSS); excluded two redundant SQL schema variants. The four fully image-based handwritten PDF documents were rendered and visually inspected across all 29 pages; the single-page second-chance trace was also rendered. No OCR used. The sample report is represented by its two source formats, not two distinct studies.

| Source | SHA-256 prefix | Public version |
| --- | --- | --- |
| File System.pdf | 1e3dce7c975b | [File system directories and readers-writers](Operating-Systems/Study-Notes/File-System-and-Readers-Writers.md) |
| Os Note Part 1.pdf | 3ad8c25e8a5e | [IPC and semaphore notes, part 1](Operating-Systems/Study-Notes/IPC-and-Semaphores-Handwritten-Overview.md) |
| Os Note Part 2.pdf | d90d0a02f740 | [Critical regions and mutual exclusion, part 2](Operating-Systems/Study-Notes/Critical-Regions-and-Mutual-Exclusion.md) |
| Memory Management.pdf | 517a298df3b6 | [Memory management and allocation](Operating-Systems/Study-Notes/Memory-Management-Handwritten-Overview.md) |
| Untitled 22.pdf | 29dac160358e | [Second chance page replacement: worked-trace overview](Operating-Systems/Study-Notes/Second-Chance-Page-Replacement.md) |
| Untitled document.docx | 246941d720dc | [Banking database lab: additional report reference](CSE-2302-Database-Management-System-Lab/Lab-Reports/Banking-Database-Additional-Reference.md) |
| Sample project.pdf | 26d06fca32e7 | [Sleep health EDA: sample report PDF](Course-Unverified/Statistics-and-Data-Analysis/Reference-Materials/Sleep-Health-EDA-PDF-Overview.md) |
| Sample project.docx | 360e0fd1d8f3 | [Sleep health EDA: editable sample report](Course-Unverified/Statistics-and-Data-Analysis/Reference-Materials/Sleep-Health-EDA-Editable-Overview.md) |
| Statistics DOCX (identifier-bearing filename omitted) | 58d3db1fcb32 | [Food waste patterns across countries: reference report](Course-Unverified/Statistics-and-Data-Analysis/Reference-Materials/Food-Waste-EDA-Report-Overview.md) |
| waste_management.sql | 72c1eb3e9c79 | [Waste management database: six-table schema](CSE-2301-Database-Management-System/Group-Project/Waste-Management-Database-Schema-Review.md) |
| smart_waste_tracking/smart_waste_tracking (1).sql | c599f85caebc | [Smart waste tracking: five-table schema](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Database-Schema-Review.md) |
| New folder/ticket_booking_system.sql | 0a6917359e1d | [Ticket booking: expanded database schema](CSE-2301-Database-Management-System/Group-Project/Ticket-Booking-Expanded-Schema-Review.md) |
| DBMS 2/ticket_booking_system.sql | 8fcd3379df8a | [Ticket booking: basic database schema](CSE-2301-Database-Management-System/Group-Project/Ticket-Booking-Basic-Schema-Review.md) |
| Session/Session/sessiondb.sql | 3ad6cf21a419 | [Session lab: login schema review](Web-Programming/Database-Review/Session-Login-Schema.md) |
| section2.sql | 9e3acb4294ed | [Section 02: user table schema](Web-Programming/Database-Review/Section-02-User-Table.md) |
| shop.html (identifier-bearing parent path omitted) | 064788fd60ef | [Shop page: HTML structure](Web-Programming/Source-Review/Shop-HTML-Overview.md) |
| shop.css (identifier-bearing parent path omitted) | 4ffa11536cf7 | [Shop page: CSS layout](Web-Programming/Source-Review/Shop-CSS-Overview.md) |

### New exclusions

| Source | SHA-256 prefix | Reason |
| --- | --- | --- |
| New folder/ticket_booking_system (1).sql | 399c0a895ef2 | Same table definitions and key/foreign-key constraints as 0a6917359e1d; row/counter differences do not justify separate public copy. Not a byte-identical duplicate. |
| DBMS/DBMS/ticket_booking_system.sql | 5167049b0f11 | Same table definitions and constraints as 0a6917359e1d; alternate dump metadata/records do not add needed schema content. Not a byte-identical duplicate. |

| Status | Count |
| --- | ---: |
| Unique recovered sources | 228 |
| Previously represented | 60 |
| New independent summaries | 17 |
| Total represented | 77 |
| Exact original uploads | 0 |
| Previously excluded | 20 |
| Newly excluded | 2 |
| Total excluded | 22 |
| Remaining awaiting review | 129 |
| Reviewed | 99 |

Publication coverage: 77/228 = 33.77%; review coverage: 99/228 = 43.42%. Original redistribution rights remain unverified. Third-party student work credited as reference material without identifying information. SQL review is structural only: credential values, raw INSERT records, contacts and payment records omitted; no execution. HTML external commercial image URLs omitted; no browser test. Scanned notes represented by topic summaries, not verbatim answers. Next: remaining PHP, CSS, project assets, notebooks and nested archives; inspect licenses, credentials, records and duplication before publication. Nested archive internal files not yet added to the denominator.

বাংলা: ১৯টি নতুন উৎসের ১৭টির স্বাধীন সারাংশ প্রকাশ, দুটি অপ্রয়োজনীয় SQL সংস্করণ বাদ। মোট ৭৭টি প্রকাশিত, ২২টি বাদ, ১২৯টি বাকি। অসম্পূর্ণ ZIP-এর শেষাংশ ও nested archive-এর অভ্যন্তরীণ ফাইল এই গণনায় নেই।

## Batch 06 — PHP, CSS, notebook and configuration review

Re-inspected the available ZIP (328,581,120 bytes). Local-header recovery yielded 263 complete entries verified by size and CRC, 228 distinct SHA-256 contents and 35 repeats; the archive stops during the XAMPP installer. Reviewed 70 new unique source items for disposition: 63 PHP, 3 CSS, 3 IPYNB, 1 JSON. Published 65 new independent reviews (60 PHP, 2 CSS, 2 IPYNB, 1 JSON); excluded 5 redundant source variants. Static source text, notebook cell structure and CSS/configuration were inspected. No source program, notebook, database or website executed. No identifiable values, login credentials, original code, outputs or commercial assets reproduced; original redistribution rights not established. Two CSV files were preliminarily inspected for header/row count only and remain pending license and provenance review; they are not counted as reviewed here.

| Source | SHA-256 prefix | Public version |
| --- | --- | --- |
| DBMS/DBMS/dashboard.php | aaa0658a6744 | [Ticket dashboard](CSE-2301-Database-Management-System/Group-Project/Ticket-Booking-Source-Review/Expanded/dashboard.md) |
| DBMS/DBMS/db.php | d75757601249 | [Database connection (expanded version)](CSE-2301-Database-Management-System/Group-Project/Ticket-Booking-Source-Review/Expanded/db.md) |
| DBMS/DBMS/edit_ticket.php | 341e26697559 | [Ticket edit page](CSE-2301-Database-Management-System/Group-Project/Ticket-Booking-Source-Review/Expanded/edit_ticket.md) |
| DBMS/DBMS/login.php | 004ee6903ced | [Ticket login](CSE-2301-Database-Management-System/Group-Project/Ticket-Booking-Source-Review/Expanded/login.md) |
| DBMS/DBMS/logout.php | 9d46ec45e3fc | [Ticket logout](CSE-2301-Database-Management-System/Group-Project/Ticket-Booking-Source-Review/Expanded/logout.md) |
| DBMS/DBMS/tickets.php | 6c441c7382ae | [Expanded ticket management](CSE-2301-Database-Management-System/Group-Project/Ticket-Booking-Source-Review/Expanded/tickets.md) |
| DBMS 2/db.php | bb6491bc5930 | [Database connection (basic version)](CSE-2301-Database-Management-System/Group-Project/Ticket-Booking-Source-Review/Basic/db.md) |
| DBMS 2/logout.php | d7207bd786e3 | [Logout and redirect](CSE-2301-Database-Management-System/Group-Project/Ticket-Booking-Source-Review/Basic/logout.md) |
| DBMS 2/tickets.php | aa3021c637e0 | [Basic ticket management](CSE-2301-Database-Management-System/Group-Project/Ticket-Booking-Source-Review/Basic/tickets.md) |
| dbms 3/DBMS/tickets.php | 317434fb3cf3 | [Alternate expanded ticket page](CSE-2301-Database-Management-System/Group-Project/Ticket-Booking-Source-Review/Alternate-Expanded/tickets.md) |
| DBMSlab project/dashboard.php | 24f8c07b7034 | [Lab snapshot dashboard](CSE-2301-Database-Management-System/Group-Project/Ticket-Booking-Source-Review/Lab-Snapshot/dashboard.md) |
| DBMSlab project/edit_ticket.php | b302e8c1db99 | [Lab snapshot edit page](CSE-2301-Database-Management-System/Group-Project/Ticket-Booking-Source-Review/Lab-Snapshot/edit_ticket.md) |
| DBMSlab project/login.php | 87fcc29d9700 | [Lab snapshot login](CSE-2301-Database-Management-System/Group-Project/Ticket-Booking-Source-Review/Lab-Snapshot/login.md) |
| DBMSlab project/tickets.php | 5492aa7768ff | [Lab snapshot ticket page](CSE-2301-Database-Management-System/Group-Project/Ticket-Booking-Source-Review/Lab-Snapshot/tickets.md) |
| New folder/CRUD/CRUD/dashboard.php | 8d1a9cc97a17 | [Student CRUD dashboard](Web-Programming/Source-Review/Student-CRUD/dashboard.md) |
| New folder/CRUD/CRUD/db.php | dae5e463905a | [Student CRUD connection](Web-Programming/Source-Review/Student-CRUD/db.md) |
| New folder/CRUD/CRUD/login.php | f28d94e82483 | [Student CRUD login](Web-Programming/Source-Review/Student-CRUD/login.md) |
| New folder/CRUD/CRUD/logout.php | 2effd28f976a | [Student CRUD logout](Web-Programming/Source-Review/Student-CRUD/logout.md) |
| New folder/CRUD/CRUD/update.php | 9a87e16484a2 | [Student CRUD update page](Web-Programming/Source-Review/Student-CRUD/update.md) |
| New folder/home.php | 152f63fb8e8f | [Session home page (standalone)](Web-Programming/Source-Review/Standalone-Pages/home.md) |
| New folder/index.php | 1afeb21221b6 | [Session index page (standalone)](Web-Programming/Source-Review/Standalone-Pages/index.md) |
| New folder/login (1).php | a48cbbb458fb | [Shop-oriented login variant](Web-Programming/Source-Review/Standalone-Pages/login-1.md) |
| New folder/login (2).php | a287e2ea5f8f | [Ticket-oriented login variant](Web-Programming/Source-Review/Standalone-Pages/login-2.md) |
| New folder/shop.php | b4083172dc55 | [Session-aware shop page](Web-Programming/Source-Review/Standalone-Pages/shop.md) |
| New folder/Session/Session/home.php | 7d8c0131774b | [Session lab home](Web-Programming/Source-Review/Session-Lab/home.md) |
| New folder/Session/Session/index.php | a42e36e92bbb | [Session lab index](Web-Programming/Source-Review/Session-Lab/index.md) |
| New folder/Session/Session/logout.php | 7d2897a8db2e | [Session lab logout](Web-Programming/Source-Review/Session-Lab/logout.md) |
| New folder/Session/Session/validate.php | cc8d80583559 | [Session lab validation](Web-Programming/Source-Review/Session-Lab/validate.md) |
| New folder/smart_waste_tracking/center.php | 8190bd38e674 | [Recycling center form](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/center.md) |
| New folder/smart_waste_tracking/collection_request_add.php | 35afab6d31de | [Collection request add](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/collection_request_add.md) |
| New folder/smart_waste_tracking/collection_request_delete.php | 2046670bafaa | [Collection request deletion](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/collection_request_delete.md) |
| New folder/smart_waste_tracking/collection_request_edit.php | 3682a234b9d8 | [Collection request edit](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/collection_request_edit.md) |
| New folder/smart_waste_tracking/collection_request_list.php | 5a9c1909df8f | [Collection request list](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/collection_request_list.md) |
| New folder/smart_waste_tracking/collection_trip_add.php | 83691454369b | [Collection trip add](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/collection_trip_add.md) |
| New folder/smart_waste_tracking/collection_trip_delete.php | 61f607df0bb5 | [Collection trip deletion](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/collection_trip_delete.md) |
| New folder/smart_waste_tracking/collection_trip_edit.php | 48f1a33f38f4 | [Collection trip edit](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/collection_trip_edit.md) |
| New folder/smart_waste_tracking/collection_trip_list.php | 3dc719b763da | [Collection trip list](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/collection_trip_list.md) |
| New folder/smart_waste_tracking/db_connect.php | b856044e3836 | [Waste project PDO connection](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/db_connect.md) |
| New folder/smart_waste_tracking/delete_user.php | d84a57de83a3 | [User deletion](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/delete_user.md) |
| New folder/smart_waste_tracking/edit_user.php | c1b8712fe549 | [User edit page](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/edit_user.md) |
| New folder/smart_waste_tracking/form_user.php | 4afa17b6bc6e | [User input form](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/form_user.md) |
| New folder/smart_waste_tracking/index.php | 5744219038df | [Waste tracking navigation](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/index.md) |
| New folder/smart_waste_tracking/insert_user.php | 750a1141341d | [User insertion](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/insert_user.md) |
| New folder/smart_waste_tracking/insert_waste_type.php | 250f515d6b74 | [Waste type insertion variant](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/insert_waste_type.md) |
| New folder/smart_waste_tracking/recycling_center_add.php | b957fe884bdb | [Recycling center add](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/recycling_center_add.md) |
| New folder/smart_waste_tracking/recycling_center_delete.php | e7eedab58d2f | [Recycling center deletion](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/recycling_center_delete.md) |
| New folder/smart_waste_tracking/recycling_center_edit.php | d6ef664f57aa | [Recycling center edit](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/recycling_center_edit.md) |
| New folder/smart_waste_tracking/recycling_center_list.php | 5ad4c824bcf8 | [Recycling center list](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/recycling_center_list.md) |
| New folder/smart_waste_tracking/trip.php | 7b3eaef88bd7 | [Trip input form](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/trip.md) |
| New folder/smart_waste_tracking/update_user.php | bfee6745e7b2 | [User update variant](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/update_user.md) |
| New folder/smart_waste_tracking/view_centers.php | c316c674d226 | [Center display variant](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/view_centers.md) |
| New folder/smart_waste_tracking/view_requests.php | 191cd68bf1f5 | [Request display variant](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/view_requests.md) |
| New folder/smart_waste_tracking/view_trips.php | 2fd96c5dd7b1 | [Trip display variant](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/view_trips.md) |
| New folder/smart_waste_tracking/view_users.php | a3afedad4023 | [User display page](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/view_users.md) |
| New folder/smart_waste_tracking/view_waste_type.php | a5525d3774a9 | [Waste type display variant](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/view_waste_type.md) |
| New folder/smart_waste_tracking/waste_type.php | ef2098796334 | [Waste type input form](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/waste_type.md) |
| New folder/smart_waste_tracking/waste_type_add.php | c246d09d3914 | [Waste type add](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/waste_type_add.md) |
| New folder/smart_waste_tracking/waste_type_delete.php | 2e4c1f7df5c5 | [Waste type deletion](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/waste_type_delete.md) |
| New folder/smart_waste_tracking/waste_type_edit.php | 9533b3af98e2 | [Waste type edit](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/waste_type_edit.md) |
| New folder/smart_waste_tracking/waste_type_list.php | e31ab9134cf5 | [Waste type list](CSE-2301-Database-Management-System/Group-Project/Smart-Waste-Source-Review/waste_type_list.md) |
| DBMS/DBMS/style.css | 25147d27ee8d | [Ticket application global stylesheet](CSE-2301-Database-Management-System/Group-Project/Ticket-Booking-Source-Review/Styles/style.md) |
| DBMS/DBMS/style2.css | 116dd5a6fd69 | [Ticket form and table stylesheet](CSE-2301-Database-Management-System/Group-Project/Ticket-Booking-Source-Review/Styles/style2.md) |
| New folder/notebook-syeda (1).ipynb | 19b689db52cb | [Food waste EDA notebook](Course-Unverified/Statistics-and-Data-Analysis/Notebook-Review/notebook-syeda-1.md) |
| New folder/notebookdf85f11f08.ipynb | 6f6fbe843424 | [Global air pollution EDA notebook](Course-Unverified/Statistics-and-Data-Analysis/Notebook-Review/notebookdf85f11f08.md) |
| New folder/Lab Task 1 - 4/Task 1/.vscode/tasks.json | bd66a31907f9 | [VS Code C build task](Operating-Systems-Lab/Configuration-Review/tasks.md) |

### New exclusions

| Source | SHA-256 prefix | Reason |
| --- | --- | --- |
| DBMS 2/dashboard.php | 7e34edaaa3c3 | Whitespace-normalized text matches aaa0658a6744; distinct bytes but redundant. |
| DBMS 2/login.php | e088714c2d6c | Whitespace-normalized text matches 004ee6903ced; distinct bytes but redundant. |
| DBMS 2/edit_ticket.php | c6379b4d323a | Line diff shows only the stylesheet link path changes compared with 341e26697559; no additional PHP learning content. |
| DBMS 2/style.css | 4eae2b9f7134 | Same CSS after comment/whitespace normalization as 25147d27ee8d; extra comments only. |
| New folder/tushi.ipynb | 2cc66edd5bce | All notebook cell objects, including code and outputs, equal those of 19b689db52cb; redundant snapshot; not byte-identical. |

| Status | Count |
| --- | ---: |
| Unique recovered sources | 228 |
| Previously represented | 77 |
| New independent reviews | 65 |
| Total represented | 142 |
| Exact original uploads | 0 |
| Previously excluded | 22 |
| Newly excluded | 5 |
| Total excluded | 27 |
| Remaining awaiting review | 59 |
| Reviewed | 169 |

Publication coverage: 142/228 = 62.28%; review coverage: 169/228 = 74.12%. All recovered PHP, CSS, IPYNB and JSON items now have a disposition. The remaining items include images, documents, external CSVs, nested archives and other formats. The full semester total remains unknown because the archive is truncated; internal files of nested archives are outside this denominator. Course placement of the web and EDA materials remains provisional where no verified course code is available. Group and third-party work is not claimed as personal work. Next: remaining documents/images, dataset provenance and licenses, nested archive inventories; keep the original 228-item denominator separate from any newly identified inner files.

বাংলা: ৭০টি উৎসের ৬৫টির স্বাধীন পর্যালোচনা প্রকাশ, পাঁচটি অতিরিক্ত সংস্করণ বাদ। মোট ১৪২টি প্রকাশিত, ২৭টি বাদ, ৫৯টি বাকি। মূল ZIP অসম্পূর্ণ; ভিতরের nested archive আলাদা হিসাব।

## Batch 07 — remaining images, nested archives and dataset review

[Complete per-file disposition and source evidence](BATCH-07-REVIEW.md). 59 remaining top-level files triaged: 7 independent notes, 49 new exclusions, 2 link-only datasets, 1 WAV pending actual content/rights review. All 46 images visually inspected, 9 nested archives opened (67 inner files, 55 already present, 12 new-hash promotional/design images outside top-level count), 2 CSV headers and row counts inspected, exam workbook inspected, WAV header inspected only. No original files reproduced.

| Status | Count |
| --- | ---: |
| Unique recovered sources | 228 |
| Previously represented | 142 |
| New independent notes | 7 |
| Total represented | 149 |
| Exact original uploads | 0 |
| Previously excluded | 27 |
| Newly excluded | 49 |
| Total excluded | 76 |
| Source-link-only | 2 |
| Remaining awaiting review | 1 |
| Disposition assigned | 227 |

Publication coverage: 149/228 = 65.35%; disposition coverage: 227/228 = 99.56%. 79 not uploaded in total. One pending WAV requires content, voice and rights evidence; incomplete ZIP tail unknown. New nested-design contents not included in denominator. No PDF/DOCX remain in recovered set.

বাংলা: নতুন সাতটি স্বাধীন নোট, ৪৯টি বাদ, দুটির শুধু উৎস লিংক, একটি অডিওর পূর্ণ যাচাই বাকি। মোট ১৪৯টি প্রকাশিত, ৭৬টি বাদ, দুটি শুধু লিংক, একটি বাকি।

## Batch 08 — final disposition of recoverable sources

[Final review and reconciled eight-batch ledger](BATCH-08-FINAL-REVIEW.md). Original ZIP reopened and 263 complete entries passed size/CRC checks; 228 unique hashes, 35 duplicate entries, truncation inside the XAMPP installer. Audio SHA-256 matched the prior prefix and WAV format/duration verified. No reliable content transcription, speaker consent or redistribution evidence; audio withheld, not represented. No new source version uploaded.

**Final recovered-set accounting: 149/228 represented (65.35%), 76 excluded, 2 link-only, 1 rights/content-withheld, 0 unassigned; 228/228 dispositions (100%).** Not uploaded: 79. Exact original uploads: 0. Full ZIP tail unknown; audio content review remains incomplete. Historical batch totals above are unchanged. Support reports are not counted as source representations.

বাংলা: ১৪৯টি প্রকাশযোগ্য সংস্করণ, ৭৬টি বাদ, দুটি শুধু লিংক, একটি অডিও স্থগিত। সিদ্ধান্ত বাকি শূন্য; অডিওর পূর্ণ বিষয়বস্তু ও অধিকার যাচাই অসম্পূর্ণ।

## Batch 09 — remaining-file plan and additional publication

[Complete 79-item remaining-file inventory and action plan](BATCH-09-REMAINING-FILES-PLAN.md). Owner authorized continuation without repeated approval. Reopened actual ZIP and matched 263 complete entries, 228 unique hashes and 35 duplicates; tail incomplete. Re-inspected four annotated slides and parsed two CSVs. Published six independent source-specific notes (four annotation reviews with fresh examples; two dataset quality audits). The two raw CSVs are still linked, not uploaded; their source items now have public representations. Four previously excluded images now represented by independent notes. Original rights not independently established. No exact original uploaded.

**Current: 155/228 represented (67.98%); 72 excluded; 1 audio withheld; 0 link-only without a summary; 0 unassigned.** 73 sources remain without a public representation. All 228 have a disposition. Previous checkpoints are historical. Missing archive tail remains unknown.

- [Serial order: fixed transfer first](CSE-2301-Database-Management-System/Study-Notes/Annotated-Transaction-Schedules/01-Serial-Fixed-Then-Proportional.md) (8e28785a2f08)
- [Serial order: proportional transfer first](CSE-2301-Database-Management-System/Study-Notes/Annotated-Transaction-Schedules/02-Serial-Proportional-Then-Fixed.md) (ef079a68a08d)
- [An equivalent interleaved schedule](CSE-2301-Database-Management-System/Study-Notes/Annotated-Transaction-Schedules/03-Equivalent-Interleaving.md) (c864e3357930)
- [Lost updates and the balance invariant](CSE-2301-Database-Management-System/Study-Notes/Annotated-Transaction-Schedules/04-Lost-Update-Annotation-Review.md) (1c031f480892)
- [Food waste dataset: dictionary and quality audit](Course-Unverified/Statistics-and-Data-Analysis/Dataset-Review/Food-Waste-Country-Data-Quality.md) (563a4c78cd10)
- [Global air pollution dataset: dictionary and quality audit](Course-Unverified/Statistics-and-Data-Analysis/Dataset-Review/Global-Air-Pollution-Data-Quality.md) (e1fc6e682edb)

## Batch 10 — stage 1

[73-item inventory and two-stage plan](BATCH-10-TWO-STAGE-PLAN.md). Three prior assessment exclusions now represented by independent learning guides; original questions and screenshots remain withheld. 158/228 represented (69.30%), 69 excluded, 1 audio withheld, 0 unassigned. Stage 2 awaits owner approval; no private backup performed. Missing ZIP tail still unknown.

## Batch 11 — approved second stage

[70-item reconciliation and private retention review](BATCH-11-PRIVATE-RETENTION-REVIEW.md). All 70 remaining source hashes matched the recovered archive. Four redundant C/PHP/CSS comparisons rechecked directly. A separate private backup destination was created and verified owner-only; no original bytes transferred. No additional eligible academic source representation identified. Current: 158/228 (69.30%), 69 excluded, 1 audio withheld, 0 unassigned. Missing ZIP tail remains unknown.

## Batch 12 — verified private backup

[Private backup transfer report](BATCH-12-PRIVATE-BACKUP.md). Recovered counts reconfirmed (263 complete entries; 228 unique hashes; 35 repeats). 14 of the 70 unrepresented sources backed up in a verified owner-only Drive destination: four exact original images, ten metadata-stripped task title cards. ZIP size and SHA-256 matched Drive readback. Remaining 56 not transferred. No new academic source version published; public coverage remains 158/228 (69.30%); 69 excluded, one withheld audio. Backup counts are separate. Missing ZIP tail unresolved.

## Batch 13 — complete ZIP verified and additional private backup

[Complete archive recovery, 41-source inventory and backup report](BATCH-13-COMPLETE-ARCHIVE-AND-PRIVATE-BACKUP.md). Complete outer ZIP now opens and passes full CRC test. 319 regular files, 269 unique SHA-256 contents, 50 repeats. Historical 228-source cohort: 158 public, 21 non-public privately backed up, 49 excluded/withheld and not transferred. Seven new exact originals backed up privately, size and hash verified by Drive readback. 41 newly recovered unique sources are pending screening. Expanded current total: 158 public representations (58.74% of 269), 21 private backup sources, 49 previously dispositioned without backup, 41 new pending. Public count unchanged; no private location exposed. Earlier truncation statements describe historical batches. New nested archive contents remain outside denominator.

## Batch 14 — newly recovered document review

[28-document review and source mapping](BATCH-14-DOCUMENT-REVIEW.md). Exact complete ZIP recovered and CRC checked; 319 regular entries, 269 unique SHA-256 contents, 50 repeats. 21 independent new notes (13 DOCX, 7 PDF, 1 PPTX); seven exclusions (six PDF and one DOCX). Group report variants combined under one technical overview; personal timetable withheld. Public 179/269 (66.54%); non-public privately backed up 21; excluded/withheld without backup 56; pending 13. Public or private coverage 200/269 (74.35%). No originals published, no new private backup. Embedded images not fully inspected; no code executed. Next: nine PHP, one CSS, two nested archives and one installer.

## Batch 15 — remaining source and nested project review

[13-source review and nested inventory](BATCH-15-NESTED-PROJECT-REVIEW.md). Complete ZIP CRC checked; 269 unique regular-file contents, 50 repeats. Nine independent PHP reviews and one C++ project archive review published; redundant CSS, redundant RAR and installer excluded. 33 regular entries in the two new nested archives: eight match outer sources, 25 distinct additional project items outside the denominator. Across all 11 nested archives: 100 inner regular entries, 63 matching outer sources, 37 additional distinct contents. No code executed or original files published. Current: 189/269 public (70.26%), 21 privately backed up, 59 excluded/withheld without backup, zero initial screening pending. Combined coverage 210/269 (78.07%). Original audio content and rights remain unverified. No new private backup.

## Batch 16 — private retention of outer and nested sources

[59 outer and 37 nested source retention review](BATCH-16-PRIVATE-BACKUP-REVIEW.md). Full outer ZIP CRC checked, 269 unique contents reconfirmed. One outer CSS and 13 additional nested C++ source/header/build/configuration items preserved byte-identically in a verified owner-only Drive ZIP. No logs, credentials, compiled files, private portraits or copyrighted textbook transferred. No code executed or new public source version added. Current outer: 189/269 public (70.26%), 22 non-public private backups, 58 excluded/withheld without backup, zero pending initial screening. Combined outer coverage 211/269 (78.44%). Separate nested set: 13/37 privately backed up, 24 not transferred. The two earlier private backups remain verified. No private destination link published.

## Batch 17 — final reconciliation

[Final reconciliation and remaining dispositions](BATCH-17-FINAL-RECONCILIATION.md). Complete outer archive reread: 319 regular files, 269 unique contents, 50 repeated entries; all 11 nested archives reopened, 100 inner entries, 63 matching outer, 37 extra distinct. Three private ZIPs' manifest payload hashes and Drive metadata/owner-only access verified (35 retained sources: 22 outer and 13 nested). GitHub tree confirms 189 public study/source reviews. No new eligible substantive publication or necessary backup identified; no new files transferred. Final outer: 189 public, 22 private, 58 excluded/withheld without backup, 0 pending initial disposition; combined 211/269 (78.44%). Separate nested: 13/37 private, 24 not transferred. Original audio content and rights remain unverified. Current curated workflow closed; original complete ZIP not uploaded wholesale.

## Batch 18 — course index and link audit

Verified the existing main tree has 189 source-review Markdown files in seven course-folder groups. Checked relative link targets (file/directory paths, not heading fragments or external URLs) in the semester README, ledger, credits, final reconciliation and repository README: no missing targets before the update. The semester README linked directly to 182 of 189 reviews; added the seven missing direct links and the [complete course-wise index](COURSE-INDEX.md). Historical opening statements about the incomplete ZIP were clarified. No new academic source representation or private backup added. Final outer counts remain 189 public, 22 private, 58 excluded/withheld, 0 pending initial disposition, total 269. Nested count remains 13 privately backed up, 24 not transferred (37 additional unique contents).
