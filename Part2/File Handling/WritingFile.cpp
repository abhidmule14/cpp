#include<iostream>
#include<fstream>

using namespace std;

int main()
{   
    ofstream file1("My.txt" , ios :: trunc);
    file1 << "Abhi" << endl;
    file1 << 25 << endl;
    file1 << "A" << endl;
    file1.close();
    return 0;
}