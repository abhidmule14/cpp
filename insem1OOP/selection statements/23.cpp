// 23. Determine whether a given number is positive, negative or zero using an 
// if-else statement.


#include<iostream>
using namespace std;

int main()
{
    int number;
    cout << "Enter a number: " << endl;
    cin >> number;
    if(number > 0)
        cout << "Given number is positive integer " << endl;
    else if(number < 0)
        cout << "Given number is negative integer " << endl;
    else
        cout << "Given number is zero " << endl;
    return 0;
}