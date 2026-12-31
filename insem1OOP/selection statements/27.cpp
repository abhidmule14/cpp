// Create a simple calculator using a switch-case statement.

#include<iostream>
using namespace std;

int main()
{   
    int menu;
    float num1;
    float num2;
    cout << "Enter your operation number. 1 for addition , 2 for substraction , 3 for multiplication , 4 for division  " << endl;
    cin >> menu;
    cout << "Enter your Number 1 " << endl;
    cin >> num1;
    cout << "Enter your Number 2 " << endl;
    cin >> num2;
    switch(menu)
    {
        case 1:
            cout << "Addition of " << num1 << " and " << num2 << " is " << num1 + num2 << endl;
            break;
        case 2:
            cout << "Subcstraction of " << num1 << " and " << num2 << " is " << num1 - num2 << endl;
            break;
        case 3:
            cout << "Multiplication of " << num1 << " and " << num2 << " is " << num1*num2 << endl;
            break;
        case 4:
            cout << "Division of " << num1 << " and " << num2 << " is " << num1 / num2 << endl;
            break;
        default:
            cout << "INVALID" << endl;

    }
    return 0;
}