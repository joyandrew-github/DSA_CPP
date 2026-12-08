# Constructor Overloading

## Problem
Demonstrate constructor overloading — defining multiple constructors in the same class with different parameter lists, so objects can be initialized in different ways depending on the arguments provided.

## Approach
- Define a class `Vehicle` with public data members `name` and `price`.
- Define two constructors:
  1. `Vehicle(string n)` — takes only a name, initializes `price` to `0`.
  2. `Vehicle(string n, int p)` — takes both name and price, initializes both.
- In `main`, create two objects using different constructors:
  - `Vehicle v1("BMW")` — uses the single-argument constructor.
  - `Vehicle v2("Audi", 5000000)` — uses the two-argument constructor.
- Call `display()` on each object to print its state.

## Why it works
C++ allows multiple constructors as long as they have different signatures (different number or types of parameters). The compiler selects the matching constructor based on the arguments passed during object creation. This provides flexibility — you can create objects with partial or full initialization as needed.

## Key Points
- Constructor overloading = same constructor name, different parameter lists.
- The compiler differentiates constructors by the number and/or types of parameters.
- Each constructor can initialize the object differently.

## Example
```cpp
Vehicle v1("BMW");              // name="BMW", price=0  (1-arg constructor)
Vehicle v2("Audi", 5000000);    // name="Audi", price=5000000 (2-arg constructor)

v1.display(); // prints: BMW - 0
v2.display(); // prints: Audi - 5000000
```

**Output:**
```
BMW - 0
Audi - 5000000
```

## Code
```cpp
// Constructor overloading means defining multiple constructors in the same class with different parameter lists.
#include <iostream>
using namespace std;

class Vehicle {
public:
    string name;
    int price;

    Vehicle(string n) : name(n), price(0) {}

    Vehicle(string n, int p) : name(n), price(p) {}

    void display() {
        cout << name << " - " << price << endl;
    }
};

int main() {
    Vehicle v1("BMW");
    Vehicle v2("Audi", 5000000);

    v1.display();
    v2.display();
}
```