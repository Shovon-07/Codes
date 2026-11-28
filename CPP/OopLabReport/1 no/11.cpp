
#include <iostream>
using namespace std;

class Number
{
    int x;

public:
    Number(int n)
    {
        x = n;
    }

    friend Number operator+(Number a, Number b);

    void display()
    {
        cout << "Sum: " << x;
    }
};

Number operator+(Number a, Number b)
{
    return Number(a.x + b.x);
}

int main()
{
    Number a(15), b(25);

    Number c = a + b;

    c.display();

    return 0;
}
