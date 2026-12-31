// Compare two strings and display whether they are equal or different.
#include<iostream>
using namespace std;

int main()
{   
    string str1;
    string str2;
    cout << "Enter String 1:" << endl;
    getline(cin,str1);
    cout << "Enter String 2:" << endl;
    getline(cin,str2);
    bool equal = true;
    if(str1.length() != str2.length())
        equal = false;
    else
    {
        for(int i = 0; i < str1.length() ; i++)
        {
            if(str1[i] != str2[i])
            {
                equal = false;
                break;
            }
        }
    }
    cout << boolalpha << equal;
    return 0;
}