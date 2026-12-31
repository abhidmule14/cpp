#include <iostream>
using namespace std;

// Guess The Value Of i and j;
int main()
{
    int i = 5, j, *p;
    p = &j;
    *p = i++;
    cout << i << " , " << j << endl;

    return 0;
}