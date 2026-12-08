# Parameterized Constructor

## Problem
Demonstrate a parameterized constructor — a constructor that accepts arguments when creating an object, allowing each object to be initialized with different values.

## Approach
- Define a class `Employee` with public data members `id` and `name`.
- Define a parameterized constructor `Employee(int i, string n)` that assigns the passed arguments to the data members.
- In `main`, create two objects `e1` and `e2`, passing different values for each:
  - `Employee e1(101, "Joy")`
  - `Employee e2(102, "Andrew")`
- Call `display()` on each object to print its unique values.

## Why it works
A parameterized constructor lets you initialize objects with specific values at creation time, rather than relying on fixed defaults. Each object can have its own state based on the arguments passed during construction.

## Key Points
- Constructor parameters can have any types and any number.
- Arguments are passed at the point of object creation: `ClassName obj(arg1, arg2, ...)`.
- Multiple objects can be created with different values using the same parameterized constructor.

## Example
```cpp
Employee e1(101, "Joy");    // id=101, name="Joy"
Employee e2(102, "Andrew"); // id=102, name="Andrew"

e1.display(); // prints: 101 Joy
e2.display(); // prints: 102 Andrew
```

**Output:**
```
101 Joy
102 Andrew
```

## Code
```cpp
//A parameterized constructor accepts values when creating an object
#include <iostream>
using namespace std;

class Employee {
public:
    int id;
    string name;

    Employee(int i, string n) {
        id = i;
        name = n;
    }

    void display() {
        cout << id << " " << name << endl;
    }
};

int main() {
    Employee e1(101, "Joy");
    Employee e2(102, "Andrew");

    e1.display();
    e2.display();

    return 0;
}
```