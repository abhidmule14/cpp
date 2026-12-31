// Accept two integer numbers and display their sum, difference, product and quotient.

#include<iostream>
using namespace std;

class Operations
{   
    private:
    float a;
    float b;
    public:
    void getintegers()
    {
        cout << "Enter Your Integer 1: ";
        cin >> a;
        cout << "Enter Your Integer 2: ";
        cin >> b;
    }
    void display()
    {
        cout << "Addition of " << a << " and " << b << " is: "  << a+b << endl;
        cout << "Substraction of " << a << " and " << b << " is: "  << a-b << endl;
        cout << "Multiplication of " << a << " and " << b << " is: "  << a*b << endl;
        cout << "Division of " << a << " and " << b << " is: "  << a/b << endl;
    }
};

int main()
{   
    Operations A;
    A.getintegers();
    A.display();
    return 0;
}