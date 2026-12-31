// Function with no arguments and no return value.

// the functions just become member functions of a class.

#include<iostream>
using namespace std;

class Abhi
{
    private:
    int a;
    int b;
    public:
    void sum() // Receives values from main(), prints the result itself
    {
        cout << " Enter Number 1:" ;
        cin >> a;
        cout << " Enter Number 2:" ;
        cin >> b;
        cout << " Sum of " << a << " and " << b << " is: " << a+b << endl;
    }

};

int main()
{
    Abhi A1;
    A1.sum();
}