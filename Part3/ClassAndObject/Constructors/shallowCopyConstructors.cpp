// Copy constructor will copy only the members of an object.
// If an object is holding any memory in heap, it will not be copied.

#include<iostream>
using namespace std;

class Test
{
    private:
    int a;
    public:
    Test(int x)
    {
        a = x;
    }
    Test(Test &t)
    {
        a = t.a;
    }
    void display()
    {
        cout << a << endl;
    }
};

int main()
{   
    Test t1(5);
    Test t2(t1);
    t1.display();
    t2.display();
    return 0; 
}