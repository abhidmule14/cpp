#include <iostream>
using namespace std;

class Rectangle
{
public:
    int getWidth()const;
    int getHeight()const; 
    int getArea()const;     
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
    
    ~Rectangle()
    {
        cout << "Destructing a constructor with height and width " << endl;
    }

private:
    int width;
    int height;
    static int objectCount;
};

int Rectangle::objectCount = 0;              
int Rectangle::getObjectCount(){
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
    Rectangle *r1 = new Rectangle(10,20); // Dynamic Allocation Of Object 
    cout << r1->getArea() << endl;
    r1->setWidth(15);
    cout << r1->getArea() << endl;
    delete r1;
    r1 = nullptr;
    return 0;
}