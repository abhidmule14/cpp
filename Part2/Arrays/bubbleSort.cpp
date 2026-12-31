#include <iostream>

using namespace std;

void sort(int number[], int size)
{
    for (int pass = 0; pass < size; pass++)
    {
        for (int i = 1; i < size; i++)
        {
            if (number[i] < number[i - 1])
            {
                int temp = number[i - 1];
                number[i - 1] = number[i];
                number[i] = temp;
            }
        }
    }
}
void sum(int &c, int &d)
{
    c = 25,
    d = 30;
}

int main()
{
    int array[5] = {10, 22, 11, 45, 67};
    int a = 5, b = 7;
    sum(a, b);
    // cout << a << endl;
    // cout << b << endl;
    sort(array, 5);
    for (int i = 0; i < sizeof(array) / sizeof(int); i++)
        cout << array[i] << endl;

    int array2[5] = {8,5,7,3,2};
    sort(array2,5);
    for (int i = 0; i < sizeof(array) / sizeof(int); i++)
        cout << array2[i] << endl;
}