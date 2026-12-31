#include <iostream>
using namespace std;

struct Movie
{
    int releaseYear;
    string name;
};

int main()
{
    Movie movie1 = {1984, "Terminator"}; // as per variable order above
    cout << movie1.releaseYear << "\t" << movie1.name << endl;
    return 0;
}