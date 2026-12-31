// Find the largest of three numbers using a function.

#include<iostream>
using namespace std;

class Largest
{
    private:
    int num1;
    int num2;
    int num3;
    public:
    
    void getNum()
    {
        cout << "Enter number 1: " << endl;
        cin >> num1;
        cout << "Enter number 2: " << endl;
        cin >> num2;
        cout << "Enter number 1: " << endl;
        cin >> num3;
    }

    int largest()
    {
        if(num1 >= num2 && num1 >= num3)
            return num1;
        else if(num2 >= num1 && num2 >= num3)
            return num2;
        else
            return num3;
    }
};

int main()
{   
    Largest L1;
    L1.getNum();
    cout << "Largest Number is: " << L1.largest();
    return 0;
}