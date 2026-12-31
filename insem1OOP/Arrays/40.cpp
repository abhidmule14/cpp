// Count the number of even and odd elements in an array.

#include<iostream>
using namespace std;

class EvenOdd
{
    private:
    int arr[5];
    int evenCount = 0;
    int oddCount = 0;
    public:
    void getArray()
    {
        for(int i = 0; i < sizeof(arr)/sizeof(int); i++)
        {
            cout << "Enter Element " << i << " :" ;
            cin >> arr[i];
        }   
    }
    int even()
    {
        for(int i = 0; i < sizeof(arr)/sizeof(int); i++)
        {
            if(arr[i] % 2 == 0)
                evenCount = evenCount + 1;
        }
        return evenCount;
    }
    int odd()
    {
        for(int i = 0; i < sizeof(arr)/sizeof(int); i++)
        {
            if(arr[i] % 2 != 0)
                oddCount = oddCount + 1;
        }
        return oddCount;
    }
    void display()
    {
        cout << "Even count = " << even() << " and Odd count = " << odd() << endl;
    }
};

int main()
{   
    EvenOdd A1;
    A1.getArray();
    A1.display();
    return 0;
}