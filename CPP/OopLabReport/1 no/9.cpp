
#include <iostream>
using namespace std;

class Switch
{
public:
    bool state;

    Switch(bool s)
    {
        state = s;
    }

    void operator!()
    {
        state = !state;
    }

    void display()
    {
        cout << (state ? "ON" : "OFF") << endl;
    }
};

int main()
{
    Switch s(true);

    s.display();

    !s;

    s.display();

    return 0;
}
