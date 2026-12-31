// Count the number of words in a given sentence.

#include<iostream>
using namespace std;

int main()
{   
    string str;
    cout << "Enter Your String:" <<endl;
    getline(cin,str);
    bool inWords = false;
    int count = 0;
    for(int i = 0; i < str.length() ; i++)
    {
        if(str[i] == ' ')
        {
            inWords = false;        
        }
        else if(inWords == false)   // first letter of new word 
        { 
            count++;
            inWords = true;
        }
    }
    cout << count << endl;
    return 0;
}