// Given the following format for customer numbers: 2 alphabetic characters , 4 digits
// Write a function to validate a customer number. bool isValid(string customerNumber);
// Ex: AB7823

#include <iostream>
using namespace std;

bool isValid(string customerNumber)
{
    if (customerNumber.length() != 6)
        return false;

    for (int i = 0; i < 2; i++)
    {
        if (isalpha(customerNumber[i]) == 0)
            return false;
    }

    for (int i = 2; i < customerNumber.length(); i++)
    {
        if (isdigit(customerNumber[i]) == 0)
            return false;
    }
    return true;
}

int main()
{
    string num = "AB7928";
    cout << boolalpha << isValid(num) << endl;
    return 0;
}