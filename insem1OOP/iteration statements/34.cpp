// Determine whether a given number is prime using an appropriate looping structure.

#include<iostream>
using namespace std;

int main()
{   
    int number;
    int count = 0;
    cout << "Enter a number: " << endl;
    cin >> number;

    for(int i = 1;  i <= number;  i++)
    {
        if(number % i == 0)
            count = count + 1;
    }
    
    if(count == 2)
        cout << "Given number is Prime " << endl;
    else
        cout << "Given number is not Prime" << endl;
    return 0;
}