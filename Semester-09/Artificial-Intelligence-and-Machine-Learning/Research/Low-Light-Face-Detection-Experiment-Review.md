# Low-light face detection: experiment review

**Collected by Istiaque Ahmed Rohit**

Source: ai lab prompt.docx (SHA-256 prefix: 61bd3b66a3e1). Independent educational review of the supplied Semester 09 archive. Original authorship and redistribution permission not independently established unless the source identifies a submitter; no claim of original authorship or license is made. Original documents, personal identifiers, credentials and embedded graphics are withheld.

The document records several successive lightweight face-detection variants: baseline, dark augmentation, P2 head, their combination and higher-resolution input. Its experiment table reports precision rising from 36.29% to 48.23%, recall from 11.89% to 19.22%, F1 from 17.91% to 27.49%, and throughput falling from 354.9 to 129.9 FPS. Parameters are reported as 3.01M and 2.92M. These are source-reported numbers, not independently reproduced results. Its split discussion distinguishes WIDER training/validation from held-out DARK FACE evaluation and warns against tuning on the same final images. The cited paper chronology and dataset details are unverified. No images, identity-recognition data, original prompts or code copied.
