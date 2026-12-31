// Swap two numbers using a temporary variable and display the result.

#include<iostream>
using namespace std;

class Swap
{
    int num1;
    int num2;
    public:
    void  getIntegers(int x , int y)
    {
        num1 = x;
        num2 = y;
    }
    void swap()
    {
        int temp;
        temp = num1;
        num2 = num1;
        num1 =temp;
    }
}; 

int main()
{   
    Swap S;
    int x = 10;
    int y = 20;
    S.getIntegers(x , y);
    S.swap();
    cout << "x = " << x << " y = " << y << endl;
    return 0;
}