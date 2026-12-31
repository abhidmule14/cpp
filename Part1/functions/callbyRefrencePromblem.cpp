// Define a function to swap two numbers , call by refrence

#include <iostream>

using namespace std;

void swap(int &x, int &y) // alias name(nickname) for vairbles we will create below
{
    int temp = y;
    y = x;
    x = temp;
}
int main()
{
    int a = 10, b = 20;
    swap(a, b);
    cout << a << endl;
    cout << b << endl;
}