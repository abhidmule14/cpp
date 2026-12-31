#include <iostream>
using namespace std;

class TextBox
{
private:
    string value;

public:
    string getValue();
    void setValue(string value);
};

string TextBox::getValue()
{
    return value;
}

void TextBox::setValue(string value)
{
    this->value = value;
}

int main()
{
    TextBox t1;
    t1.setValue("Abhi");
    cout << t1.getValue() << endl;
    return 0;
}