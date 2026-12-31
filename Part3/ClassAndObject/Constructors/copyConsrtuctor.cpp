#include <iostream>
using namespace std;

class Point {
    double x, y;

public:
    Point(double a, double b) {
        x = a; y = b;
        cout << "Parameterized constructor called\n";
    }

    Point(const Point &p) {
        x = p.x; y = p.y;
        cout << "Copy constructor called\n";
    }

    void display() const {
        cout << "(" << x << ", " << y << ")\n";
    }
};

// Case 2: object passed by value
void show(Point p) {
    cout << "Inside show: ";
    p.display();
}

// Case 3: object returned by value
Point duplicate(const Point &p) {
    return p;
}

int main() {
    Point p1(3, 4);

    cout << "\nCase 1: Declaring and initializing from an existing object\n";
    Point p2 = p1;
    Point p3(p1);
    
    cout << "\nCase 2: Passing an object by value\n";
    show(p1);
    show(p2);
    show(p3);

    cout << "\nCase 3: Returning an object by value\n";
    Point p4 = duplicate(p1);
    show(p4);

    return 0;
}