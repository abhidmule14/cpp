#include <iostream>
using namespace std;

int main()
{
    const int x = 10;
    const int *ptr = &x;
    // *ptr = 30;  gives error as value of x is fixed
    int y = 20;
    ptr = &y;
    cout << *ptr;

    return 0;
}