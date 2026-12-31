// Create a function that receives two integers and returns the maximum of the two.

#include <iostream>
using namespace std;

int max(int num1, int num2)
{

    cout << "Enter your integer 1:";
    cin >> num1;

    cout << "Enter your integer 2:";
    cin >> num2;

    return (num1 >= num2) ? num1 : num2; // conditoinal operater
    // if (num1 >= num2)
    //     return num1;
    // else
    //     return num2;
}

int main()
{
    int x;
    int y;
    int print = max(x, y);
    cout << "Your Larges integer is: " << print;
    // int num1;
    // int num2;

    // cout << "Enter your integer 1:";
    // cin >> num1;

    // cout << "Enter your integer 2:";
    // cin >> num2;

    // int abhi = max(num1, num2);
    // cout << "Largest integer is: " << abhi;

    return 0;
}