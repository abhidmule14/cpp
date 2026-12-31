// Convert all lowercase characters in a string to uppercase characters.

#include<iostream>
#include<string>
using namespace std;

class String
{
    private:
    string str;
    public:
    void getString()
    {
        cout << "Enter Your String: " << endl;
        getline(cin,str);
    }
    void convert()
    {
        for(int i = 0; i < str.length(); i++)
        {
            str[i] = toupper(str[i]);
        }
        cout << "Your String: " << str;
    }
    
};

int main()
{   
    String S1;
    S1.getString();
    S1.convert();
    return 0;
}