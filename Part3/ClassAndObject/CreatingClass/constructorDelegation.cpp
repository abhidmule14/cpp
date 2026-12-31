#include <iostream>
using namespace std;

class Rectangle
{
public:
    int getWidth();     // getter: returns, takes nothing, is const
    void setWidth(int width); // setter: takes a value, returns nothing
    int getHeight();     // getter: returns, takes nothing, is const
    void setHeight(int height);

    Rectangle(int height, int width)
    {
        cout << "Constructing a constructor with height and width " << endl;
        this->height = height;
        this->width = width;

    }


    Rectangle(int height, int width, string colour):Rectangle(height,width)
    {
        cout << "Constructing a constructor with colour " << endl;
        this->colour = colour;
    }
private:
    int width;
    int height;
    string colour;
};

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
    Rectangle(10 , 5 ,"Blue");
    return 0;
}