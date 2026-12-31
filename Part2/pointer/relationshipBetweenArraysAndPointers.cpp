#include <iostream>
using namespace std;

int main()
{
    int numbers[] = {10, 20, 30, 40, 50};
    // An array name act as const pointer to its first element
    cout << numbers << endl;    // address of first element
    cout << *numbers << endl;   // first element
    cout << numbers[1] << endl; // second element

    int *ptr = numbers; // this pointer is pointing to the first element
    cout << ptr << endl;
    cout << *ptr << endl;
    cout << ptr[1] << endl;
    return 0;
}