// Calculate the area and perimeter of a rectangle using variables of appropriate data types

#include<iostream>
using namespace std;

class Rectangle
{
    private:
    float length;
    float breadth;
    public:
    // Member function to take input from the user
    void getDimensions()
    {
        cout << "Provide Length Of Rectangle: " <<endl;
        cin >> length;
        cout << "Provide Breadth Of Rectangle: " <<endl;
        cin >> breadth;
    }
    void area()
    {
        float area = length*breadth;
        cout << "Area of Rectangle is: " << area << endl;
    }
    void perimeter()
    {
        float perimeter = 2*(length+breadth);
        cout << "Perimeter of Rectangle is: " << perimeter << endl;
    }

};

int main()
{   
    Rectangle r1;               // Object of class Rectangle
    r1.getDimensions();
    r1.area();
    r1.perimeter();
    return 0;
}