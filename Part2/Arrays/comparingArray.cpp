#include <iostream>
using namespace std;

int main()
{
    int first[5] = {10, 20, 30, 40, 50};
    int second[5] = {10, 20, 30, 60, 50};
    // we cant compare two arrays directly as there hexadecimal addresses get compared
    cout << "Memory Address of First is: " << first << endl;
    cout << "Memory Address of Second is: " << second << endl;

    // therefore we cant compare directly first == second

    bool areEqual = true;
    for (int i = 0; i < sizeof(first) / sizeof(int); i++)
    {
        if (first[i] != second[i])
        {

            areEqual = false;
            break;
        }
    }

    cout << boolalpha << areEqual << endl;
    return 0;
}
