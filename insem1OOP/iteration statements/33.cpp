// Reverse a given integer and check whether it is a palindrome.

#include<iostream>
using namespace std;

int main()
{   
    int number;
    int reverse = 0;
    int digit;
    int temp;
    cout << "Enter a number: " << endl;
    cin >> number ;
    temp = number;
    while(number > 0)
    {
        digit = number % 10;
        reverse = digit + reverse * 10;
        number = number / 10;
    }
    cout << "Reverse Number is: " << reverse << endl;
    if(reverse == temp)
        cout << "Given integer is Palindrome " << endl;
    return 0;
}