#include <iostream>
using namespace std;

// sizeof is operator used to determine the exact memory size of a
//  data type, variable, or expression in bytes (8 bit  = 1 byte)

int main()
{
    int numbers[] = {1, 2, 3, 4};

    // sizeof(numbers) = 16
    // sizeof(int) = 4
    for (int i = 0; i < sizeof(numbers) / sizeof(int); i++)
    {
        cout << numbers[i] << endl;
    }

    cout << "Same By Range Based Loop --> " << endl;

    for (int abhi : numbers)
        cout << abhi << endl;
    return 0;
}