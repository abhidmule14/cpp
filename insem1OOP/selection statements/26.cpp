// Calculate a student's grade based on marks using an if-else-if ladder.
#include<iostream>
using namespace std;

int main()
{   
    int marks;                                          // intialising marks    
    cout << "Enter marks of student " << endl;          
    cin >> marks ;                                      // getting marks as input
    if(marks < 0 || marks > 100)                        // using or operator
        cout << "INVALID " ;
    if(marks >= 90)
        cout << "GRADE A " << endl;
    else if(marks >= 80)
        cout << "GRADE B " << endl;
    else if(marks >= 65)
        cout << "GRADE C " << endl;
    else if(marks >= 50)
        cout << "GRADE D " << endl;
    else if(marks >= 40)
        cout << "GRADE E" << endl;
    else
        cout << "You have failed the exam , apply for re-exam , Better Luck Next Time " << endl;
    return 0;
}