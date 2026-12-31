#include <iostream>
using namespace std;

class Car
{
public:
    string name;
};

void changenamebyvalue(Car c)   // copy of object is constructed by copy constructor c(c1)
{
    c.name = "BMW";
}
void changenamebyrefrence(Car &c)
{
    c.name = "BMW";
}
void display(Car c)
{
    cout << c.name << endl;
}

int main()
{
    Car c1;
    c1.name = "Audi";
    display(c1);
    changenamebyvalue(c1);    // passed by value
    display(c1);              // no change
    changenamebyrefrence(c1); // passed by refrence
    display(c1);
    return 0;
}