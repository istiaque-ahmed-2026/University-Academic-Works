# Session assignment: login workflow

Source: web programing 2/session-assignment/login.php (SHA-256 prefix: 2841bbdb98cc). Attribution: supplied Semester 07 academic archive; original individual/group authorship and redistribution license not independently verified. This is an independent static review, not the original source or claim of ownership.

The page handles POST submissions, checks empty inputs, uses a prepared lookup in the users table, sets a username session value when exactly one result is found, and redirects to the protected page. It compares a submitted password directly with the stored field rather than verifying a password hash. A production design should use dedicated password hashing, regenerate the session identifier after login and handle failures safely. No actual login data, query text or original code reproduced.

No original code, records, images or credentials published. No program execution or deployment performed.
