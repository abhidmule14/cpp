#include <iostream>
using namespace std;

int main()
{
    // A pointer is a variable that holds the memory address of another variable.

    int number = 10;
    // Using the address-of operator (&) we can get the address of a variable.
    int *ptr = &number;

    // Using the indirection or dereference operator (*) we can get the content
    // of a memory address stored in a pointer.
    *ptr = 20;

    cout << &number << endl;
    cout << number << endl;

    number = 30;

    cout << ptr << endl;
    cout << *ptr << endl;
}
