#include <iostream>
using namespace std;

int main()
{
    int first[3] = {10, 20, 30};
    int second[sizeof(first) / sizeof(int)]; // we can also use size(first)

    // first = second; ( In C++, we cannot assign an array to another.
    // To copy an array, we need to copy individual elements using a loop. )

    for (int i = 0; i < sizeof(first) / sizeof(int); i++)
        second[i] = first[i];

    for (int i = 0; i < sizeof(second) / sizeof(int); i++)
        cout << second[i] << endl;
    return 0;
}