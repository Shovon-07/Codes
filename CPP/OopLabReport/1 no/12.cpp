
#include <iostream>
using namespace std;

class Complex
{
public:
    int real, imag;

    Complex(int r, int i)
    {
        real = r;
        imag = i;
    }

    Complex operator+(Complex c)
    {
        return Complex(real + c.real,
                       imag + c.imag);
    }

    Complex operator-(Complex c)
    {
        return Complex(real - c.real,
                       imag - c.imag);
    }

    void display()
    {
        cout << real;

        if (imag >= 0)
            cout << " + " << imag << "i";
        else
            cout << " - " << -imag << "i";

        cout << endl;
    }
};

int main()
{
    Complex c1(5, 3);
    Complex c2(2, 1);

    Complex sum = c1 + c2;
    Complex sub = c1 - c2;

    cout << "Addition: ";
    sum.display();

    cout << "Subtraction: ";
    sub.display();

    return 0;
}
