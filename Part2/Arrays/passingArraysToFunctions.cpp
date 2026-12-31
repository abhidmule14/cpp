// In C and C++, when you pass an array to a function, it automatically converts
// into a pointer to its very first element.
// This built-in behavior is formally known as array decay.

#include <iostream>
using namespace std;

// int numbers[] --> int * numbers array converted to pointer pointing to it first element
// Therefore we can not use built in size function and range based loop as we are passing array to the function
void printNumber(int array[], int size)
{
    for (int i = 0; i < size; i++)
        cout << array[i] << endl;
}

int main()
{
    int numbers[] = {10, 20, 30};
    printNumber(numbers, 3);
    return 0;
}