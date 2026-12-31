// Function with arguments and no return value.

#include<iostream>
using namespace std;

class A
{
    public:
    void sum(int a , int b)
    {
        cout << " Sum = " << a+b << endl;
    }
};

int main()
{
    A A1;
    A1.sum(10, 50);
}