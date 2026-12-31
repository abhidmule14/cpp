#include <iostream>
using namespace std;

int main()
{
    short number = 7;
    short guess = 0;
    cout << "Guess my secret number between 1-10:" << endl;
    while (guess != number)
    {
        cout << "Number:" << endl;
        cin >> guess;
    }
    return 0;
}