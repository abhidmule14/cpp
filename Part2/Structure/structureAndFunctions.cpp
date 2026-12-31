#include <iostream>
using namespace std;

struct Rectangle
{
    int length;
    int breadth;
};

void init(Rectangle *p, int l, int b)
{
    p->length = l;  // same as r.length = l;
    p->breadth = b; // same as r.breadth = b;
}

int area(Rectangle r)
{
    int A = r.length * r.breadth;
    return A;
}

int perimeter(Rectangle r)
{
    int P = 2 * (r.length + r.breadth);
    return P;
}

int main()
{
    Rectangle r = {20, 30}; // intialise
    cout << "Area: " << area(r) << endl;
    cout << "Perimeter: " << perimeter(r) << endl;
    Rectangle q;
    init(&q, 50, 100);
    cout << q.length << endl;
    cout << q.breadth << endl;
    return 0;
}