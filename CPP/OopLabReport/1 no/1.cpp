
#include <iostream>
using namespace std;

class Human
{
protected:
    int eyes;

public:
    Human(int e)
    {
        eyes = e;
    }

    void walk()
    {
        cout << "Human can walk" << endl;
    }

    void display()
    {
        cout << "Eyes: " << eyes << endl;
    }
};

class Student : public Human
{
private:
    int id;

public:
    Student(int e, int i) : Human(e), id(i) {}

    void study()
    {
        cout << "Student can study" << endl;
    }

    void display()
    {
        cout << "Eyes: " << eyes << endl;
        cout << "ID: " << id << endl;
    }
};

int main()
{
    Student s(2, 101);

    s.walk();
    s.study();
    s.display();

    return 0;
}
