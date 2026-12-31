// Search for a given element in an array using linear search.

#include<iostream>
using namespace std;

class LinearSearch
{
    private:
    int arr[5];
    int size = 5;
    int key;
    public:

    void getArray()
    {
        for(int i = 0; i < size; i++)
        {
            cout << "Enter element " << i << " :";
            cin >> arr[i];
        }
        cout << "Enter Element to find:";
        cin >> key;
    }
    int search()
    {
        for(int i = 0; i < size ; i ++)
        {
            if(arr[i] == key)
                return i;        // found - stop searching
        } 
        return -1;               // check everyElement - Not Found
    } 
    void display()
    {
        int position = search();
        if(position == -1)
            cout << "Element Not Found " << endl;
        else
            cout << "Element is fount at position " << position + 1 << endl;
    }

};

int main()
{
    LinearSearch L1;
    L1.getArray();
    L1.display();
    return 0;
}