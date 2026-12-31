#include <iostream>
using namespace std;

void increasedPrice(double *price)
{
    *price = *price * 1.2;
}

int main()
{
    double milk = 74;
    increasedPrice(&milk);
    cout << milk << endl;
    return 0;
}