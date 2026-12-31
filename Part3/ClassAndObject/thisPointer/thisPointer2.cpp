#include <iostream>
using namespace std;

class Values
{
    int x;
    int y;
    int z;

public:
    void setValues(int x, int y, int z)
    {
        this->x = x;
        this->y = y;
        this->z = z;
    }

    void display()
    {
        cout << x << endl;
        cout << y << endl;
        cout << z << endl;
    }
};

int main()
{
    Values A;
    A.setValues(10, 20, 30);
    A.display();
    return 0;
}