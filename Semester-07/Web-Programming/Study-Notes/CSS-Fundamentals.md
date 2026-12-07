# CSS fundamentals

Independent study summary prepared from the supplied semester archive, source: CSS notes.docx. Original author and redistribution license not independently established. This is a newly written explanation, not the original document or source code. No original images, personal identifiers, or answer sheets included.

CSS defines presentation through selectors and declarations. Each declaration pairs a property with a value. Styles may be inline, embedded in a style element, or stored in an external stylesheet referenced from HTML.

Selectors covered: universal (*), element, ID (#), and class (.). A class can apply to multiple elements; an ID should identify one element in the document. The cascade considers specificity and other rules when declarations compete. Color can be written using RGB values or hexadecimal notation.

Fresh example:

```css
body { background-color: #f4f4f4; }
.notice { color: rgb(20, 80, 120); }
#title { font-size: 1.5rem; }
```

Practice: link an external stylesheet and apply a class to two paragraphs. Compare an element selector and a class selector. No source artwork or screenshots are copied.
