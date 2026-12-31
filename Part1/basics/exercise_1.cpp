// sales = $95,000
// state tax = 4%
// county tax = 2%
// calculate each tax and total tax

// This is how i wrote the code

// #include <iostream>
// using namespace std;

// int main()
// {
//     double sales = 95000;
//     double stateTax = 0.04 * sales;
//     double countyTax = 0.02 * sales;
//     double totalTax = stateTax + countyTax;
//     cout << "Sales = $" << sales << endl
//          << "State Tax = $" << stateTax << endl
//          << "County Tax = $" << countyTax << endl
//          << "Total Tax = $" << totalTax << endl;
//     return 0;
// }

// This is how it should be (NOTE: FOR MONETRY CALCULATIONS ALWAYS DECLARE VARIABLES IN DOUBLE DATA TYPE)

#include <iostream>
using namespace std;

int main()
{

    double sales = 95000;
    cout << "Sales = $" << sales << endl;

    double stateTaxRate = 0.04; // it will help others to read your code easily and also you can modigy the value from one place
    double stateTax = sales * stateTaxRate;
    cout << "State Tax = $" << stateTax << endl;

    double countyTaxRate = 0.02;
    double countyTax = sales * countyTaxRate;
    cout << "Count Tax = $" << countyTax << endl;

    double totalTax = stateTax + countyTax;
    cout << "Total Tax = $" << totalTax << endl;

    return 0;
}