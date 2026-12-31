// Display all natural numbers from 1 to N using a for loop.

#include<iostream>
using namespace std;

int main()
{   
    int num;
    cout << "Enter number of Natural Numbers to be displayed: " << endl;
    cin >> num;
    for(int i = 1 ; i <= num ; i++ )
        cout << i << " " ;
    return 0; 
}