# DBMS Lab 01: product database

Independent study summary prepared from the supplied semester archive, source: CSE2302_Sec02_SampleReport.docx. Original author and redistribution license not independently established. This is a newly written explanation, not the original document or source code. No original images, personal identifiers, or answer sheets included.

The report cover identifies CSE2302, Database Management System Lab. The lab uses MySQL to construct a product database and practice table creation, data types, insertion and retrieval.

The exercise sequence includes inspecting databases and table schemas, adding/renaming/removing columns, modifying rows, conditional deletion, filtering by category or price/date range, text matching, sorting, case conversion, and grouped minimum/maximum calculations. It also includes filtering groups by the number of products.

Fresh practice schema:

```sql
CREATE TABLE demo_products (
  product_id INT PRIMARY KEY,
  product_name VARCHAR(100),
  category VARCHAR(40),
  price DECIMAL(10,2),
  stock INT,
  launch_date DATE
);
SELECT category, MIN(price), MAX(price)
FROM demo_products GROUP BY category HAVING COUNT(*) >= 4;
```

The source describes successful SQL execution, but its screenshots, personal details and exact results are not published or independently verified. This example has not been executed in this batch.
