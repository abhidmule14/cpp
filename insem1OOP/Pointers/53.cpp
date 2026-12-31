// Calculate the sum of array elements using pointer arithmetic.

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
   void sum()
   {    
        int *ptr;
        ptr = arr;
        int sum = 0;
        for(int i = 0; i < size; i ++)
        {
            sum = sum + *ptr;
            ptr ++;
        }
        cout << "Sum of array elements is: " << sum << endl;
   }
};

int main()
{
    Traverse T1;
    T1.getArray();
    T1.sum();
}