# Access Specifiers in C++ — Overview

## What are Access Specifiers?
Access specifiers are keywords in C++ that set the accessibility (visibility) of class members (data members and member functions). They are the foundation of **encapsulation**, one of the four pillars of Object-Oriented Programming.

## The Three Access Specifiers

### 1. `private`
Members declared `private` are accessible **only within the same class**. They cannot be accessed from derived classes or from outside the class (e.g., `main`).

- **Use case:** Sensitive data that should only be modified through controlled methods (getters/setters).
- **Example:** [`Private.cpp`](./Private.cpp) → [`Private.md`](./Private.md)

### 2. `protected`
Members declared `protected` are accessible **within the same class and in derived classes**, but not from outside the class.

- **Use case:** Data that derived classes need to access but external code should not touch directly.
- **Example:** [`Protected.cpp`](./Protected.cpp) → [`Protected.md`](./Protected.md)

### 3. `public`
Members declared `public` are accessible **from anywhere** the object is visible — inside the class, in derived classes, and from outside (e.g., `main`).

- **Use case:** The public interface of a class — methods and data meant to be used by external code.
- **Example:** [`Public.cpp`](./Public.cpp) → [`Public.md`](./Public.md)

## Access Comparison Table

| Specifier | Same Class | Derived Class | Outside Class (`main`) |
|-----------|------------|---------------|------------------------|
| `private` | ✅ | ❌ | ❌ |
| `protected` | ✅ | ✅ | ❌ |
| `public` | ✅ | ✅ | ✅ |

## Task Examples
The [`Task/`](./Task) folder contains additional examples combining access specifiers with inheritance:

- [`Work.cpp`](./Task/Work.cpp) → [`Work.md`](./Task/Work.md): All-public `course` class.
- [`Work2.cpp`](./Task/Work2.cpp) → [`Work2.md`](./Task/Work2.md): `Employee` class mixing `private`, `protected`, and `public`, inherited by `Developer`.

## Best Practices
1. **Make data members `private` or `protected`** — never expose raw data publicly unless necessary.
2. **Provide `public` getters/setters** for controlled access to private data.
3. **Use `protected`** when you want derived classes to access base-class members without exposing them to the world.
4. **Prefer encapsulation** — hide internal state and expose behavior through methods.

## Files in this Folder
| File | Description |
|------|-------------|
| `Private.cpp` / `Private.md` | Private access specifier example |
| `Protected.cpp` / `Protected.md` | Protected access specifier example |
| `Public.cpp` / `Public.md` | Public access specifier example |
| `Task/Work.cpp` / `Task/Work.md` | All-public class example |
| `Task/Work2.cpp` / `Task/Work2.md` | Mixed specifiers with inheritance |