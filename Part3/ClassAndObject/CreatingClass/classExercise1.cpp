// What will be the output of line 32 and line 34
#include <iostream>
using namespace std;

class A
{
    int value; // by default private

public:
    void init(int x)
    {
        value = x;
    }
    void modify(A ax)
    {
        value = 7;
        ax.value = 10;
    }
    void disp()
    {
        cout << value << endl;
    }
};

int main()
{
    A a1, a2;
    a1.init(5);
    a2.init(4);
    a1.modify(a2);
    a1.disp();
    a2.disp();
    return 0;
}

// a1 --> 5 --> modify --> 7 // implict
// a2 --> 4  // explicit (passed by refrence)
// ax --> 4 --> 10
// we havent catched or returned the new value for a2