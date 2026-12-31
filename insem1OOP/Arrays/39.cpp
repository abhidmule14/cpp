// Calculate the sum and average of elements stored in an array.

#include<iostream>
using namespace std;

int main()
{   
    int sum = 0;
    int average;
    int Arr[5] = {10 , 20 , 30 , 40, 50};
    for(int i = 0; i < 5; i++)
    {
        sum = sum + Arr[i];
    }
    average = sum/5;

    cout << "Sum of Array is: " << sum << endl;
    cout << "Average of Array is: " << average << endl;
    
    return 0;
}