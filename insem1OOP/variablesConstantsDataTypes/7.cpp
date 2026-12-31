// Calculate simple interest by accepting principal amount, rate of interest and time.

#include<iostream>
using namespace std;

class SimpleIntrest
{
    private:
    float si;
    float p;
    float r;
    float t;
    public:
    // Creating Member Function To Get Input From User
    void getDetails()
    {
        cout << "Enter Principle Amount: ";
        cin >> p;
        cout << "Enter Rate Of Interest: ";
        cin >> r;
        cout << "Enter Time in Years : ";
        cin >> t;
    }
    // Create A Function To Calculate Simple Interest
    float calculate()
    {
        return si = p*r*t/100;
    }
    // To Display Simple Interest
    void display()
    {
        cout << "Simple Interest is: " << calculate();
    }
};

int main()
{   
    SimpleIntrest S1;
    S1.getDetails();
    S1.display();
    return 0;
}