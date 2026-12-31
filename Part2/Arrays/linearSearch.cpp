// Implement the linear search algorithm.
// Create a function for finding a value in an integer array.
// If the target value exists, return its index; otherwise return -1.

#include <iostream>
using namespace std;

int find(int array[], int size, int value)
{
    for (int i = 0; i < size; i++)
    {
        if (array[i] == value)
        {
            return i;
        }
    }
    return -1; // if no element is found
}

int main()
{
    int number[] = {10, 20, 30, 40, 50};
    cout << find(number, 5, 99) << endl;
    return 0;
}
