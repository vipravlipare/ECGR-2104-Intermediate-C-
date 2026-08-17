# Intermediate C++ Systems Portfolio

Intermediate C++ repository focused on classes, pointers, inheritance, file processing, linked structures, recursion, and multi-file program organization.

## Product Summary

This repository moves from beginner console programs into more realistic C++ engineering patterns: object-oriented design, custom data structures, file I/O, Makefiles, and modular compilation.

## Standout Projects

- `SurvivalGameProject/` - multi-file game with `game.cpp`, `game.h`, `main.cpp`, and a `Makefile`.
- `DoublyLinkedListProject/` - linked data structure implementation.
- `MakeVectorClass/` - custom vector-style class implementation.
- `TextfileEncodingProject/` - file input/output and text transformation.
- `EmployeeDatabaseProject/` and `StudentDatabase/` - record-management style console applications.
- `AllPathsProject/` and `TotalTilesProject/` - recursion and path/counting logic.

## Architecture

```mermaid
flowchart LR
    A["Console / file input"] --> B["Domain classes"]
    B --> C["Algorithms and data structures"]
    C --> D["Program state"]
    D --> E["Console / file output"]
```

## How To Run

For single-file projects:

```powershell
cd MakeVectorClass
g++ main.cpp -o MakeVectorClass
./MakeVectorClass
```

For the multi-file survival game:

```powershell
cd SurvivalGameProject
make
./test
```

## Repository Map

- OOP and inheritance: `Inherit-Shapes/`, `Inherit-Test/`, `Real-Complex/`
- Data structures: `DoublyLinkedListProject/`, `MakeVectorClass/`, `Basic-Pointers/`
- File and record processing: `TextfileEncodingProject/`, `EmployeeDatabaseProject/`, `StudentDatabase/`
- Algorithm practice: `AllPathsProject/`, `TotalTilesProject/`, `SumOfDigitsProject/`

## Results

- Implemented reusable C++ classes and multi-file builds.
- Practiced memory-oriented programming through pointers and linked structures.
- Built projects that map user input and files into structured program behavior.

## Screenshots And Demo

Recommended demo: record `SurvivalGameProject`, `TextfileEncodingProject`, and `DoublyLinkedListProject` to show object design, file I/O, and data structure implementation.

## What Employers Should Notice

- This repo shows the bridge from syntax practice to system design fundamentals.
- The strongest signal is comfort with C++ class design, modular files, and algorithmic thinking.
