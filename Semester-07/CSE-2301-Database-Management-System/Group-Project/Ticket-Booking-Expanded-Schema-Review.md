# Ticket booking: expanded database schema

Source: New folder/ticket_booking_system.sql (SHA-256 prefix: 0a6917359e1d). Attribution: Archived project SQL dump; project author and license unverified.

Independent study or schema overview based on inspected archive content. Original redistribution permission has not been verified. No original file, images, extended passages, private records or credentials are republished. No source programs, SQL or analytical notebooks were executed.

The expanded schema defines buses, tickets and users. Buses track type and seat capacity; tickets contain booking and journey dates, fare and payment information, passenger contact fields and a seat reference. The DDL defines unique usernames, foreign keys linking tickets to buses and users, and a unique combination of bus, journey date and seat. This combination is intended to prevent duplicate non-null seat bookings; nullable seat values need separate consideration. Seeded user and ticket records are omitted. The two alternate dumps use the same table definitions and constraints; differences in rows and sequence counters are not educationally necessary to publish.
