# Constructors in C++ — Overview

## What is a Constructor?
A constructor is a special member function of a class that is **automatically called when an object is created**. It is mainly used to initialize the data members of an object so that the object starts in a valid state.

## Key Characteristics
| Characteristic | Description |
|----------------|-------------|
| Name | Same as the class name |
| Return type | None (not even `void`) |
| Invocation | Automatic on object creation |
| Can be overloaded | Yes — multiple constructors with different parameters |
| Default provided by compiler | Yes, if no constructor is defined (does nothing) |

## The Three Types Covered

### 1. Default Constructor
A constructor that takes no arguments. It initializes objects with fixed default values.

- **File:** [`Default_Constructor/DefaultConstructor.cpp`](./Default_Constructor/DefaultConstructor.cpp)
- **Explanation:** [`Default_Constructor.md`](./Default_Constructor/Default_Constructor.md)
- **Use case:** When all objects should start with the same default values.

### 2. Parameterized Constructor
A constructor that accepts arguments, allowing each object to be initialized with different values.

- **File:** [`Parameterized_Constructor/ParameterizedConstructor.cpp`](./Parameterized_Constructor/ParameterizedConstructor.cpp)
- **Explanation:** [`Parameterized_Constructor.md`](./Parameterized_Constructor/Parameterized_Constructor.md)
- **Use case:** When objects need to be created with specific, varying initial data.

### 3. Constructor Overloading
Defining multiple constructors in the same class with different parameter lists.

- **File:** [`Constructor_Overloading/ConstructorOverloading.cpp`](./Constructor_Overloading/ConstructorOverloading.cpp)
- **Explanation:** [`Constructor_Overloading.md`](./Constructor_Overloading/Constructor_Overloading.md)
- **Use case:** When you want flexible object creation — some objects with partial data, others with full data.

## Quick Comparison

| Type | Parameters | Example Call |
|------|-----------|--------------|
| Default | None | `Employee e;` |
| Parameterized | One or more | `Employee e(101, "Joy");` |
| Overloaded | Varies by constructor | `Vehicle v("BMW")` or `Vehicle v("Audi", 5000000)` |

## Files in this Folder
| File | Description |
|------|-------------|
| `Default_Constructor/DefaultConstructor.cpp` | Default constructor example |
| `Default_Constructor/Default_Constructor.md` | Explanation |
| `Parameterized_Constructor/ParameterizedConstructor.cpp` | Parameterized constructor example |
| `Parameterized_Constructor/Parameterized_Constructor.md` | Explanation |
| `Constructor_Overloading/ConstructorOverloading.cpp` | Constructor overloading example |
| `Constructor_Overloading/Constructor_Overloading.md` | Explanation |
| `Constructor_Overview.md` | This overview file |