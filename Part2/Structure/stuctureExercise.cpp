#include <iostream>
using namespace std;

// Define a structure for representing customers. ID (number) Name (string) Email (string)
// Ask the user for these values, store them in a Customer Object, and print the result.
struct Customers
{
    int id;
    string name;
    string email;
};

int main()
{
    Customers vinit;
    cout << "Enter Your ID:" << endl;
    cin >> vinit.id;
    cout << "Enter Your Name:" << endl;
    cin >> vinit.name;
    cout << "Enter Your Email:" << endl;
    cin >> vinit.email;

    cout << "ID:" << vinit.id << endl;
    cout << "Name:" << vinit.name << endl;
    cout << "Email:" << vinit.email << endl;
    return 0;
}