#include <iostream>
using namespace std;

struct Rectangle
{
    int length;
    int breadth;

    int area(Rectangle r)
    {
        return length * breadth;
    }
};

int main()
{
    Rectangle r = {10, 15};
    Rectangle *p = &r;
    cout << r.area(r) << endl;
    r.length = 20;
    p->breadth = 50; // accessing structure through pointer
    cout << r.area(r) << endl;
    p->length = 50;    // first way
    (*p).breadth = 30; // second way
    cout << r.area(r) << endl;
    return 0;
}