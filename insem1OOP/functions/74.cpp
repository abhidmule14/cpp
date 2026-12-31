// Calculate the area of a circle, rectangle and triangle using separate functions.

#include<iostream>
using namespace std;

class Area
{   
    private:
    float radius;
    float length;
    float width;
    float base;
    float height;
    const float PI = 3.14;
    public:
    int shape;
    void getShape()
    {
        cout << " Enter Your Shape: (1-circle) (2-rectangle) (3-traingle):";
        cin >> shape;
    }
    void circle()
    {
        cout << " Enter a radius: ";
        cin >> radius;
        cout << "Area of circle = " << PI*radius*radius; 
    }

    void rectangle()
    {
        cout << " Enter a length: ";
        cin >> length;
        cout << " Enter a width: ";
        cin >> width;
        cout << "Area of rectangle = " << length*width; 
    }

    void triangle()
    {
        cout << " Enter a base: ";
        cin >> base;
        cout << " Enter a height: ";
        cin >> height;
        cout << "Area of triangle = " << (0.5)*(base)*(height); 
    }

    void display()
    {
        switch(shape)
        {
            case 1:
                circle();
                break;
            case 2:
                rectangle();
                break;
            case 3:
                triangle();
                break;
            default:
                cout << "INVALID " << endl;
        }
    }
};

int main()
{   
    Area A1;
    A1.getShape();
    A1.display();
    return 0;
}
