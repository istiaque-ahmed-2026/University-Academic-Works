# Waste management database: six-table schema

Source: waste_management.sql (SHA-256 prefix: 72c1eb3e9c79). Attribution: Archived project SQL dump; group/project authorship not independently verified.

Independent study or schema overview based on inspected archive content. Original redistribution permission has not been verified. No original file, images, extended passages, private records or credentials are republished. No source programs, SQL or analytical notebooks were executed.

The dump defines six tables: administrative users, collection requests, collection trips, recycling centers, users and waste types. Primary keys are defined for all six, and the administrator username has a uniqueness constraint. The user table includes contact and location fields. An administrator table stores a plaintext password field and has a seeded account, whose values are intentionally omitted. No foreign-key constraints were found in the inspected DDL. This is a schema-only review; no original SQL or row values are published, and no database was imported.
