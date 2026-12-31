// Given someones full name , extract first name into one string and
// last name into another substrings

#include <iostream>
using namespace std;

int main()
{
    string name = "Abhi Mule";
    string firstName;
    string lastName;
    firstName = name.substr(0, name.find(" "));
    lastName = name.substr(name.find(" ") + 1);
    cout << firstName << endl;
    cout << lastName << endl;
    return 0;
}
