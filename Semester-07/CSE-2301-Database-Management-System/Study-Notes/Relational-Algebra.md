# Relational algebra

Independent study summary prepared from the supplied semester archive, source: DBMS Theory Relational Algebra.docx. Original author and redistribution license not independently established. This is a newly written explanation, not the original document or source code. No original images, personal identifiers, or answer sheets included.

The archived notes cover operations that transform relations into new relations. Selection filters rows; projection keeps specified attributes. A Cartesian product forms all combinations of tuples. A conditional join keeps combinations satisfying its matching condition, while a natural join matches all shared attribute names and avoids repeating the matching attributes.

Set union combines tuples, intersection finds tuples shared by both operands, and difference retains tuples present only in the first operand. These operations require compatible relation schemas. Assignment names an intermediate relation; rename changes a relation or attribute name in an expression. Equivalent queries return the same relation for every valid database instance.

Fresh practice schema: Book(book_id, title, category_id) and Category(category_id, label). Filter books by category, project titles, and join Book with Category on category_id. Consider how filtering before a join can be equivalent to filtering after it when the predicate uses only Book attributes.

No original textbook tables, diagrams, or exercises are reproduced. Course code CSE2301 is inferred from the related lecture filenames and not independently confirmed against a transcript.
