// Working with characters
#include <iostream>
using namespace std;

int main()
{

    string name = "Vinit Mule";
    bool b;
    b = isupper(name[0]); // checks element at index 1 is uppercase alphabet or not
    cout << boolalpha << b << endl;
    b = islower(name[0]); // checks element at index 1 is lowercase alphabet or not
    cout << boolalpha << b << endl;
    b = isdigit(name[0]); // checks element at index 1 is digit or not
    cout << boolalpha << b << endl;
    b = isalpha(name[0]); // checks element at index 1 is alphabet or not
    cout << boolalpha << b << endl;

    name[0] = toupper(name[0]); // converts first element to uppercase
    name[0] = tolower(name[0]); // converts first element to lowercase
    // we can use this in if statement if(tolower(input) == 'x')
    return 0;
}