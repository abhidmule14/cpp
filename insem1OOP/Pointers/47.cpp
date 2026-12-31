// Demonstrate declaration, initialization and use of a pointer variable.


#include<iostream>
using namespace std;

int main()
{   
    int num = 10;
    int *p;              // declaration of pointer
    p = &num;            // initialization of pointer
    cout << "Address of num is: " << &num << endl;
    cout << "Value Stored in num is: " << num << endl;
    cout << "p = " << p << endl;
    cout << "*p =  " << *p << endl;

    // Modifying value using pointer
    *p = 25;
    cout << "New value of num is: "<< num;
    return 0;
}