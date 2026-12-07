# Smart waste tracking: group database design overview

Source: Group No.02_ProjectReport.pdf (SHA-256 prefix: 3f3899c50952). Attribution: CSE2301 Database Management System, group project report, Group 02. Team authorship acknowledged; personal identities and contacts omitted.

Newly written study/reference summary based on inspected source text. Original redistribution license not verified; original document, images, personal details and embedded records not republished. No runtime execution performed.

The group's report defines five tables for users, collection trips, collection requests, waste categories and recycling centers. User records include identifying/contact fields; trips track vehicle/driver and date; requests capture a request description, bin reference and status; waste categories describe materials; recycling centers have names and locations. Each table has a primary key. The archived SQL includes insert statements with personal-looking records; none are reproduced. The excerpt does not establish foreign-key relationships among all entities, so referential integrity should not be assumed. This is a schema-level summary only, not a complete application, not a claim of individual authorship and not a tested database.
