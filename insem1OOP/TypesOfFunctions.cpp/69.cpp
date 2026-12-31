// 69. Function with arguments and a return value.

#include<iostream>
using namespace std;

class A
{
    public:
    int sum(int a , int b)
    {
        return a+b;
    }
};

int main()
{
    A A1;
    int x = 10;
    int y = 90;
    cout << " Sum of x and y is: " << A1.sum(x,y) << endl;
}