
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

    void operator++()
    {
        ++x;
    }

    void operator++(int)
    {
        x++;
    }
};

int main()
{
    Number a(5), b(5);

    ++a;
    cout << "Pre-increment: " << a.x << endl;

    b++;
    cout << "Post-increment: " << b.x << endl;

    return 0;
}
