# Private Access Specifier

## Problem
Demonstrate that `private` class members can only be accessed within the same class, not from outside (e.g., from `main`).

## Approach
- Declare a data member `age` under `private:` in the `student` class.
- Provide `public` getter/setter methods (`setAge`, `getAge`) to indirectly access/modify the private member.
- In `main`, attempting to access `s.age` directly is commented out because it would cause a compile error. Instead, use the public methods.

## Why it works
The `private` specifier restricts access to the class's own member functions. External code (including `main`) cannot read or write `age` directly, enforcing encapsulation. The public setter/getter act as a controlled interface.

## Access Summary
| Accessed from | `private` member |
|---------------|------------------|
| Inside same class | ✅ Allowed |
| Derived class | ❌ Not allowed |
| Outside class (`main`) | ❌ Not allowed |

## Example
```cpp
student s;
// s.age = 20;   // Error: age is private
s.setAge(20);     // OK: uses public setter
cout << s.getAge(); // OK: uses public getter
```

**Output:** `20`

## Code
```cpp
// Members declared as private can be accessed only inside the same class.
#include <iostream>
#include <string>
using namespace std;

class student
{
private:
    int age;

public:
    void setAge(int a)
    {
        age = a;
    }
    int getAge()
    {
        return age;
    }
};
int main()
{
    student s;
    // s.age=20;
    s.setAge(20);
    cout << s.getAge();
}
```