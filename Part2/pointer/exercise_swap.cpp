// Swap two variables using pointer
#include <iostream>
using namespace std;

void swap(int *first, int *second)
{
    int temp;
    temp = *second;
    *second = *first;
    *first = temp;
}

int main()
{
    int a = 10, b = 20;
    swap(&a, &b);
    cout << a << endl
         << b << endl;
    return 0;
}