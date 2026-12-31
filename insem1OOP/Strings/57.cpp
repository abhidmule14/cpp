// Reverse a given string and check whether it is a palindrome.

#include<iostream>
using namespace std;

int main()
{
    string str;
    cout << "Enter Your String: " << endl;
    getline(cin,str);
    string reverse = "";
    for(int i = str.length() - 1 ; i >= 0; i--)// String Lenght Starts from 1 to end
    {
        reverse = reverse + str[i];
    }
    cout << "Reverse = " << reverse;
}