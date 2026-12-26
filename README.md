# Rons Programming Language

## 🔒 Copyright & License

**Copyright © 2026 Mohamad. All Rights Reserved.**

Rons is a proprietary programming language. Its source code, design, architecture, documentation, and associated materials are the intellectual property of its author.

No person or organization is permitted to do any of the following without prior written permission from the copyright holder:

- Copy or redistribute the source code.
- Modify, adapt, or create derivative works.
- Rebrand, rename, or claim Rons as their own project.
- Publish or distribute modified versions.
- Use the project commercially.
- Claim authorship or ownership of the original project.

Viewing this repository does not grant permission to use, copy, modify, or redistribute its contents.

All rights are reserved by the author.

For licensing inquiries or written permission, contact the copyright holder through GitHub.

**Project:** Rons Programming Language  
**Author:** Mohamad  
**License:** Proprietary — All Rights Reserved
## 👨‍💻 Author

**Mohamad --- Creator of Rons**

-   GitHub: [@M1OH1AM1ED2](https://github.com/M1OH1AM1ED2)
-   Repository:
    [Rons-languge](https://github.com/M1OH1AM1ED2/Rons-languge)

# Rons Programming Language

<p align="center">
  <img src="https://img.shields.io/badge/Language-Rons-orange?style=for-the-badge" alt="Rons Language">
  <img src="https://img.shields.io/badge/Implementation-C-blue?style=for-the-badge&logo=c" alt="Implemented in C">
  <img src="https://img.shields.io/badge/Status-In%20Development-yellow?style=for-the-badge" alt="In Development">
  <img src="https://img.shields.io/badge/Platform-Linux-lightgrey?style=for-the-badge&logo=linux" alt="Linux">
</p>

<p align="center">
  <strong>A programming language built from the ground up in C.</strong>
  <br>
  Learning how source code becomes meaningful instructions — one token and one syntax rule at a time.
</p>

---

------------------------------------------------------------------------

## 📖 About Rons

**Rons** is an experimental programming language project implemented in
**C**. It is being developed to explore the internal structure of a
programming language, including lexical analysis, parsing, variable
handling, and runtime execution.

The project is not just about writing a language that accepts commands.
It is also a practical journey into how language implementations work:

-   How source code is divided into tokens.
-   How tokens are checked against grammar rules.
-   How expressions and declarations are recognized.
-   How variables are represented and managed.
-   How later stages can turn parsed code into executable behavior.

Rons is currently under active development. Its syntax, architecture,
and supported features may change as the implementation evolves.

## 🎯 Project Goals

-   [x] Start implementing the language in C.
-   [x] Create a lexer that recognizes basic language elements.
-   [x] Define token categories and token-related headers.
-   [x] Begin separating the frontend into dedicated modules.
-   [ ] Complete syntax validation in the parser.
-   [ ] Improve expression parsing and operator precedence.
-   [ ] Implement reliable variable storage and lookup.
-   [ ] Add clear and useful error messages.
-   [ ] Build a runtime for executing programs.
-   [ ] Add automated tests and documentation.
-   [ ] Define a stable language specification.

> The checklist describes the project roadmap, not a claim that every
> planned feature is already complete.

## 🧠 How Rons Processes Source Code

A language implementation commonly processes a program through several
stages. Rons is being organized around this kind of pipeline.

``` text
          Rons source code
                 |
                 v
          +-------------+
          |    Lexer    |
          +-------------+
                 |
                 v
              Tokens
                 |
                 v
          +-------------+
          |   Parser    |
          +-------------+
                 |
                 v
          Syntax structure
                 |
                 v
          +-------------+
          |   Runtime   |
          +-------------+
                 |
                 v
          Program result
```

### 1. 🔍 Lexer --- Lexical Analysis

The lexer reads the source code character by character and groups
characters into meaningful units called **tokens**.

For example:

``` c
int y = 3;
```

Conceptually, the lexer identifies elements such as:

  Source text   Token category
  ------------- ----------------
  `int`         Keyword
  `y`           Identifier
  `=`           Operator
  `3`           Number
  `;`           Symbol

The lexer is responsible for recognizing the building blocks of the
language. It does not, by itself, prove that the complete statement
follows valid grammar.

### 2. 🧩 Parser --- Syntax Analysis

The parser receives tokens from the lexer and checks whether they appear
in a valid order according to the language grammar.

For example:

``` c
int y = 3;
```

A parser can check that:

1.  `int` is a supported declaration keyword.
2.  `y` is a valid identifier.
3.  `=` introduces an initializer.
4.  `3` is a valid expression.
5.  `;` terminates the statement.

A sequence of individually valid tokens can still form an invalid
statement. That is why parsing is a separate stage.

### 3. ⚙️ Runtime and Variables

The runtime is the part of a language implementation responsible for
carrying out program behavior.

The variable system will need to support operations such as:

-   Creating a variable.
-   Storing its type and value.
-   Finding a variable by name.
-   Updating a value.
-   Checking whether a variable has been declared.
-   Detecting invalid operations between types.

These capabilities are part of the ongoing development of Rons.

## ✍️ Language Syntax

The following examples illustrate the syntax being explored by the
project. They should be treated as development examples, not as a
guarantee that every construct is fully supported yet.

### Variable declarations

``` c
int age = 20;
float price = 12.5;
str name = "Rons";
```

### Arithmetic expressions

``` c
int result = (5 * 3) / (6 - 3) + 3;
```

### Using a variable

``` c
int y = 3;
res y = y - 1;
```

### Keywords under development

The current lexer keyword list includes:

  Keyword    Intended role
  ---------- -------------------------------------------
  `int`      Integer type
  `float`    Floating-point type
  `double`   Double-precision type
  `str`      String type
  `res`      Result or assignment-related statement
  `drag`     Language keyword reserved for development
  `void`     Void type
  `return`   Return from a function
  `for`      Loop
  `while`    Loop
  `if`       Conditional statement
  `else`     Alternative conditional branch

The exact semantics and grammar of some keywords are still being
developed.

## 🗂️ Project Structure

The project is organized into separate frontend and runtime components.

``` text
Ron_Languge/
│
├── include/
│   └── frontend/
│       ├── lexer/
│       │   ├── lexer.h
│       │   └── token.h
│       │
│       └── parser/
│           └── parser.h
│
├── src/
│   ├── frontend/
│   │   ├── lexer/
│   │   │   └── lexer.c
│   │   │
│   │   └── parser/
│   │       └── parser.c
│   │
│   └── runtime/
│       └── variables/
│           └── variables.h
│
├── test/
│   └── (tests and experiments)
│
├── .gitignore
└── README.md
```

### Directory responsibilities

  Directory / file             Responsibility
  ---------------------------- --------------------------------
  `include/frontend/lexer/`    Lexer and token declarations
  `src/frontend/lexer/`        Lexer implementation
  `include/frontend/parser/`   Parser declarations
  `src/frontend/parser/`       Parser implementation
  `src/runtime/variables/`     Variable-system implementation
  `test/`                      Experiments and tests

The tree may change as new modules are added.

## 🛠️ Technology

  Technology   Purpose
  ------------ ------------------------------------
  **C**        Main implementation language
  **GCC**      C compiler used during development
  **Git**      Version control
  **GitHub**   Source-code hosting

## 🚀 Getting Started

### Requirements

You need:

-   Linux or another supported development environment.
-   GCC or another compatible C compiler.
-   Git.

On Ubuntu or Debian, install the basic tools with:

``` bash
sudo apt update
sudo apt install build-essential git
```

### Get the source code

``` bash
git clone https://github.com/M1OH1AM1ED2/Rons-languge.git
cd Rons-languge
```

### Build

The build command depends on the current project entry point and source
files. If the project does not yet include a build system, compile the
required `.c` files together rather than compiling only one source file.

For example, if `src/main.c` is the entry point and the lexer and parser
are the required modules:

``` bash
gcc -Wall -Wextra -Iinclude \
    src/main.c \
    src/frontend/lexer/lexer.c \
    src/frontend/parser/parser.c \
    -o Ron_Languge
```

Run the program:

``` bash
./Ron_Languge
```

If your current source tree uses a different entry-point filename,
update the command to match it. A Makefile or CMake configuration can be
added as the project matures.

## 🧪 Testing and Development

Rons is an evolving language implementation. When adding a feature, test
each stage separately:

1.  **Lexer tests:** verify that source text produces the expected
    tokens.
2.  **Parser tests:** verify that valid syntax is accepted and invalid
    syntax is rejected.
3.  **Variable tests:** verify declaration, lookup, and updates.
4.  **Integration tests:** verify that the stages work together.

Useful compiler flags during development:

``` bash
-Wall -Wextra -Wpedantic
```

These flags help reveal common C programming mistakes and improve code
quality.

## 🧭 Roadmap

### Frontend

-   [x] Initial lexer implementation.
-   [x] Token category definitions.
-   [x] Separate lexer and parser source files.
-   [ ] More robust tokenization.
-   [ ] String literal handling.
-   [ ] Better source-position tracking.
-   [ ] Complete parser grammar.
-   [ ] Correct operator precedence.
-   [ ] Parentheses and nested expressions.
-   [ ] Syntax error reporting.

### Types and variables

-   [ ] Integer values.
-   [ ] Floating-point values.
-   [ ] String values.
-   [ ] Variable declaration validation.
-   [ ] Duplicate declaration checks.
-   [ ] Scope management.
-   [ ] Type checking and conversion rules.

### Runtime

-   [ ] Expression evaluation.
-   [ ] Assignment execution.
-   [ ] Conditional execution.
-   [ ] Loop execution.
-   [ ] Function calls and return values.

### Developer experience

-   [ ] Stable build instructions.
-   [ ] Automated test suite.
-   [ ] Language reference.
-   [ ] Example programs.
-   [ ] Release versions.


## 🐛 Reporting Bugs

When reporting a bug, include:

-   The source code that causes the problem.
-   What you expected to happen.
-   What actually happened.
-   The compiler output or error message.
-   Your operating system and compiler version, if relevant.

## 📚 Learning Resources

These topics are useful for understanding the ideas behind Rons:

-   Lexical analysis and tokenization.
-   Context-free grammars and parsing.
-   Abstract syntax trees (ASTs).
-   Operator precedence and associativity.
-   Symbol tables and variable scopes.
-   Interpreters and runtime design.
-   Memory management in C.


------------------------------------------------------------------------

<p align="center">
  <strong>Rons — Building a programming language, one step at a time.</strong>
  <br>
  <sub>Designed and implemented in C.</sub>
</p>
