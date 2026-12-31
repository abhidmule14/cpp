#include <iostream>
using namespace std;

int main()
{
    string college = "AISSMS Institute of information technology ";
    cout << college.find('a') << endl;
    string instructor = "Hamedani";
    cout << instructor.find('a', 2) << endl; // ('char' , position to start from)
    string student = "Abhi";
    cout << student.find('a') << endl;
    // .find() returns a size type value
    size_t t = -1;
    cout << t << endl;

    if (student.find('a') == -1)
        cout << "Doesn't Exist" << endl;
    if (instructor.find("Ham") == -1) // does exist
        cout << "Doesn't Exist" << endl;

    return 0;
}