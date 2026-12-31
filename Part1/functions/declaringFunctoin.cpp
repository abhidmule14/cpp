#include <iostream>
using namespace std;

// Function Declaration
void greet(string name);

int main()
{
    greet("Abhi");
    return 0;
}

// Function Defination
void greet(string name)
{
    cout << "Hello " << name << endl;
}
