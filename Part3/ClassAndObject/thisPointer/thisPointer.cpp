// this keyword stores the address of implicit object
#include <iostream>
using namespace std;

class Object
{
    int value;

public:
    void init(int value)
    {
        this->value = value;
    }
    void display()
    {
        cout << "The address of object is: " << endl;
        cout << this << endl;
        cout << "The value of object is: " << endl;
        // cout << *this << endl; // operator overloading
        cout << this->value << endl;
    }
};

int main()
{
    Object O;
    O.init(90);
    O.display();
    return 0;
}