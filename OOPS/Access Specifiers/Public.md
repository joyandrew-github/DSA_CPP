# Public Access Specifier

## Problem
Demonstrate that `public` class members can be accessed from anywhere the object is accessible.

## Approach
- Declare `name` and `display()` under `public:` in the `student` class.
- In `main`, directly assign to `s.name` and call `s.display()` — both are allowed because they are public.

## Why it works
`public` members have no access restrictions. Any code that can see the object can read/write its public members and call its public methods.

## Access Summary
| Accessed from | `public` member |
|---------------|-----------------|
| Inside same class | ✅ Allowed |
| Derived class | ✅ Allowed |
| Outside class (`main`) | ✅ Allowed |

## Example
```cpp
student s;
s.name = "Joy";   // Allowed: public member
s.display();      // Allowed: public method
```

**Output:** `Joy`

## Code
```cpp
// Members declared as public can be accessed from anywhere where the object is accessible.

#include<iostream>
#include<string>
using namespace std;
class student{
    public:
        string name;
        void display()
        {
            cout<<name;
        }
};

int main()
{
    student s;
    s.name="Joy"; //Allowed
    s.display(); //Allowed
}

//Public = Everyone can access
```