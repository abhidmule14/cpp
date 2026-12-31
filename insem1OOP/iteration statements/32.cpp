// Calculate the sum of digits of a given number using a while loo
#include<iostream>
using namespace std;

int main()
{   
    int number;
    int sumOfDigits = 0;
    int digit;
    cout << "Enter a Number: " << endl;
    cin >> number;
    while(number > 0) 
    {   
        digit = number % 10;                       // gets the last digit 
        sumOfDigits = sumOfDigits + digit;
        number = number / 10;                      // removes the last digit
    }
    cout << "Sum of digits is: " << sumOfDigits << endl;
    return 0;
}