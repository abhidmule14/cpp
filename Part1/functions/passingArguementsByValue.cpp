#include <iostream>
using namespace std;

double increasedPrice(double price)
{
    price = price * 1.2;
    return price;
}

int main()
{
    double milk = 74;
    milk = increasedPrice(milk); // VIMP CATCH THE RETURNED VALUED OR STORED THE NEW VALUE
    cout << milk << endl;
    return 0;
}