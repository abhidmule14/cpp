#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter size of array" << endl;
    cin >> n;
    // int arr[n] = {10, 20}; //  gives error
    int arr[n];
    arr[0] = 10;
    arr[1] = 20;
    for (int x : arr)
    {
        cout << x << endl;
    }
    return 0;
}