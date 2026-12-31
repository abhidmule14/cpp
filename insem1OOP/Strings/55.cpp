// Accept a string and find its length without using a built-in length function

#include<iostream>
using namespace std;

int main()
{   
    char arr[100];
    int length = 0;

    cout << "Enter a string: " << endl;
    cin.getline(arr,100); // getline is member function of cin and 100 tells to read at most 100 char

    char *ptr;
    ptr = arr;
    while( *ptr != '\0')
    {
        length++;
        ptr++;
    }
    cout << "Length = " << length << endl;
    return 0;
}