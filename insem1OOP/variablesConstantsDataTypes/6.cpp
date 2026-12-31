// Accept the marks of five subjects and calculate the total and percentage

#include<iostream>
using namespace std;

class Student
{   
    private:
    int marks1;
    int marks2;
    int marks3;
    int marks4;
    int marks5;
    
    public:
    // Creating Member Function To get input from users
    void getMarks()
    {
        cout << "Enter Your Marks In Physics: "; 
        cin >> marks1;
        cout << "Enter Your Marks In Chemistry: " ;
        cin >> marks2;
        cout << "Enter Your Marks In Maths: " ;
        cin >> marks3;
        cout << "Enter Your Marks In OOP: ";
        cin >> marks4;
        cout << "Enter Your Marks In DSA: ";
        cin >> marks5;
    }
    // Created a function to calculate Total and Percentage
    float total()
    {
        return marks1+marks2+marks3+marks4+marks5;
    }
    float percentage()
    {
        return total()/5;
    }
    // Created a function to display Total and Percentage
    void display()
    {
        cout << "Your Total is " << total() << " and your percentage is " << percentage() << endl;
    }
};

int main()
{
    Student s1;         // Created a object of class Student
    s1.getMarks();
    s1.display();
    return 0;
}