#include <iostream>
using namespace std;

int main()
{
    int rows;
    cout << "Enter Number Of Rows";
    cin >> rows;

    for (int i = 1; i <= rows; i++)
    {
        for (int j = 1; j <= i; j++)
            cout << " * ";
        cout << endl;
    }
    return 0;
}

// i = 1 j = 1 (1)
// i = 2 j = 1,2 (2)
// i = 3 j = 1,2,3 (3)
// i = 4 j = 1,2,3,4 (2)