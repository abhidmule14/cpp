// Count vowels, consonants, digits and spaces in a given string

#include<iostream>
#include<string>
using namespace std;

int main()
{   
    string str;
    cout <<"Enter Your String: " << endl;
    getline(cin,str);
    int vowels = 0;
    int consonants = 0;
    int digits = 0;
    int space = 0;
    for(char ch: str)
    {
        if(ch =='A' || ch == 'E' || ch == 'I' || ch == 'O'|| ch == 'U' || ch =='a'|| ch == 'e' || ch == 'i'|| ch == 'o' || ch == 'u')
            vowels++;
        else if(ch >= '0' && ch <= '9')
            digits++;
        else if(ch == ' ')
            space++;
        else
            consonants++;
    }   
    cout << "Vowels: " << vowels << endl;
    cout << "Consonants: " << consonants << endl;
    cout << "Digits: " << digits << endl;
    cout << "Spaces: " << space << endl;
    return 0;
}