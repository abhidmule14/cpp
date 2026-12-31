// Traverse and display the elements of an array using a pointer

#include<iostream>
using namespace std;

class Traverse
{
    private:
    int arr[5];
    int size = 5;
    public:
    void getArray()
    {
        for(int i = 0; i < size; i++)
        {
            cout << "Enter Element " << i << " :" ;
            cin >> arr[i];
        }   
    }
    
    void display()
    {   
        int *ptr;
        ptr = arr;
        for(int i = 0; i < size; i++)
        {
            cout << "Element at index " << i << " :" << *ptr << endl;
            cout << "Address of arr[" << i << "] is:" << ptr << endl;
            ptr++;
        }
    }
};

int main()
{   
    Traverse T1;
    T1.getArray();
    T1.display();
    return 0;
}