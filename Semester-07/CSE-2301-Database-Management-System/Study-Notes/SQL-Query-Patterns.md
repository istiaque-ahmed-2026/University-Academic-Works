# SQL query patterns

Source: DBMS quiz 2.pdf (SHA-256 prefix: 54e7c75e2836). Attribution: Archived quiz study material; authorship unverified.

Newly written study/reference summary based on inspected source text. Original redistribution license not verified; original document, images, personal details and embedded records not republished. No runtime execution performed.

The material practices queries over passenger, agency, flight and booking relations. Main operations: filtering alternative conditions, escaping quotes in text, joining related tables, eliminating duplicate results with DISTINCT, using date comparisons, conditional deletion, counting grouped rows, testing group conditions with HAVING and using ANY/ALL subqueries. For example, in a separate invented inventory schema, SELECT category, COUNT(*) FROM items GROUP BY category HAVING COUNT(*) > 2; demonstrates aggregation. Strictly before a date uses <, on or before uses <=, and an exact date uses = for a DATE column. This note does not reproduce the original quiz or its answers.
