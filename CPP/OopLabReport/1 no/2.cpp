
#include <iostream>
using namespace std;

class Shape
{
protected:
    int length, width;

public:
    Shape(int l, int w)
    {
        length = l;
        width = w;
    }
};

class Cube : public Shape
{
    int height;

public:
    Cube(int l, int w, int h) : Shape(l, w)
    {
        height = h;
    }

    int area()
    {
        return 2 * (length * width +
                    width * height +
                    length * height);
    }
};

int main()
{
    Cube c(4, 3, 2);

    cout << "Surface Area: " << c.area() << endl;

    return 0;
}
