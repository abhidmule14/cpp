// Accept three numbers and determine the largest number using relational and logical operators.

#include<iostream>
using namespace std;

class Largest
{
    private:
    int num1;
    int num2;
    int num3;

    public: 
    // Memeber Functions are created to get input from User
    void getDetails()
    {
        cout << "Num1 = " ;
        cin >> num1;

        cout << "Num2 = " ;
        cin >> num2;

        cout << "Num3 = " ;
        cin >> num3;

    }

    void largest()
    {
        if(num1 > num2 && num1 > num3)
        else if(num2 > num1 && num2 > num3)
            cout << num2 << " is largest number" << endl;
        else
            cout << num3 << " is largest number" << endl;
    }
};

int main()
{
    Largest L1;
    L1.getDetails();
    L1.largest();
    return 0;
}