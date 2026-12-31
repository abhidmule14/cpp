// Convert temperature from Celsius to Fahrenheit and Fahrenheit to Celsius.

#include<iostream>
using namespace std;

class Temperature
{
    private:
    float c;
    float f;
    float temp;
    int choice;
    public:
    void getDetails()
    {
        cout << " Choose Conversion: 1-Celsius to Fahrenheit 2-Fahrenheit to Celsius. : ";
        cin >> choice;
        cout << " Enter Temperature: ";
        cin >> temp;
    } 

    

};

int main()
{   
    Temperature T1;
    T1.getDetails();
    return 0;
}