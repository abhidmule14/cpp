// Demonstrate arithmetic, relational and logical operators using two input numbers.

#include<iostream>
using namespace std;

int main()
{   
    int a;
    int b;

    cout << "Enter The First Number (a): " ;
    cin >> a;

    cout << "Enter The First Number (b): " ;
    cin >> b;
    
    cout << "-------------Arthematic Operators---------------" << endl;

    cout << " " << endl;

    cout << " a + b = " << a + b << endl;
    cout << " a - b = " << a - b << endl;
    cout << " a * b = " << a * b << endl;
    if( b != 0)
    {
        cout << " a / b = " << a / b << endl;
        cout << " a % b = " << a % b << endl; 
    }
    else
    {
        cout << " a / b = INVALID (as b is 0) " << endl;
        cout << " a % b = INVALID (as b is 0) " << endl; 
    }

    cout << " " << endl;
    
    cout << "-------------Relation Operators---------------" << endl;
    cout << boolalpha;
    cout << " " << endl;

    cout << " a == b is " << (a==b) << endl;      
    cout << " a > b is " << (a > b) << endl;
    cout << " a < b is " << (a < b) << endl;
    cout << " a <= b is " << (a <= b) << endl;
    cout << " a >= b is " << (a >= b) << endl;
    cout << " a != b is " << (a != b) << endl;

    cout << " " << endl;

    cout << "-------------Logical Operators---------------" << endl;

    cout << " " << endl;

    cout << "(a > 0 && b > 0) is " << (a > 0 && b > 0) << endl;
    cout << "(a > 0 || b > 0) is " << (a > 0 || b > 0) << endl;
    cout << " !(a>0) is " << (!(a>0)) << endl;

    // Add cout << boolalpha; after the input lines so the relational and logical results print as true/false instead of 1/0.
    // The parentheses around expressions like (a == b) are required, not just style. Without them, << would bind tighter than == and the line wouldn't do what you expect.
    // The b != 0 check is good practice. Integer division by zero crashes the program at runtime rather than just printing something odd.


    return 0;
}