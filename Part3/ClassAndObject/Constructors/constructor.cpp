#include <iostream>
using namespace std;

class Student
{
private:
    string name;
    int rollNo;
    float gpa;

public:
    Student(int x, string s, float g)       // paramaterised constructor
    {
        rollNo = x;
        name = s;
        gpa = g;
    }

    ~Student()                              // Destructor is called
    {
        cout << "Destructor is called " << endl;
    }
    void display()
    {
        cout << name << endl;
        cout << rollNo << endl;
        cout << gpa << endl;
    }
};

int main()
{
    Student s1{57, "Abhijeet Mule", 8.2};
    s1.display();
    return 0;
}