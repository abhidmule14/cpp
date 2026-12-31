#include <iostream>
using namespace std;

class Singleton
{
private:
    Singleton()
    {
        cout << "Object created" << endl;
    }

public:
    static Singleton getInstance()
    {
        static Singleton obj;
        return obj;
    }
};

int main()
{
    Singleton s1 = Singleton::getInstance();

    return 0;
}