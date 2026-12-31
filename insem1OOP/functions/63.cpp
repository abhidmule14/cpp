// Calculate the factorial of a number using a user-defined function

#include<iostream>
using namespace std;

class Factorial
{
    private:
    int num;
    
    
    public:
    // Creating a Member Functions to get inputs from user
    void getNum()
    {
        cout << "Enter a number to get its factorial: " << endl;
        cin >> num;
    }
    int factorial()
    {   
        int total = 1;
        for(int i = 1; i <= num; i++)
        {
            total = total * i;
        }
        return total;
    }
    void display()
    {
        cout << "Factorial of " << num << " is: " << factorial() << endl;
    }

};

int main()
{   
    Factorial f1;
    f1.getNum();
    f1.display();
    return 0;
}