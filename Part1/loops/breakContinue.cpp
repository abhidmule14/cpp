
#include <iostream>
using namespace std;

int main()
{
    while (true)
    {
        cout << "Enter Your Number between 1 and 5" << endl;
        int number;
        cin >> number;
        if (number >= 1 && number <= 5)
            break;
        cout << "Error! Your Entered Number is not in the range ";
    }
    return 0;
}