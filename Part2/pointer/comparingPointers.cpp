#include <iostream>
using namespace std;

int main()
{
    int x = 30;
    int y = 50;
    int *PtrX = &x;
    int *PtrY = &y;
    int *PtrZ = &x;

    if (PtrX == PtrZ)
        cout << "Same" << endl;

    if (*PtrY > *PtrX)
        cout << "Greater" << endl;

    if (PtrX != nullptr)
        cout << PtrX << endl;
}