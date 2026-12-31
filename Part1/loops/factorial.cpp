#include <iostream>
using namespace std;

int main()
{
    int number;
    int factorial = 1;
    cout << "Enter Your Number:" << endl;
    cin >> number;
    if (number > 0)
    {
        for (int i = 1; i <= number; i++)
            factorial = factorial * i;
        cout << "Factorial Of " << number << " : " << factorial << endl;
    }
    else
        cout << "Factorial of negative number is not possible" << endl;
    return 0;
}