#include <iostream>
using namespace std;

int main()
{
    string name = "Abhidmule";
    string copy = name.substr();
    name = "AbhiDM";
    cout << copy << endl;
    string instructor = "Mosh Hamedani";
    string sub = instructor.substr(5);
    cout << sub << endl;
    cout << instructor.substr(5, 3) << endl;
    return 0;
}