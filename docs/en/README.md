<div align="center">

<img src="https://raw.githubusercontent.com/sultan-language/sultanc-vscode/main/icons/sultanc-logo.svg" alt="SultanC" width="80">

# pdf

**Reading and writing PDF files with Arabic and English names**

<img src="https://img.shields.io/badge/license-MIT-blue" alt="MIT">

[العربية](../../README.md) · **English**

</div>

The package holds the official source of PDFio, unmodified, and SultanC compiles it with the program, so neither the library nor a C compiler has to be installed. Every name of its interface has an Arabic name next to its original one, and the package adds no functions on top. It comes with the part of the official source of zlib that it uses.

## Features

- PDFio 1.6.7 with zlib 1.4
- Reading files up to PDF 2.0: pages, objects and compressed streams
- Writing files: drawing, text, images and colors, with TrueType and OpenType fonts
- Files encrypted with a password: AES and RC4
- Copying pages and objects between files
- 272 names of the interface, each in its own spelling and in Arabic

## Installation

With [Supax](https://github.com/sultan-language/supax), in the project's directory:

```sh
supax add pdf
```

## Modules

| Module | Arabic name | Contents |
|---|---|---|
| `pdf.file` | `بي_دي_إف.ملفات` | Opening, creating and closing files, their properties and protection |
| `pdf.page` | `بي_دي_إف.صفحات` | Making and copying pages, and what they use |
| `pdf.drawing` | `بي_دي_إف.رسم` | Paths, line styles, colors and the coordinate system |
| `pdf.text` | `بي_دي_إف.نصوص` | Text on a page and its fonts |
| `pdf.image` | `بي_دي_إف.صور` | Images and color profiles |
| `pdf.stream` | `بي_دي_إف.مجار` | Reading and writing the data of an object |
| `pdf.object` | `بي_دي_إف.كائنات` | The numbered objects of a file and the types of values |
| `pdf.dictionary` | `بي_دي_إف.قواميس` | Values under names |
| `pdf.array` | `بي_دي_إف.مصفوفات` | Lists of values |
| `pdf.source` | `بي_دي_إف.مصدر` | The C files themselves; the other modules take their names from it |

## Notes

- Supported systems: Linux and macOS, on x86-64 and ARM64.
- Building needs the system's C headers: the `libc6-dev` package or its equivalent on Linux, the Xcode command line tools on macOS.
- The functions are the C functions themselves: they are called inside `unsafe` and follow the ownership and error rules of [PDFio's documentation](https://www.msweet.org/pdfio/pdfio.html).
- PNG images are read by PDFio's own reader, which takes neither interlaced images nor ones with an alpha channel.
- The library does not draw pages on a screen, and does not shape or reorder Arabic text: the program gives it text that is already shaped and in visual order.

## License

[MIT](../../LICENSE) for the package. PDFio is under the Apache License 2.0 with exceptions; the texts are in [src/pdfio/LICENSE](../../src/pdfio/LICENSE) and [src/pdfio/NOTICE](../../src/pdfio/NOTICE). zlib is under its own license, in [src/zlib/LICENSE](../../src/zlib/LICENSE).
