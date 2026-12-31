// Display your name, roll number, class and division using appropriate variables.

#include<iostream>
using namespace std;

class Student
{   
    private:
    string name;
    int rollNo;
    string branch;
    char div;
    
    public:

    void getdetails()
    {
        cout << "Enter Your Name: " << endl;
        getline(cin, name);
        cout << "Enter Your Branch: " << endl;
        getline(cin , branch);
        cout << "Enter Your Division " << endl;
        cin >> div;
        cout << "Enter Your Roll NO " << endl;
        cin >> rollNo;
    }

    void displaydetails()
    {
        cout << "Name: " << name << endl;
        cout << "Branch: " << branch << endl;
        cout << "Division: " << div << endl;
        cout << "Roll No: " << rollNo << endl;
    }


};

int main()
{   
    Student abhi;
    abhi.getdetails();
    abhi.displaydetails();
    return 0;
}