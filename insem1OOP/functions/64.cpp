// Determine whether a given number is prime using a function.

#include<iostream>
using namespace std;

class Prime
{
    private:
    int num;
    public:
    void getNum()
    {
        cout << "Enter a number: " << endl;
        cin >> num;
    }
    void getPrime()
    {   
        int count = 0;
        for(int i = 1; i <= num; i++)
        {
            if(num % i == 0)
                count = count + 1;
        }
        if(count == 2)
            cout << "Given number is Prime "<< endl;
        else 
            cout << "Given number is not Prime " << endl;
    }
};


int main()
{
    Prime p1;
    p1.getNum();
    p1.getPrime();
}