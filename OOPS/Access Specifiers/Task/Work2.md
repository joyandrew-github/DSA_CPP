# Mixed Access Specifiers — Task Example (Work2.cpp)

## Problem
Demonstrate a class (`Employee`) using all three access specifiers (`private`, `protected`, `public`) together, with inheritance in a derived class (`Developer`).

## Approach
- In `Employee`:
  - `employeeId` is `private` — accessible only within `Employee`.
  - `salary` is `protected` — accessible within `Employee` and derived classes.
  - `name` is `public` — accessible everywhere.
  - Public methods `setEmployeeId()` and `getEmployeeId()` provide controlled access to the private `employeeId`.
- In `Developer` (publicly inherits `Employee`):
  - `setSalary()` and `getSalary()` access the inherited `protected` `salary`.
  - `display()` accesses `getEmployeeId()` (public), `name` (public), and `salary` (protected via inheritance).
- In `main`:
  - `d.setEmployeeId(101)` — OK (public method).
  - `d.name = "Joy"` — OK (public member).
  - `d.setSalary(45000.00)` — OK (public method in derived class).
  - Direct access to `employeeId` from `main` is commented out — it is private.

## Why it works
This example shows how the three specifiers cooperate:
- `private` enforces strict encapsulation (`employeeId`).
- `protected` allows derived-class access while blocking external access (`salary`).
- `public` provides the open interface (`name`, getter/setter methods).

## Access Summary
| Member | Specifier | Accessible in `Employee` | Accessible in `Developer` | Accessible in `main` |
|--------|-----------|--------------------------|---------------------------|----------------------|
| `employeeId` | private | ✅ | ❌ | ❌ |
| `salary` | protected | ✅ | ✅ | ❌ |
| `name` | public | ✅ | ✅ | ✅ |

## Example
```cpp
Developer d;
d.setEmployeeId(101);
d.name = "Joy";
d.setSalary(45000.00);
d.display();
```

**Output:**
```
Employee ID: 101
Employee Name : Joy
Salary : 45000.00
```

## Code
```cpp
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
class Employee{
    private:
     int employeeId;
    protected:
      double salary=0.0;
    public:
      string name;


    void setEmployeeId(int e){
        employeeId=e;
    }
    int getEmployeeId(){
        return employeeId;
    }
};
class Developer:public Employee{
    public:
    void setSalary(double s){
        salary=s;
    }
    double getSalary()
    {
        return salary;
    }
    void display(){
        cout<<"Employee ID:"<<getEmployeeId()<<endl;
        cout<<"Employee Name :"<<name<<endl;
        cout<<"Salary :"<<fixed<<setprecision(2)<<salary<<endl;
    }
};
int main(){
    Developer d;
    d.setEmployeeId(101);
    // e.employeeId="101";
    d.name="Joy";
    d.setSalary(45000.00);
    d.display();

}
```