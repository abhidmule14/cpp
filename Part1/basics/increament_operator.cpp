#include <iostream>
using namespace std;

int main()
{
    int x = 10;  //  Value of x is intialised
    int y = x++; // Postfix x = 11 and y = 10
    cout << y << "\n";
    // now x = 11
    int z = ++x; // Prefix x = 12 and z = 12
    cout << z;
}