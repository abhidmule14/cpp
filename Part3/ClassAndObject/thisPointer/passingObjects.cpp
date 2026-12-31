// Define a class called Account with data as balance,
// create two accounts and max balance among the two.

#include <iostream>
using namespace std;

class Account
{
    float bal; // private data
public:
    void init(float x)
    {
        bal = x;
    }
    float maxbal(Account ax)
    {
        if (bal > ax.bal)
            return bal;
        else
            return ax.bal;
    }
};

int main()
{
    Account a1, a2;
    a1.init(5000);
    a2.init(7000);
    cout << a1.maxbal(a2) << endl; // a1 is implicit object here where as a2 explict object 
    return 0;
}