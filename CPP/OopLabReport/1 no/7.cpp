
#include <iostream>
using namespace std;

class A
{
public:
    void showA()
    {
        cout << "Class A" << endl;
    }
};

class B : virtual public A
{
};

class C : virtual public A
{
};

class D : public B, public C
{
public:
    void showD()
    {
        cout << "Class D" << endl;
    }
};

int main()
{
    D obj;

    obj.showA();
    obj.showD();

    return 0;
}
