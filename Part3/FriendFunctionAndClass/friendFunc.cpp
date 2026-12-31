#include<iostream>
using namespace std;

class B;
class A {
    int x;
public:
    A(int v) : x(v) {}
    friend int sum(A, B);
};
class B {
    int y;
public:
    B(int v) : y(v) {}
    friend int sum(A, B);
};
int sum(A a, B b) { return a.x + b.y; }
int main() 
{ 
	cout << sum(3, 4) << endl;
	return 0;
}
