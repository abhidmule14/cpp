#include <iostream>
using namespace std;

int main()
{
    string name = "Apple";
    string another = "Ball";
    if (name < another)
        cout << "Ball Comes After Apple Alphabetically" << endl;

    if (another < name)
        cout << "Apple Comes After ball";
    return 0;
}