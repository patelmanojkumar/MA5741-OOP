# OOP Lesson Notes and Exercises

The examples in `../examples/` are intentionally short and independently
executable. Read the matching section, run the program, and then try the
exercise. A suggested approach is provided after each exercise; use it as a
check rather than as the first step.

## 1. Classes and objects

**Example:** [`01_classes_and_objects.cpp`](../examples/01_classes_and_objects.cpp)

A **class** is a programmer-defined type that describes data and operations.
An **object** is one value of that type. Each `Book` object has its own title
and page count, while the class defines the common `describe()` operation.

In the example, `Book` is the type and `firstBook` / `secondBook` are distinct
objects. Calling a method uses the dot operator: `firstBook.describe()`.

**Try it:** Add an `author` field and include it in `describe()`. Create a third
book with different details. What happens when two objects have the same title
but different page counts?

## 2. Encapsulation and invariants

**Example:** [`02_encapsulation.cpp`](../examples/02_encapsulation.cpp)

**Encapsulation** keeps an object's data and the operations that manage it
together. `BankAccount` keeps its balance private, so callers cannot set it to
an invalid value directly. Public methods provide controlled operations.

An **invariant** is a rule that should remain true for every valid object. This
account's balance must not be negative. `withdraw()` checks the requested amount
before changing the balance and reports whether it succeeded.

**Try it:** Add a `deposit()` method that rejects zero or negative amounts.
Decide whether a rejected operation should return `false`, throw an exception,
or use another explicit error-reporting approach.

## 3. Constructors and object lifetime

**Example:** [`03_constructors.cpp`](../examples/03_constructors.cpp)

A **constructor** runs when an object is created. It gives the object its
initial state; a member-initializer list (the part after `:`) initializes
members directly. The example uses a default argument so a `Timer` can be
created with or without a label.

An object's **lifetime** begins when it is initialized and ends when it leaves
scope. C++ automatically calls its destructor at the end of its lifetime. This
example prints those events to make their order visible. Destructors are also
important for releasing resources, although standard library types such as
`std::string` already manage their own memory.

**Try it:** Create two timers in a nested scope. Predict the order of the
messages before running the program. Then add a constructor parameter for a
duration.

## 4. Inheritance

**Example:** [`04_inheritance.cpp`](../examples/04_inheritance.cpp)

**Inheritance** lets a derived class reuse and specialize a base class. In the
example, `Student` is a kind of `Person`, so it inherits the name and greeting
behavior and adds a student ID.

Use inheritance to express a genuine **is-a** relationship. It is not simply a
way to share code: if a derived object cannot be used wherever its base type is
expected, composition may be a better design. The base class's private state
is accessed through its public interface, rather than exposed to subclasses.

**Try it:** Add a `Teacher` derived class with a subject. Give both derived
classes a method that prints their role alongside the inherited name.

## 5. Runtime polymorphism and abstraction

**Example:** [`05_polymorphism.cpp`](../examples/05_polymorphism.cpp)

**Polymorphism** means that one interface can have different implementations.
`Shape` declares the abstract operation `area()`. A circle and rectangle each
provide their own override. Because `area()` is pure virtual (`= 0`), `Shape`
is an **abstract class** and cannot be instantiated directly.

The loop calls `area()` through a `Shape` pointer. The implementation that runs
is selected from the actual object type at runtime; this is **runtime
polymorphism**. A virtual destructor makes it safe to destroy derived objects
through a base pointer. `std::unique_ptr` expresses ownership and cleans up
automatically.

**Try it:** Add a `Triangle` with a base and height. Store it in the same
collection without changing the loop that prints areas.

## 6. Composition

**Example:** [`06_composition.cpp`](../examples/06_composition.cpp)

**Composition** builds a class out of other objects. A `Car` has an `Engine`;
the engine is a member of the car and is initialized by the car's constructor.
The relationship is **has-a**, not is-a.

Composition often keeps designs flexible: `Car` can delegate engine behavior
without inheriting from `Engine`. It also makes object ownership and lifetime
straightforward because the engine member lives as long as its car.

**Try it:** Add a `fuelLevel` to `Engine` and a `refuel()` operation. Have
`Car::start()` report an understandable result if the engine has no fuel.

## Review questions

1. What is the difference between a class and an object?
2. Why should an object's state usually not be public?
3. What work belongs in a constructor, and when does a destructor run?
4. Give one example each of an is-a and a has-a relationship.
5. What makes a virtual method call different from an ordinary method call?
6. When would composition be a better choice than inheritance?

## Suggested exercise design hints

- Keep object state private; expose behavior that preserves the object's rules.
- Initialize required members in the constructor's member-initializer list.
- Mark intended overrides with `override` so the compiler can check them.
- Prefer standard library types and clear ownership over manually managed
  pointers.
