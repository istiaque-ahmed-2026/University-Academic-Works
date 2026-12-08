# Level-1 DFD: route-data flow version comparison

**Collected by Istiaque Ahmed Rohit**

Sources: system/DFD Level new.jpg (SHA-256 prefix 325acd63f7c2) and system/DFD Level 1.jpg (172d6b94bbcf). Both original image exports were visually compared. Original diagram authorship and redistribution permission are not independently established; no original graphics or personal data reproduced.

## Observed difference

Both versions retain the same four main areas: user registration/search, administrative functions, transport operations and payment processing. The earlier-named Level 1 image contains a long diagonal arrow connecting the route-and-schedule data store (D5) to the administrative route/schedule process (10.1). That connection is not drawn in the image named Level new. The latter still shows the route-management process and its separate connection toward the reporting data store. Filename wording alone does not establish chronological revision order.

## Why the distinction matters

A route-management process normally needs a defined way to read or update the route/schedule records. Removing an explicit connection can make that responsibility ambiguous at diagram level. A reviewer should compare the parent DFD's inputs and outputs with both decompositions and verify whether the omitted flow is intentional. This is an independent design observation, not proof that either implementation is correct or that a database interaction is missing from running software.

[Existing editable-model review](DFD-Level-01.md)
