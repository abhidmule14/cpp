#include <iostream>
using namespace std;

int main()
{
    string str = "\"Hello World\"";
    cout << str << endl;
    string str2 = "'Hello World'";
    cout << str2 << endl;
    string str3 = "Hello\nWorld";
    cout << str3 << endl;
    string str4 = "Hello\tWorld";
    cout << str4 << endl; // gives tab space
    return 0;
}