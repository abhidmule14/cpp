// Perform addition, subtraction, multiplication and division using functions.

#include<iostream>
using namespace std;

class Operations
{
    private:
    float num1;
    float num2;
    int operation;
    public:
    // Creating member functions to get input from user
    void input()
    {
        cout << "Enter number 1: " << endl;
        cin >> num1;
        cout << "Enter number 2: " << endl;
        cin >> num2;
        cout << "Enter operation to perform (1 for +) (2 for -) (3 for *) (4 for /) : " << endl;
        cin >> operation;
    }
    void calculate()
    {
        switch(operation)
        {
            case 1:
                cout << num1 << " + " << num2 << " = " << num1 + num2 << endl;
                break;
            case 2:
                cout << num1 << " - " << num2 << " = " << num1 - num2 << endl;
                break;
            case 3:
                cout << num1 << " * " << num2 << " = " << num1 * num2 << endl;
                break;
            case 4:
                if(num2 == 0)
                    cout << "INVALID AS D CANT BE ZERO " <<endl;
                    break;
                else
                {
                   cout << num1 << " / " << num2 << " = " << num1 / num2 << endl;
                    break; 
                }
            default:
                cout << " INVALID " << endl;

        }

    }
};

int main()
{   
    Operations op;
    op.input();
    op.calculate();
    return 0;
}