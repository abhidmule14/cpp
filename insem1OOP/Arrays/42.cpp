// Sort the elements of an array in ascending order.

#include<iostream>
using namespace std;

class BubbleSort
{
    private:
    int arr[5];
    int size = 5;
    public:
    void getArray()
    {
        for(int i = 0; i < sizeof(arr)/sizeof(int); i++)
        {
            cout << "Enter Element " << i << " :" ;
            cin >> arr[i];
        }   
    }
    void sort()
    {
        for(int passes = 0; passes < size; passes++)
        {
            for(int i = 1; i < size; i++)
            {
                if(arr[i] < arr[i-1])
                {
                    int temp = arr[i-1];
                    arr[i-1] = arr[i];
                    arr[i] = temp;
                }
            }
        }
    }
    void display()
    {
        cout << "Your Sorted Array is: " << endl;
        for(int i = 0; i < size; i++)
        {
            cout << arr[i] << " " ;
        }
    }
};

int main()
{   
    BubbleSort B1;
    B1.getArray();
    B1.sort();
    B1.display();
    return 0;
}