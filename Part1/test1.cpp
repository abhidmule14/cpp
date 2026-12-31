#include <iostream>
using namespace std;

int main()
{
    int i = 5, j = 2;
    if (i == 5 || (j = 0))
    {
        cout << "hello" << endl;
    }
    else
    {
        cout << "hi" << endl;
    }

    cout << j;
}