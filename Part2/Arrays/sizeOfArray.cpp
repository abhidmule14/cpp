#include <iostream>
using namespace std;

int main()
{
    int array[5] = {1, 2, 3, 4, 5};

    for (int i = 0; i < sizeof(array) / sizeof(int); i++)
        cout << array[i] << endl;
    cout << " " << endl;

    for (auto number : array) // Range based loop
        cout << number << endl;
    cout << " " << endl;

    // for (int i = 0; i < size(array); i++) // clang version needed
    //   cout << array[i] << endl;

    return 0;
}