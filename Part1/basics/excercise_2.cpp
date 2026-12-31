// Write a program to convert fahrenheit to celcius
// formula --> (F - 32) * 5 / 9  = C

#include <iostream>
using namespace std;

int main()
{
    double fahrenheit;
    double celcius;

    cout << "Enter Your Temperature in Fahrenheit:";
    cin >> fahrenheit;

    celcius = ((fahrenheit - 32) * 5) / 9;
    cout << "Temperature in celcius = " << celcius << endl;

    return 0;
}