
#include <iostream>
using namespace std;

class Number
{
public:
    int x;

    Number(int n)
    {
        x = n;
    }

    Number operator+(Number obj)
    {
        return Number(x + obj.x);
    }
};

int main()
{
    Number a(10), b(20), c(0);

    c = a + b;

    cout << "Sum: " << c.x;

    return 0;
}
