// Accept N integer elements into an array and display all the elements.

#include<iostream>
using namespace std;

int main()
{   
    int size;
    cout << "Enter Size Of Array: " << endl;
    cin >> size;
    int Arr[size];
    for(int i = 0; i < size; i++)
    {
        cout << "Enter Element " << i + 1 << " : " << endl;
        cin >> Arr[i];
    }
    cout << "Your Array is:" << endl;
    for(int elements : Arr)
        cout << elements << " " ;
    cout << endl;
    return 0;
}