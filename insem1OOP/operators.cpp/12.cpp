// Demonstrate the use of increment and decrement operators.

#include<iostream>
using namespace std;

int main()
{   
    int a;
    int result;
    cout << "Enter a integer (a): " ;
    cin >> a;

    int original = a; // to keep copy of a

    cout << "------------POST INCREMENT OPERATOR ----------------" << endl;
    cout << " " << endl;

    cout << "Value of a before: " << a << endl;
    result = a++;                                    // result = a and a = a + 1
    cout << "result = a++ : result = " << result << endl;
    cout << "Value of a after: " << a << endl;

    cout << " " << endl;

    cout << "------------PRE INCREMENT OPERATOR ----------------" << endl;
    cout << " " << endl;

    a = original;
    cout << "Value of a before: " << a << endl;
    result = ++a;                                    // result = a + 1
    cout << "result = ++a : result =  " << result << endl;
    cout << "Value of a after: " << a << endl;
    
    cout << " " << endl;

    cout << "------------POST DEINCREMENT OPERATOR ----------------" << endl;
    cout << " " << endl;
    
    a = original;
    cout << "Value of a before: " << a << endl;
    result = a--;                                    // result = a and a = a - 1
    cout << "result = a-- : result =  " << result << endl;
    cout << "Value of a after: " << a << endl;

    cout << " " << endl;

    cout << "------------PRE DEINCREMENT OPERATOR ----------------" << endl;
    cout << " " << endl;
    
    a = original;
    cout << "Value of a before: " << a << endl;
    result = --a;                                    // result = a and a = a - 1
    cout << "result = --a : result = " << result << endl;
    cout << "Value of a after: " << a << endl;

    cout << " " << endl;

    cout << "-----------USE IN LOOP----------" << endl;
    cout << " " << endl;
    cout << "Counting up to 5 times using a++:  ";
    
    for(int i = 0; i < 5; i++)
    {
        cout << a++ << " ";
    }
    return 0;
}