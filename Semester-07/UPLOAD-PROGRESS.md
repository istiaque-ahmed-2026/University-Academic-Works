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
