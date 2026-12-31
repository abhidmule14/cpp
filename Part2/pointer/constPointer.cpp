#include <iostream>
using namespace std;

int main()
{
    int x = 20;
    int *const ptr = &x;
    int y = 20;
    // ptr = &y; will give us error
    return 0;
}