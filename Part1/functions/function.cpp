#include <iostream>
using namespace std;

// void greet()
// {
//     cout << "Hello" << endl;
// }

// void greet(string firstname, string secondname)
// {
//     // combinig strings or concanating string (+)
//     cout << firstname + " " + secondname << endl;
// }

void greet(string name)
{
    cout << "Hello " << name << endl;
}

string fullName(string firstName, string secondName)
{
    return firstName + " " + secondName; // since dataType is string we return string value only
}

int main()
{
    greet(fullName("Abhi", "Mule"));
    return 0;
}