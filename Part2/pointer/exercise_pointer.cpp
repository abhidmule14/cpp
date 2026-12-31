#include <iostream>
using namespace std;

// indentify value of x and y at last of program

int main()
{
    int x = 10;
    int y = 20;
    int *ptr = &x;
    *ptr *= 2;
    ptr = &y;
    *ptr *= 3;
    cout << x << endl;
    cout << y << endl;
    return 0;
}