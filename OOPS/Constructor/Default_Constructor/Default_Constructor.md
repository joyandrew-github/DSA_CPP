# Default Constructor

## Problem
Demonstrate a default constructor — a constructor that can be called without arguments and is used to initialize data members with default values when an object is created.

## Approach
- Define a class `Employee` with public data members `id` and `name`.
- Define a default constructor `Employee()` (no parameters) that initializes `id = 101` and `name = "Joy"`.
- In `main`, create two objects `e` and `e1` without passing any arguments. The default constructor is automatically called for each.
- Call `display()` on each object to print the initialized values.

## Why it works
A constructor is a special member function with the same name as the class, no return type, and is automatically invoked when an object is created. When no arguments are provided during object creation, the default constructor runs, ensuring every object starts with valid default values instead of uninitialized/garbage data.

## Key Points
- Constructor name matches the class name exactly.
- No return type (not even `void`).
- Automatically called on object creation.
- If you don't define any constructor, the compiler provides a default one that does nothing (members remain uninitialized).

## Example
```cpp
Employee e;      // default constructor called: id=101, name="Joy"
e.display();     // prints: 101 Joy

Employee e1;     // default constructor called again
e1.display();    // prints: 101 Joy
```

**Output:**
```
101 Joy
101 Joy
```

## Code
```cpp
//A constructor in C++ is a special member function of a class that is automatically called when an object is created.
//It is mainly used to initialize the data members of an object.

//A default constructor can be called without arguments.
#include<iostream>
using namespace std;
class Employee{
    public:
        int id;
        string name;

    Employee(){
        id=101;
        name="Joy";
    }
    void display(){
        cout<<id<<' '<<name<<' '<<endl;
    }

};
int main(){
    Employee e;
    e.display();

    Employee e1;
    e1.display();
    return 0;
}
```