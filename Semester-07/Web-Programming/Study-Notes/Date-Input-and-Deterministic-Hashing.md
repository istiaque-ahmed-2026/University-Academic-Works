# Web lab: date input and deterministic hashing

Source: Web Lab Section 02 Final Question - Make Up.pdf; CSE3120 Web Programming Lab, Section 02; original instructor not identified. SHA-256 prefix: 275df27ae05a. The supplied PDF was re-opened and all pages inspected for topic scope. Original redistribution rights not established; no original exam or assignment content copied.

The old make-up assessment covers HTML text/date inputs, PHP and MySQL persistence, and a SHA-256-derived text value. Its wording refers to that hash as a random number; the function is deterministic, not a source of randomness.

## Independent practice guide

Fresh practice: use a fictional reading-log entry with a title and date. Validate the date as a calendar date, use parameterized database insertion, and compute a deterministic checksum of the title for a demonstration. Identical inputs give identical SHA-256 outputs; a checksum is not an appropriate random token or password storage method. Use a generated database key for row identity. Test blank titles, invalid dates and repeated inputs. No original assessment prompt, screenshots, record values, links or solution included. No execution performed.
