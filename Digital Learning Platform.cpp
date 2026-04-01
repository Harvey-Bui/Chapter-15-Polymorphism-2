#include <iostream>
using namespace std;

class Course
{
public:
    virtual void startClass() = 0;
};

class Programming : public Course
{
public:
    void startClass()
    {
        cout << "Programming class has started\n";
    }
};

class Math : public Course
{
public:
    void startClass()
    {
        cout << "Math class has started\n";
    }
};

int main()
{
    Course* course_pointer;

    Programming programming_obj;
    Math math_obj;

    course_pointer = &programming_obj;
    course_pointer->startClass();

    course_pointer = &math_obj;
    course_pointer->startClass();

    return 0;
}


