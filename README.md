# File Encryption (GUI Version)
The same program as in Kompresja_Plikow but with a GUI made using QtCreator.

## Overview

This project is a Qt Widgets desktop application designed for encoding and decoding text files. It provides a graphical interface for the encoding logic implemented in `Kompresja_Plikow`. The algorithm builds a frequency-based binary tree and assigns variable-length codes to characters, similar to Huffman-style encoding. Please note that this is not cryptographic encryption and should not be used to protect sensitive data.

## Features

- Encode text entered in the application or loaded from a `.txt` file.
- Save the encoded text and its character-code table as separate files.
- Decode an encoded text file using its matching code-table file.
- Preview the input and encoded text in the GUI.

## Requirements

- Qt with the Qt Widgets module
- Qt Creator with qmake support
- A C++17-compatible compiler

The project file enables Qt Core and GUI, adds Qt Widgets, and requests C++17. Additionally, the project includes a Polish translation, which is embedded when building with the configured qmake translation rules.

## Build and Run

1. Open `Kompresja_Plikow.pro` in Qt Creator.
2. Select a Qt kit with Qt Widgets and a C++17-compatible compiler.
3. Configure the project, then build and run it from Qt Creator.

## Usage

### Encode

1. In the **Szyfruj** tab, optionally select a `.txt` input file or enter text in the preview/editor.
2. Choose an output directory and enter an output base name.
3. Select **Szyfruj**.

The application writes the encoded text to `<name>.txt` and the code table to `<name>_Kod.txt` in the selected directory. Keep both files together; decoding requires the encoded text and its corresponding code table.

### Decode

1. In the **Odszyfruj** tab, select the encoded `.txt` file and its matching `_Kod.txt` code table.
2. Choose an output directory and enter an output base name.
3. Select **Odszyfruj**.

The decoded text is saved as `<name>.txt` in the selected directory.

## Limitations

This application processes text rather than arbitrary binary files. Its character-based encoding is intended for demonstration and compression/encoding experiments, not for confidentiality or secure data storage.
