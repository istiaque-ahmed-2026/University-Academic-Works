# Ticket booking: basic database schema

Source: DBMS 2/ticket_booking_system.sql (SHA-256 prefix: 8fcd3379df8a). Attribution: Archived project SQL script; project author and license unverified.

Independent study or schema overview based on inspected archive content. Original redistribution permission has not been verified. No original file, images, extended passages, private records or credentials are republished. No source programs, SQL or analytical notebooks were executed.

The basic design has only users and tickets, unlike the expanded three-table variant. Users have a generated primary key and unique username; tickets link to users with a foreign key configured for cascading updates and deletion. Ticket fields cover passenger contact, booking and journey dates, ticket type, price and payment status/type. There is no bus table or seat-uniqueness constraint in this version. Seed records and credentials are omitted, and no SQL is executed.
