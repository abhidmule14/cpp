#include <iostream>
using namespace std;

class Rectangle
{
public:
    int width;
    int height;
    void draw();
    int getArea();
};

void Rectangle::draw() // similar to std :: cout << " ";
{
    cout << "Drawing a rectangle :" << endl
         << "Dimensions: " << height << " , " << width << endl;
    // we can access height and width from another sccope
}

int Rectangle::getArea()
{
    return width * height;
}

int main()
{
    Rectangle rectangle; // rectangle is instance of class Rectangle
    rectangle.height = 20;
    rectangle.width = 10;
    cout << rectangle.getArea() << endl;
    rectangle.draw();
    Rectangle first;
    Rectangle second;
    cout << &first << endl;
    cout << &second << endl;
    return 0;
}