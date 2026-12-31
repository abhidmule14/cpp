#include <iostream>
using namespace std;

int main()
{
    int number;
    do
    {
        cout << "Enter Number between 1 and 5 " << endl;
        cin >> number;
    } while (number < 1 || number > 5); // use your logic here

    cout << "You Entered: " << number << endl;
    return 0;
}