#include <iostream>
using namespace std;

void increasedPrice(double &price)
{
    price = price * 1.2;
}
int main()
{
    double milk = 74;
    increasedPrice(milk); // Value is changes at its memory location
    cout << milk << endl;
}