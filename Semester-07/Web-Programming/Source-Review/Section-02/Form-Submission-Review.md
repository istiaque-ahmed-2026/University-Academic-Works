# Section 02: form submission and derived field

Source: section2/submit.php (SHA-256 prefix: 622f06cccec3). Attribution: supplied Semester 07 academic archive; original individual/group authorship and redistribution license not independently verified. This is an independent static review, not the original source or claim of ownership.

The PHP page connects to MySQL, reads the submitted name and gender, combines them into a third text field, inserts a record, and retrieves the users table for display. Static review finds direct interpolation of input into SQL, unescaped output and database error details exposed to the page. Use parameterized queries, validate input, escape output and avoid displaying internal errors. Database connection values and original code omitted.

No original code, records, images or credentials published. No program execution or deployment performed.
