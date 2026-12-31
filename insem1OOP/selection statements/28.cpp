// Display the day of the week for a number entered by the user using switch-case.

#include<iostream>
using namespace std;

int main()
{   
    int menu;
    cout << "Enter Your Day Of Week (1 - 7) " << endl;
    cin >> menu;
    switch(menu)
    {
        case 1:
            cout << "Monday" << endl;
            break;
        case 2:
            cout << "Tuesday" << endl;
            break;
        case 3:
            cout << "Wenesday" << endl;
            break;
        case 4:
            cout << "Thursday" << endl;
            break;
        case 5:
            cout << "Friday" << endl;
            break;
        case 6:
            cout << "Satuarday" << endl;
            break;
        case 7:
            cout << "Sunday" << endl;
            break;
        default:
            cout << "INVALID";
    }
    return 0;
}