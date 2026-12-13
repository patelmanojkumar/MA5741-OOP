# Learning Object-Oriented Programming with C++

This repository is a practical introduction to object-oriented programming (OOP)
in C++. Work through the lessons in order, read each example, then change it and
try the exercises. The examples use standard C++17 and can be built with CMake
or compiled one at a time.

## Learning path

1. [Classes and objects](lessons/README.md#1-classes-and-objects)
2. [Encapsulation and invariants](lessons/README.md#2-encapsulation-and-invariants)
3. [Constructors and object lifetime](lessons/README.md#3-constructors-and-object-lifetime)
4. [Inheritance](lessons/README.md#4-inheritance)
5. [Runtime polymorphism and abstraction](lessons/README.md#5-runtime-polymorphism-and-abstraction)
6. [Composition](lessons/README.md#6-composition)

The corresponding source files are in [`examples/`](examples/). The original
automatic-differentiation coursework remains in [`Project1/`](Project1/); it is
kept separate from the new teaching examples.

## Requirements

- A C++17 compiler (for example, GCC, Clang, or MSVC)
- CMake 3.16 or newer (optional, for building all examples together)

## Build and run

From the repository root:

```sh
cmake -S . -B build
cmake --build build
./build/examples/01_classes_and_objects
```

Run any other lesson by replacing the executable name with one of:
`02_encapsulation`, `03_constructors`, `04_inheritance`,
`05_polymorphism`, or `06_composition`.

To compile a single lesson without CMake:

```sh
g++ -std=c++17 -Wall -Wextra -pedantic examples/01_classes_and_objects.cpp -o lesson
./lesson
```

## How to study

- Start with the concept notes in [`lessons/README.md`](lessons/README.md).
- Trace the example's `main()` and identify which object is created and which
  method is called.
- Compile and run it, then make one small change at a time.
- Attempt the exercises before looking at the suggested design hints.

## What you will learn

By the end, you should be able to explain how classes and objects model state
and behavior, protect valid state with encapsulation, initialize objects
reliably, reuse interfaces through inheritance, select overridden behavior at
runtime, and build larger objects from collaborating components.
