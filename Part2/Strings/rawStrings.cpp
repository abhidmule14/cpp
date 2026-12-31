// Raw strings
#include <iostream>
using namespace std;

int main()
{

    string path = R"(c:\folder\file.txt)";
    cout << path << endl;
    return 0;
}

// Raw string syntax string name = R"( )" Everything inside the parenthesis is printed as it is