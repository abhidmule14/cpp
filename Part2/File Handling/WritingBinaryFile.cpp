#include<iostream>
#include<fstream>

using namespace std;

int main()
{   
    int numbers[] = {10,20,30,40,50};
    ofstream file("file.bin" , ios::binary);
    if(file.is_open())
    {   
        file.write(reinterpret_cast<char*>(&numbers), sizeof(numbers));
        file.close();
    }

    ifstream file1("file.bin" , ios::binary);
    if(file1.is_open())
    {   
        int number;
        while(file1.read(reinterpret_cast<char*>(&number), sizeof(number)))
        cout << number << endl;
        file1.close();
    }
    return 0;
}