// Calculate the total bill amount after applying a specified discount using arithmetic and relational operators.

#include<iostream>
using namespace std;

class Bill 
{
    private:
    float total;
    float price;
    int quantity;
    float discount;
    float amount;

    public:
    void getDetails()
    {
        cout << "Enter price of items: " << endl;
        cin >> price;

        cout << "Enter quantity of items: " << endl;
        cin >> quantity;   
    }

    float calculatediscount()
    {
        total = price*quantity;
        if(total > 10000)
            discount = 0.20;
        else if(total > 5000)
            discount = 0.10;
        else if(total > 1999)
            discount = 0.075;
        else
            discount = 0.02;

        amount = total - total * discount;
        return amount;
    }

    void display()
    {
        cout << "Total amount after discount is : " << calculatediscount() << endl;
    }

};


int main()
{   
    Bill b1;
    b1.getDetails();
    b1.display();
    return 0;
}