
#include <iostream>
using namespace std;

class Teacher
{
protected:
    int salary;

public:
    Teacher(int s)
    {
        salary = s;
    }
};

class Student
{
protected:
    int id;

public:
    Student(int i)
    {
        id = i;
    }

    void study()
    {
        cout << "TA can study" << endl;
    }
};

class TA : protected Teacher, public Student
{
private:
    int hours;

public:
    TA(int s, int i, int h)
        : Teacher(s), Student(i)
    {
        this->hours = h;
    }

    void display()
    {
        cout << "Salary: " << salary << endl;
        cout << "ID: " << id << endl;
        cout << "Hours: " << hours << endl;
    }
};

int main()
{
    TA t(20000, 101, 5);

    t.study();
    t.display();

    return 0;
}
