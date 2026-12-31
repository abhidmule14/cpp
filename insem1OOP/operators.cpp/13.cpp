// Demonstrate assignment, compound assignment and conditional operators.

#include<iostream>
using namespace std;

int main()
{   
    int a,b;
    int original;
    cout << "Enter First Element (a): ";
    cin >> a;

    cout << "Enter Second Element (b): " ;
    cin >> b;

    cout << "-----------Assignment Operator---------------" <<endl;

    int c = a;      // copies value of a into c

    cout << " c = a --> c = " << c << endl;

    int x , y, z;

    x = y = z = 100;  // chained assignment right to left 


   cout << "-----------Compound Assignment Operators ---------------" <<endl;

    a = original;
    a += b;
    cout << " a += b (a = a + b) --> a = " << a << endl;

    a = original;
    a -= b;
    cout << " a -= b (a = a - b) --> a = " << a << endl;

    a = original;
    a *= b;
    cout << " a *= b (a = a * b) --> a = " << a << endl;

    a = original;
    a /= b;
    cout << " a /= b (a = a / b) --> a = " << a << endl;

    a = original;
    a %= b;
    cout << " a %= b (a = a % b) --> a = " << a << endl;

    cout << "-----------Conditional Operators ---------------" <<endl;

    a = original;
    int largest = (a > b)? a : b;
    cout << "Largest Of " << a << " and " << b << " is: " << largest << endl;
    return 0;
}