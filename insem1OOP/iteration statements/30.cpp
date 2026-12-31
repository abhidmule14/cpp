// Calculate the factorial of a given number using a loop.

#include<iostream>
using namespace std;

int main()
{   
    int num;
    int sum = 1;
    cout << "Enter Number Whose Factorial Is Required: " << endl;
    cin >> num;
    for(int i = 1 ; i <= num ; i ++)
        sum = i * sum;
    cout << "Factorial of " << num << " is: " << sum << endl;
    return 0;
}