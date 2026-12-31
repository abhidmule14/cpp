// Multiplication and division operators have a higher priority than addition and
// subtraction operators. So, they’re applied first.
// We can use parentheses to change the order of operators.

#include <iostream>
using namespace std;

int main()
{
    int x = 1 + 2 * 3;
    cout << "Value of x is:" << x << "\n";
    int y = (1 + 2) * 3;
    cout << "Value of y is:" << y << "\n";

    float p, q, r;
    q = 10;
    r = 5;
    p = (q + 10) / (3 * r);
    cout << "Value Of P" << p;
}