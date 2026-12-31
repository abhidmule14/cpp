// Given this array:
// int numbers[] = { 10, 20, 30 };
// Create a pointer that points to the last element in this array.
// Use a while loop to iterate over this array, and print the numbers in reverse order.

#include <iostream>
using namespace std;

int main()
{
    int numbers[] = {10, 20, 30};
    int *ptr = &numbers[2];
    while (ptr >= numbers) // we compare addresses
    {
        cout << *ptr << endl;
        ptr--;
    }
}