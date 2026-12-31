// Generate the multiplication table of a given number using a loop

#include<iostream>
using namespace std;

int main()
{   
    int num;
    cout << "Enter a number: " << endl;
    cin >> num;
    cout << "Multiplication Table Of " << num << " : " << endl;
    for(int i = 1; i < 11 ; i++)
        cout << num << " * " << i << " = " << num*i << endl;
    
    return 0;
}