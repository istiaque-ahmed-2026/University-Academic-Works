# Flight booking SQL: query patterns

Source: New Microsoft Word fDocument (8).docx (SHA-256 prefix: f66b20d8a67b). Attribution: Archived SQL practice note; author unverified.

Independent study or project overview grounded in the extracted document text. Original redistribution rights not independently verified; original documents, diagrams, records, credentials and identifying details are not republished. Embedded images not fully reviewed. No source programs or reported results executed or independently validated.

The source uses passenger, agency, flight and booking relations. It practices OR filters, string escaping, DISTINCT joins, date comparisons, grouped counts, HAVING, matching flight identifiers across two dates, and ANY/ALL subqueries. It includes a deletion example and a date-comparison explanation that is inconsistent with SQL semantics: exact date equality uses equality, not a greater-than-or-equal predicate. The two-date self-join version returns only the first date's rows, unlike the grouping version that returns both. No original questions, values or solutions reproduced.
