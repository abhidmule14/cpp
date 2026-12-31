#include <iostream>
using namespace std;

void greet(string name)
{
    cout << "Hello " << name << endl;
}

// Signature = name + number and type of parameters
void greet(string title, string name)
{
    cout << "Hello " << title << " " << name << endl;
}

int main()
{
    greet("Abhi");
    greet("Mr", "Abhi");
    return 0;
}