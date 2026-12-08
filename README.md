# Gwenview OCR

Have you ever used Preview on MacOS, loved it's built-in OCR, and wished that Gwenview on Linux could do the same? If yes, this project is here for you!

Gwenview OCR is an experimental build of KDE’s Gwenview image viewer. It uses Tesseract to recognize text locally, so you can select and copy text directly from a photo or screenshot. It supports character-by-character selection across lines, and double-clicking selects a word.

## Key features

- ✅ Intuitive OCR powered text selection
- ✅ Supports all Tesseract languages
- ✅ Already recognized texts are cached for speed
- ✅ Use middle button to paste easily on Linux or use traditional **CTRL+C** and **CTRL+V**
- ✅ Invoke it using **Shift+O** to stay in control
- ✅ ...Or enable it for all images in settings - just like Preview on MacOS does it

![Gwenview OCR in action](screenshots/demonstration.png)

## What it’s based on

The project starts from KDE Gwenview 26.07.70 and builds on **Pavel Bahdanau’s** original contribution, **Feature: Add native text recognition (OCR) tool**, in Gwenview merge request **!375**. Pavel authored the initial Tesseract integration and text selection tool. [Upstream Gwenview](https://invent.kde.org/graphics/gwenview) · [Original merge request](https://invent.kde.org/graphics/gwenview/-/merge_requests/375)

This build adds continuous text selection in reading order, optional automatic recognition, an installed-language picker, and a second OCR pass for text the main scan misses. It also caches the recognized text and its positions for the current session, so revisiting an unchanged image can reuse the results. A **Recognizing text…** indicator appears below the image during longer scans.

## Using OCR

1. Open a photo or screenshot and press **Shift+O**. You can change this shortcut under **Settings → Configure Keyboard Shortcuts → Recognize Text (OCR)**.
2. Drag across the text or double-click a word, then press **Ctrl+C**. On desktops with primary selection support, you can also middle-click in another app to paste the selection directly.
3. Use **Settings → Configure Gwenview → Image View** to select installed **OCR languages** or turn on **Automatically recognize text in images**. Automatic recognition is off by default.

## Packages

The experimental release is **26.07.70-ocr**. The current packages use version **4:26.07.70+2-ocr** and restore fullscreen double-click and panning at 100% zoom outside recognized text. Choose the **amd64** package for your distribution. Installing it upgrades an existing Gwenview installation in place.

- [Debian 13](packages/debian-13/gwenview_26.07.70+2-ocr_amd64.deb)
- [Ubuntu 26.04](packages/ubuntu-26.04/gwenview_26.07.70+2-ocr_amd64.deb)
- [Corresponding source for both packages](packages/source/gwenview_26.07.70+2-ocr_source.tar.xz)
- [SHA-256 checksums](packages/SHA256SUMS)

From the directory containing the downloaded package, run:

```bash
sudo apt install ./gwenview_26.07.70+2-ocr_amd64.deb
```

The source archive contains the full modified Gwenview source and Debian build
files. To rebuild on the target distribution, install the build dependencies
listed in `debian/control` and run `dpkg-buildpackage -us -uc -b` from the
extracted source directory. Source archives are also available for
[4:26.07.70+1-ocr](packages/source/gwenview_26.07.70+1-ocr_source.tar.xz) and
[4:26.07.70-ocr](packages/source/gwenview_26.07.70-ocr_source.tar.xz).

The packages use distribution builds of Tesseract and Leptonica. Their source
descriptors can be downloaded with `dget -d <descriptor-url>` from `devscripts`.

| Distribution | Tesseract source | Leptonica source |
| --- | --- | --- |
| Debian 13 | [5.5.0-1](https://deb.debian.org/debian/pool/main/t/tesseract/tesseract_5.5.0-1.dsc) | [1.84.1-4](https://deb.debian.org/debian/pool/main/l/leptonlib/leptonlib_1.84.1-4.dsc) |
| Ubuntu 26.04 | [5.5.0-1build1](https://archive.ubuntu.com/ubuntu/pool/universe/t/tesseract/tesseract_5.5.0-1build1.dsc) | [1.86.0-1](https://archive.ubuntu.com/ubuntu/pool/universe/l/leptonlib/leptonlib_1.86.0-1.dsc) |

## License

The OCR-enabled program uses the GNU General Public License, version 3, subject
to the rights granted by its contributors. Individual files retain their
original notices. Rights in test photographs and screenshots belong to their
respective holders. [GPLv3 text](LICENSE) · [Modification and attribution notice](NOTICE.md)
