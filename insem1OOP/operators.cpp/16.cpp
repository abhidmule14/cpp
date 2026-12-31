// Check whether a given number is even or odd using the conditional operator.

#include<iostream>
using namespace std;

class EvenOdd
{
    int num;
    // creating member function to input from user
    public:
    void input()
    {
        cout << "Enter a number: ";
        cin >> num;
    }
    string evenodd()
    {
        string result = (num % 2 == 0) ? " is even number " : " is odd number ";
        return result;
    }
    void display()
    {
        cout << num << evenodd() << endl;
    }
};
int main()
{       
    EvenOdd e1;
    e1.input();
    e1.display();

    return 0;
}