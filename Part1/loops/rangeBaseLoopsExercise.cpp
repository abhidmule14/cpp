// Given a list of temperatures, write code to calculate the average temperature.

#include <iostream>
using namespace std;

int main()
{
    int temperatures[] = {36, 64, 97};
    double sum = 0;
    for (int temp : temperatures)
        sum = sum + temp;
    short size = sizeof(temperatures) / sizeof(int);
    double average = sum / size;
    cout << average << endl;
    return 0;
}