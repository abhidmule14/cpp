#include <iostream>
using namespace std;

class Rectangle
{
public:
    int getWidth() const;     // getter: returns, takes nothing, is const
    void setWidth(int width); // setter: takes a value, returns nothing

private:
    int width;
};

int Rectangle::getWidth() const // later we will study
{
    return width;
}

void Rectangle::setWidth(int width)
{
    this->width = width;
}

int main()
{
    Rectangle r1;
    r1.setWidth(100);
    cout << r1.getWidth() << endl;
    return 0;
}