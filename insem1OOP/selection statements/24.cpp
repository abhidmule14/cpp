// Determine the largest of three numbers using nested if-else statements.

#include<iostream>
using namespace std;

int main()
{   
    int num1 , num2 , num3 ;
    cout << "Enter Your Number 1:" << endl;
    cin >> num1;
    cout << "Enter Your Number 2:" << endl;
    cin >> num2;
    cout << "Enter Your Number 3:" << endl;
    cin >> num3;
    if(num1 > num2 && num1 > num3)
        cout << "Number 1 is largest of all " << endl;
    else if(num2 > num1 && num2 > num3)
        cout << "Number 2 is largest of all" << endl;
    else 
        cout << "Number 3 is largest of all" << endl;
    return 0;
}