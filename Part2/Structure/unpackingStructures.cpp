#include <iostream>
using namespace std;
struct Movie
{
    string title;
    int releaseYear;
};

int main()
{
    Movie movie1 = {"Terminator", 1984};
    auto [name, year] = movie1; // unpacking
    cout << name << endl;
    cout << year << endl;
    return 0;
}