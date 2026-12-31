#include <iostream>
using namespace std;

class Student
{
private:
    string name;
    int rollNo;
    float gpa;

public:
    Student(string x, int r, float g)
    {
        name = x;
        rollNo = r;
        gpa = g;
    }

    Student() = default;

    void display()
    {
        cout << name << endl;
        cout << rollNo << endl;
        cout << gpa << endl;
    }
};

int main()
{
    Student s1{"Abhijeet Mule", 57, 8.2};
    Student s2;
    s1.display();
    s2.display(); // will give us default values
    return 0;
}