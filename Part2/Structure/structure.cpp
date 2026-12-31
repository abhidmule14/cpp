#include <iostream>
using namespace std;

struct Movie
{
    string title;
    int releaseYear;
};

int main()
{
    Movie movie1;
    movie1.title = "Terminator";
    movie1.releaseYear = 1984;
    cout << movie1.title << endl;
    cout << movie1.releaseYear << endl;
    return 0;
}