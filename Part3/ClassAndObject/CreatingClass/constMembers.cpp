#include <iostream>
using namespace std;

class Rectangle
{
public:
    // const Member Functions
    int getWidth()const;    
    int getHeight() const;    
    int getArea() const;

    void setWidth(int width); 
    void setHeight(int height);
   
    static int getObjectCount();  

    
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

int Rectangle::objectCount = 0;           

int Rectangle::getObjectCount()   
{
    return objectCount;            
}

int Rectangle::getArea()const
{
    return height*width;
}

int Rectangle::getWidth()const
{
    return width;
}

int Rectangle::getHeight()const
{
    return height;
}

void Rectangle::setWidth(int width) // Adding const keyword here(also in declaration) will give us error
{
    this->width = width;
}

void Rectangle::setHeight(int height)
{
    this->height = height;
}

int main()
{
    const Rectangle r1(10,30);    // Immutable Object
    // r1.setHeight(50);  wont work since our object is const 
    cout << r1.getArea() << endl;
    return 0;
}