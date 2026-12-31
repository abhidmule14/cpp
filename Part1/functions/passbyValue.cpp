// Problem 1 — Function Call Mystery
// Problem Statement A company uses a security system where an employee ID
// is considered valid only if:
// The sum of its digits is even AND the product of its digits is divisible by 5
// Write a program using functions to:
// Calculate the sum of digits
// Calculate the product of digits
// Check whether the ID is valid or not

#include <iostream>

using namespace std;

int sum(int employee_id)
{
    int sum = 0;
    int digit;
    while (employee_id > 0)
    {
        digit = employee_id % 10;
        sum = sum + digit;
        employee_id = employee_id / 10; // gives whole number not decimal number as it of data type int
    }
    return sum; // since its int
}

int product(int employee_id)
{
    int product = 1;
    int digit;
    while (employee_id > 0)
    {
        digit = employee_id % 10;
        product = product * digit;
        employee_id = employee_id / 10; // gives whole number not decimal number as it of data type int
    }
    return product;
}

bool check(int s, int p)
{
    bool torf;
    if (s % 2 == 0 && p % 5 == 0)
        torf = 1;
    else
        torf = 0;
    return torf;
}

int main()
{
    int employeeid = 12251221;
    int sumOf = sum(employeeid);
    cout << sumOf << endl;
    int productof = product(employeeid);
    cout << productof << endl;
    bool valid = check(sumOf, productof);
    cout << "IS EMPLOYEE ID TRUE OR FALSE " << endl
         << boolalpha << valid << endl;
}