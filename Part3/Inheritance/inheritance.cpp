#include <iostream>
using namespace std;

class Base {
private:
    int a = 1;        // not accessible in derived class
protected:
    int b = 2;        // accessible only in derived class
public:
    int c = 3;        // accessible everywhere
    int getA() { return a; }
};

// Public inheritance: public stays public, protected stays protected
class PubliclyDerived : public Base {
private:
    int x = 10;       
public:
    void show() {
        // cout << a;            // ERROR: a is private in Base
        cout << getA() << " " << b << " " << c << " " << x << endl;
    }
};

// Private inheritance: public and protected both become private
class PrivatelyDerived : private Base {
private:
    int x = 10;     
public:
    void show() {
        cout << getA() << " ";   // Accessible Here But not in int main() All the Public Memebers And Member Functiontion Become Private
        cout << b << " " << c << " " << x << endl;   // OK inside the class
    }
};

int main() {
    Base base;
    // cout << base.b;  can access protected members here just like private 
    PubliclyDerived p;
    p.show();         // 1 2 3 10
    // cout << p.b << endl; Error
    cout << p.c << endl;  // 3
    cout << p.getA() << endl; // 1

    PrivatelyDerived q;
    q.show();         // 1 2 3
    // cout << q.getA() << endl; Error 
    // cout << q.c << endl;    Error As Public Members Become Private
}