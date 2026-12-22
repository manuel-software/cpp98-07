# C++98 module 07: Templates

Function templates and a class template with bounds-checked access. Part of [cpp98](https://mlrcbsousa.github.io/cpp98-00/), a personal learning project of nine modules of small C++98 programs.

- Docs for this module: https://mlrcbsousa.github.io/cpp98-00/module-07/
- Runner (source and recorded runs in the browser): https://mlrcbsousa.github.io/cpp98-00/demo/#07

## Exercises

| Folder | Exercise | What it does |
| --- | --- | --- |
| [`ex00`](ex00/) | swap, min, max | Function templates that work on any type with the right operators. |
| [`ex01`](ex01/) | iter | Calls a function on every element of an array, for any element type and any function template instance. |
| [`ex02`](ex02/) | Array | A class template with new[] storage, deep copies, size() and operator[] that throws out of bounds. |

## Build and test

```bash
make            # builds every exercise in its folder (or: make -C ex00)
make test       # recorded runs, built with AddressSanitizer, LeakSanitizer and UBSan
make help       # all targets
```

Each exercise compiles with `-Wall -Wextra -Werror -std=c++98` and no external libraries. `tests/run.sh` builds each one with sanitizers and compares its output, error output, exit code and written files with the cases in `tests/cases/`; see [testing](https://mlrcbsousa.github.io/cpp98-00/testing/). CI runs it with g++ and clang++.

## AI usage

An AI assistant helped write the docs, the test harness and recorded cases, and the browser runner; the exercise code is my own.
