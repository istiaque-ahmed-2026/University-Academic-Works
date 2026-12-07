# C programming: compilation and data types

Independent study summary prepared from the supplied semester archive, source: C programming.docx. Original author and redistribution license not independently established. This is a newly written explanation, not the original document or source code. No original images, personal identifiers, or answer sheets included.

The lecture notes introduce C as a procedural language commonly compiled into executable machine instructions. The compilation and interpretation models describe different approaches to running programs; implementations may combine approaches.

| Type | Typical use | Format specifier |
| --- | --- | --- |
| int | Whole number | %d |
| float | Single-precision floating point | %f |
| double | Higher-precision floating point | %lf in scanf; %f in printf |
| char | Character | %c |
| long | Wider integer where supported | %ld |
| long long | Integer at least 64 bits wide | %lld |
| char array | Null-terminated string | %s |

The notes discuss common storage sizes. Those sizes depend on the C implementation; use sizeof and the limits headers when portability matters. A string requires space for the terminating null character. Match format specifiers to the actual variable type.

Practice: declare an integer, a decimal value, a character and a short character array, then print them using suitable specifiers. This is a fresh exercise, not the source example.
