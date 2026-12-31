// While and do-while loops are often used when we don’t know ahead of time how
// many times we need to repeat something.
#include <iostream>
using namespace std;

int main()
{
    int number;
    while (number < 1 || number > 5)
    {
        cout << "Number:" << endl;
        cin >> number;
        if (number < 1 || number > 5)
            cout << "Enter number between 1 and 5" << endl;
    }

    return 0;
}
