// Define a class Account with data as balance and create two accounts,
// and swap their balances

#include <iostream>
using namespace std;

class Account
{
    int balance;

public:
    void init(int x)
    {
        balance = x;
    }
    void swap(Account &ax) // Now you are sending address of a2 
    {
        int temp = balance;
        balance = ax.balance;
        ax.balance = temp;
    }
    void disp()
    {
        cout << balance << endl;
    }
};

int main()
{
    Account a1, a2;
    a1.init(5000);
    a2.init(7000);
    a1.swap(a2);
    a1.disp();
    a2.disp();
    return 0;
}