#include <iostream>
using namespace std;

int main()
{
    int numbers[] = {10, 20, 30, 40, 50};
    int *ptr = numbers; // made pointer to store addres of first element of numbers array
    cout << ptr << endl
         << *ptr << endl;

    ptr++;

    cout << ptr << endl
         << *ptr << endl;

    cout << ptr + 1 << endl
         << *(ptr + 1) << endl;

    ptr--; // current at 20 as above ptr+1 doesnt update the ptr
    cout << ptr << endl
         << *ptr << endl;

    return 0;
}