# Protected Access Specifier

## Problem
Demonstrate that `protected` class members are inaccessible from outside the class but accessible from derived classes.

## Approach
- Declare `salary` under `protected:` in the base class `Employee`.
- Provide `public` setter/getter methods (`setSalary`, `getSalary`) in the base class.
- Derive a class `Developer` from `Employee` using public inheritance.
- In `Developer::display()`, access the inherited `protected` member `salary` directly.
- In `main`, use the public interface to set and display the salary.

## Why it works
`protected` members are like `private` members for external code, but they become accessible to derived classes. This allows `Developer` to read `salary` while preventing `main` from accessing it directly.

## Access Summary
| Accessed from | `protected` member |
|---------------|--------------------|
| Inside same class | ✅ Allowed |
| Derived class | ✅ Allowed |
| Outside class (`main`) | ❌ Not allowed |

## Example
```cpp
Developer d;
d.setSalary(12500.13); // OK: public setter
d.display();           // OK: derived class accesses protected salary
```

**Output:** `12500.13`

## Code
```cpp
#include <iostream>
#include <iomanip>
using namespace std;

class Employee
{
protected:
    double salary;

public:
    void setSalary(double s)
    {
        salary = s;
    }
    double getSalary()
    {
        return salary;
    }
};

class Developer : public Employee
{
public:
    void display()
    {
        cout << setprecision(7) << salary;
    }
};

int main()
{
    Developer d;
    d.setSalary(12500.13);
    d.display();
    return 0;
}
```