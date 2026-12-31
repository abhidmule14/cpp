// Merge two arrays into a third array.

#include<iostream>
using namespace std;  

class Merge
{
    private:
    int arr1[3];
    int arr2[2];
    int arr3[5];
    public:
    void getArray()
    {   
        cout << "Array 1: " << endl;
        for(int i = 0; i < sizeof(arr1)/sizeof(int); i++)
        {
            cout << "Enter Element " << i << " :" ;
            cin >> arr1[i];
        }   
        cout << "Array 2: " << endl;
        for(int i = 0; i < sizeof(arr2)/sizeof(int); i++)
        {
            cout << "Enter Element " << i << " :" ;
            cin >> arr2[i];
        }   
    }
    void mergeArray()
    {
        int k = 0;
        for(int i = 0; i < sizeof(arr1)/sizeof(int); i++)
            arr3[k++] = arr1[i];
        for(int i = 0; i < sizeof(arr2)/sizeof(int); i++)
            arr3[k++] = arr2[i];
    }
    void display()
    {
        for(int i = 0; i < sizeof(arr3)/sizeof(int); i++)
            cout << arr3[i] << " ";
    }

};

int main()
{
    Merge m1;
    m1.getArray();
    m1.mergeArray();
    m1.display();
}