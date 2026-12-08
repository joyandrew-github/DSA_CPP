# Public Access Specifier — Task Example (Work.cpp)

## Problem
Demonstrate public access specifiers in a `course` class where all data members and methods are public.

## Approach
- Declare `CourseName`, `fees`, and `duration` as `public` data members.
- Declare `setCourse()` and `display()` as `public` methods.
- In `main`, call `setCourse()` to initialize the object and `display()` to print the course details.

## Why it works
Since all members are public, `main` can freely invoke the public methods to set and display course data. There is no data hiding in this example — everything is openly accessible.

## Example
```cpp
course c;
c.setCourse("Full Stack Development", 15000.50, 12);
c.display();
```

**Output:**
```
Course Name: Full Stack Development
Course Fee: 15000.50
Duration : 12 weeks
```

## Code
```cpp
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class course
{
    public:
        string CourseName;
        double fees;
        int duration;
    void setCourse(string c,double f,int d)
    {
        CourseName=c;
        fees=f;
        duration=d;

    }
    void display()
    {
        cout<<"Course Name: "<<CourseName<<endl;
        cout<<"Course Fee: "<<fixed<<setprecision(2)<<fees<<endl;
        cout<<"Duration :"<<duration<<" weeks "<<endl;
    }
    
};
int main()
{
    course c;
    c.setCourse("Full Stack Development",15000.50,12);
    c.display();
    return 0;
}
```