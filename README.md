# Compiler – Lexical Scanner (P2)

## Project Overview

This project implements a table-driven lexical scanner in C++ for a custom programming language. The scanner utilizes a deterministic finite state automaton (FSA) represented through a state transition lookup table to recognize, classify, and validate tokens from an input stream.

The scanner is designed as an independent compiler component that returns one token per invocation, allowing seamless integration with subsequent compiler stages.

## Purpose

The purpose of this project is to demonstrate the fundamental principles of lexical analysis, finite state automata, regular languages, and table-driven algorithm implementation. The project establishes the lexical analysis stage of a multi-stage compiler, transforming raw character input into structured tokens for subsequent syntax analysis.

## Key Features

- Deterministic finite state automaton (FSA).
- Table-driven state transition and token recognition.
- Case-sensitive lexical analysis.
- Incremental token generation.
- Recognition of adjacent tokens without whitespace delimiters.
- Comment preprocessing and whitespace handling.
- Input character validation.
- Source line number tracking.
- Structured token representation.
- Lexical error detection and reporting.
- End-of-file (EOF) token generation.
- Independent scanner testing driver.
- Support for file-based input and standard input (stdin).
- Modular architecture designed for parser integration.

## System Architecture

The program operates through five primary stages:

1. **Input Processing:** Processes command-line arguments and establishes the appropriate input source.
2. **Preprocessing:** Handles comments and whitespace while maintaining accurate source line numbers.
3. **Lexical Analysis:** Processes input characters through a deterministic finite state automaton using a state transition lookup table.
4. **Token Generation:** Constructs and returns individual tokens containing their classification, character sequence, and source line number.
5. **Token Evaluation:** Utilizes an independent testing driver to repeatedly invoke the scanner and display generated tokens until the end of the input stream is reached.

## Token Classification

The scanner recognizes the following token categories according to the language's lexical definitions:

| Token Type | Description | Examples |
|---|---|---|
| t1 | A quotation mark or hash symbol followed by one or more digits. | `#1000`, `#53` |
| t2 | One or more alphabetic characters followed by one or more digits. | `xyz16`, `S228` |
| t3 | Individual permitted punctuation characters within ASCII values 36–47. | `$`, `%`, `&`, `+` |
| EOF | Indicates the end of the input stream. | `EOFTk` |

Each generated token contains three primary attributes:

- **Token ID:** Identifies the lexical classification.
- **Token Instance:** Contains the recognized character sequence.
- **Line Number:** Identifies the token's location within the source input.

## Finite State Automaton

The scanner utilizes a deterministic finite state automaton to recognize valid token sequences. The automaton is represented programmatically through a lookup table, where the current state and input character classification determine the next state.

This table-driven approach separates lexical transition logic from the scanner's control flow and provides a structured mechanism for recognizing valid tokens and detecting invalid character sequences.

## Project Structure

| File | Responsibility |
|---|---|
| `main.cpp` | Command-line argument processing and program initialization. |
| `scanner.cpp` | Lexical analysis, state transitions, and token generation. |
| `scanner.h` | Scanner function declarations and interface. |
| `token.h` | Token classifications and data structure definitions. |
| `testScanner.cpp` | Independent scanner testing and token output. |
| `testScanner.h` | Testing driver function declarations. |
| `Makefile` | Automated compilation and build management. |

## Technologies and Concepts

- C++
- GNU Make
- Compiler Design
- Lexical Analysis
- Deterministic Finite State Automata
- Regular Languages
- State Transition Tables
- Table-Driven Algorithms
- Tokenization
- ASCII Character Encoding
- String Manipulation
- Input Preprocessing
- File Input/Output
- Error Handling
- Modular Software Design

## Compilation

Compile the project using the provided Makefile:

```bash
make
```

## Execution

Execute the program using an input file:

```bash
./P2 input.txt
```

Alternatively, provide input through standard input:

```bash
./P2
```

Press `Ctrl+D` to indicate the end of keyboard input.

Input redirection is also supported:

```bash
./P2 < input.txt
```

## Example Input

```text
xyz16 #53 $
& S228
```

## Expected Output

```text
t2 token    xyz16    1
t1 token    #53      1
t3 token    $        1
t3 token    &        2
t2 token    S228     2
EOFTk
```

## Error Handling

The scanner detects invalid characters and malformed token sequences. Lexical errors are reported using the `SCANNER ERROR:` prefix, accompanied by the offending input sequence and its corresponding source line number.

## Testing

The project is designed to accommodate the following test scenarios:

- Individual valid tokens.
- Multiple token classifications.
- Invalid character sequences.
- Malformed tokens.
- Adjacent tokens without whitespace delimiters.
- Case-sensitive token recognition.
- Comment preprocessing.
- Variable whitespace and blank lines.
- Source line number accuracy.
- End-of-file detection.
- Invalid command-line arguments.
- Missing input files.
- File-based and standard input processing.

## Academic Context

This project was developed as part of a university-level Program Translation course and represents the lexical analysis stage of a multi-stage compiler development project.

The scanner provides the interface for subsequent syntax analysis, where the independent testing driver is replaced by a recursive descent parser capable of consuming tokens and constructing a parse tree.
