// Find the largest and smallest element in an array.

#include<iostream>
using namespace std;

class Array
{
    private:
    int arr[5];
    public:
    void getArry()
    {
        for(int i = 0; i < sizeof(arr)/sizeof(int); i++)
        {
            cout << "Enter Element " << i << " :" ;
            cin >> arr[i];
        }   
    }
    int Largest()
    {
        int largest = arr[0];
        for(int i = 1; i < sizeof(arr)/sizeof(int); i++)
        {
        if(arr[i] > largest)
            largest = arr[i];
        } 
        return largest;
    }

    int Smallest()
    {   
         int smallest = arr[0];
        for(int i = 1; i < sizeof(arr)/sizeof(int); i++)
        {
        if(arr[i] < smallest)
            smallest = arr[i];
        } 
        return smallest;
    }
    void display()
    {
        cout << "Largest Element Is: " << Largest() << endl;
        cout << "Smallest Element Is: " << Smallest() << endl;
    }
};

int main()
{ 
    Array A1;
    A1.getArry();
    A1.display();
    return 0;
}