#include <iostream>
using namespace std;

class Rectangle
{
public:
    int getWidth();    
    void setWidth(int width); 
    int getHeight();     
    void setHeight(int height);
    static int getObjectCount();             // Static Member Function Declaration

    Rectangle(int height, int width)
    {
        objectCount++;
        cout << "Constructing a constructor with height and width " << endl;
        this->height = height;
        this->width = width;

    }

private:
    int width;
    int height;
    static int objectCount;
};

int Rectangle::objectCount = 0;              // objectCount memory is created here

int Rectangle::getObjectCount()             // Static Member Function Defination
{
    return objectCount;            
}

int Rectangle::getWidth() 
{
    return width;
}

int Rectangle::getHeight()  
{
    return width;
}

void Rectangle::setWidth(int width)
{
    this->width = width;
}

void Rectangle::setHeight(int height)
{
    this->height = height;
}

int main()
{
    Rectangle r1(10,5);
    Rectangle r2(3,5);
    cout << Rectangle::getObjectCount() << endl;// Accessed using only the class name and the scope resolution operator ::
    return 0;
}