# Batch 15 — final top-level screening and nested project audit

## Verification and scope

Reopened the complete 412,795,275-byte supplied ZIP from the previously materialized attachment. The central directory contains 350 entries, 319 regular files and 31 directories. Full CRC test returned no errors. SHA-256 grouping reconfirmed 269 distinct regular-file contents, 50 repeated entries. All 13 pending source prefixes matched. Reviewed nine PHP files and one CSS file as text, opened ZIP and RAR in memory without running any code, and excluded the installer without execution.

## Published independent reviews (10)

| Source | SHA-256 prefix | Public version |
| --- | --- | --- |
| section2/index.php | 3f5c356087c8 | [Section 02: user form entry](Web-Programming/Source-Review/Section-02/Form-Entry-Review.md) |
| section2/submit.php | 622f06cccec3 | [Section 02: form submission and derived field](Web-Programming/Source-Review/Section-02/Form-Submission-Review.md) |
| web programing 2/Session/index.php | 4b70ca44bab1 | [Session lab: alternate sign-in page](Web-Programming/Source-Review/Session-Lab/Signin-Alternate-Overview.md) |
| web programing 2/session-assignment/db.php | 107f521b60c8 | [Session assignment: database connection](Web-Programming/Source-Review/Session-Assignment/Database-Connection-Review.md) |
| web programing 2/session-assignment/home.php | 5dd1dca91663 | [Session assignment: protected home page](Web-Programming/Source-Review/Session-Assignment/Protected-Home-Review.md) |
| web programing 2/session-assignment/login.php | 2841bbdb98cc | [Session assignment: login workflow](Web-Programming/Source-Review/Session-Assignment/Login-Review.md) |
| web programing 2/session-assignment/logout.php | 2c80f5416f57 | [Session assignment: logout workflow](Web-Programming/Source-Review/Session-Assignment/Logout-Review.md) |
| web programing 2/session-assignment/shop.php | a26eb1a69f65 | [Session assignment: shop interface](Web-Programming/Source-Review/Session-Assignment/Shop-Page-Review.md) |
| web programing 2/session-assignment/signup.php | a7de27d6e7cc | [Session assignment: account creation](Web-Programming/Source-Review/Session-Assignment/Signup-Review.md) |
| os project backup/online-ticket-booking-system.zip | 5374809b5430 | [Online Ticket Booking: implementation archive review](Operating-Systems-Lab/Group-Project/Online-Ticket-Booking-Archive-Implementation-Review.md) |

## Exclusions (3)

| Source | SHA-256 prefix | Reason |
| --- | --- | --- |
| web programing 2/session-assignment/shop.css | 573bcf30a07e | CSS rules match the previously reviewed shop.css (4ffa11536cf7) after stripping comments and whitespace; redundant stylesheet variant. |
| web programing 2/session-assignment.rar | 036c8a6fa211 | All eight regular inner files match existing top-level contents by SHA-256; no new material. RAR read successfully to end. |
| xampp-windows-x64-8.1.25-0-VS16-installer.exe | 352d16335e7c | 155,716,584-byte software installer; not academic source material. Not executed, uploaded or redistributed. |

## Nested archive inventory (separate denominator)

### C++ ticket booking ZIP — 25 regular entries, 25 new unique hashes relative to the complete outer archive

All entries CRC-checked. Thirteen source/header/build/configuration entries are discussed in the single archive review (six C++ source files, five headers, Makefile and VS Code configuration); five companion source files and all five headers are placeholders. Nine compiled outputs and three private logs excluded. No additional public source representations counted for inner items. In particular the source implementation does not substantiate all of the report's OS claims: no actual semaphore use, scheduling algorithms, concurrency or true modular implementations were found in the inspected source. No program executed.

| Inner path | SHA-256 prefix | Disposition |
| --- | --- | --- |
| ticket_booking_app | 64fcc5afabe1 | Compiled executable; exclude |
| include/admin.h | 8101ed0eb555 | Header placeholder; archive review |
| include/booking.h | 5baecef95ca2 | Header placeholder; archive review |
| include/fileio.h | ad68051f5017 | Header placeholder; archive review |
| include/payment.h | 25ed1fc3dc97 | Header placeholder; archive review |
| include/seats.h | dc875fa8346c | Header placeholder; archive review |
| logs/bookings.txt | c3563e117502 | Booking log; private records withheld |
| logs/payments.txt | 8d5d627392df | Payment log; private records withheld |
| logs/admin.txt | 62e7398d72d9 | Credential file; withheld |
| Makefile | 3d3065fc0288 | Build configuration; archive review |
| src/admin.cpp | 3f3748cf576d | Source placeholder; archive review |
| src/booking.cpp | 10ad7d639439 | Source placeholder; archive review |
| src/fileio.cpp | c8de690f2f99 | Source placeholder; archive review |
| src/main.cpp | dfb6fc09e315 | Substantive source; archive review |
| src/payment.cpp | da5c30039762 | Source placeholder; archive review |
| src/seats.cpp | 07b610594852 | Source placeholder; archive review |
| src/main.o | 85b6e1207bd4 | Compiled object; exclude |
| src/booking.o | e9a2b0ce7d3d | Compiled object; exclude |
| src/seats.o | faa544560644 | Compiled object; exclude |
| src/payment.o | 677d554f2244 | Compiled object; exclude |
| src/admin.o | ae9634278c45 | Compiled object; exclude |
| src/fileio.o | 5b852faf6785 | Compiled object; exclude |
| ticket_booking.exe | f4195687f4aa | Compiled executable; exclude |
| .vscode/tasks.json | 79fe0cfccac6 | Build/run configuration; archive review |
| ticket_booking | 21f66e168b25 | Compiled executable; exclude |

### Session assignment RAR — eight regular entries, all match top-level contents

Read through end of archive using libarchive; no new distinct inner sources.

| Inner basename | Matching SHA-256 prefix |
| --- | --- |
| db.php | 107f521b60c8 |
| home.php | 5dd1dca91663 |
| login.php | 2841bbdb98cc |
| logout.php | 2c80f5416f57 |
| sessiondb.sql | 3ad6cf21a419 |
| shop.css | 573bcf30a07e |
| shop.php | a26eb1a69f65 |
| signup.php | a7de27d6e7cc |

Across all 11 nested archives previously and currently inventoried: 100 regular-file entries, 63 entries matching outer files, 37 additional distinct contents (12 earlier design images and 25 C++ project items). The 37 are outside the 269 denominator. All 25 newly found internal files have an archive-level disposition; 13 source/configuration items discussed, 12 excluded (nine compiled files and three private logs). The earlier 12 additional design images remain excluded. No inner original uploaded.

## Reconciled top-level accounting

| Status | Earlier 228 | New cohort 41 | Total |
| --- | ---: | ---: | ---: |
| Public independent source representations | 158 | 31 | 189 |
| Non-public sources privately backed up | 21 | 0 | 21 |
| Excluded/withheld without backup | 49 | 10 | 59 |
| Pending initial screening | 0 | 0 | 0 |
| Total | 228 | 41 | 269 |

Public coverage 189/269 = 70.26%; combined public or private coverage 210/269 = 78.07%. All 269 top-level sources have a publication disposition, not necessarily full content or rights verification. 80 sources lack a public representation, including the 21 already privately backed up. 59 have neither a public representation nor private backup. Exact original uploads publicly remain zero. No new private backup in Batch 15. Original audio content/rights remain unverified. The public archive remains curated; additional private retention requires separate screening and owner approval. No private destination links, credentials, personal records, third-party images or original copyrighted materials reproduced.
