// Calculate the area and circumference of a circle using a constant value for π.

#include<iostream>
using namespace std;

class Circle
{
    private:
    float radius;
    const float PI = 3.14;

    public:
    // Member Function to get input from user
    void getRadius()
    {
        cout << "Provide Radius Of Circle: " << endl;
        cin >> radius;
    }
    void area()
    {
        cout << "Area of circle is: " << radius*radius*PI << endl;
    }
    void circumference()
    {
        cout << "Circumference of circle is: " << 2*PI*radius << endl;
    }

};

int main()
{       
    Circle c1;
    c1.getRadius();
    c1.area();
    c1.circumference();
    return 0;
}