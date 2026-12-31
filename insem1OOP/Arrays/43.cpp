// Reverse the elements of an array.

#include<iostream>
using namespace std;

class Reverse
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
    void reverse()
    {
        for(int i = 0; i < size/2; i++)
        {
            int temp = arr[i];
            arr[i] = arr[size - 1 -i];
            arr[size - 1 - i] = temp;
        }
    }
    void display()
    {
        for(int i = 0; i < size; i++)
            cout << arr[i] << " ";
    }
};

int main()
{   
    Reverse R1;
    R1.getArray();
    R1.reverse();
    R1.display();
    return 0;
}