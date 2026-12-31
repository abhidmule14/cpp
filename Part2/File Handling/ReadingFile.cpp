#include<iostream>
#include<fstream>

using namespace std;

int main()
{   
    ifstream file1("My.txt");
    string name;
    int rollno;
    string division;

    file1>>name>>rollno>>division;

    cout << "Name:" << name << endl;
    cout << "Roll No:" << rollno << endl;
    cout << "Division:" << division << endl;
    file1.close();
    return 0;
}