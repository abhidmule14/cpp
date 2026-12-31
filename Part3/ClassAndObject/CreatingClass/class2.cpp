// How to define a class with private data and add member functions in public section

#include <iostream>
using namespace std;

class Circle
{
    int radius;

public:
    void init(float x)
    {
        radius = x;
    }
    float area()
    {
        return 3.14 * radius * radius;
    }
};
int main()
{
    Circle c1;
    c1.init(2.5); // initialising
    cout << c1.area() << endl;
    return 0;
}