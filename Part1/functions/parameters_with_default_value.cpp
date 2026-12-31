#include <iostream>
using namespace std;

double calculateTax(double income, double rate = 0.2)
{
    return income * rate;
}

int main()
{
    double tax1 = calculateTax(10000);
    cout << tax1 << endl;

    double tax2 = calculateTax(10000, 0.3);
    cout << tax2 << endl;
    return 0;
}