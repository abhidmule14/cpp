// If the base class has a parameterized constructor (and no default constructor), 
// then the derived class must explicitly call that base constructor and pass the required values to it.
// This is done using the member initializer list in the derived class constructor.

#include<iostream>
using namespace std;

class Widget
{
    private:
    bool enabled;
    public:
    Widget(bool e);
    void enable();
    void disable();
    bool isEnabled()const;
};

Widget::Widget(bool e):enabled(e)
{   
    cout << "Widget Constructed" << endl;
}

void Widget::enable(){
    enabled = true;
}

void Widget::disable(){
    enabled = false;
}

bool Widget::isEnabled()const{
    return enabled;
}

class TextBox : public Widget
{
    public:
    TextBox(bool e);
};

TextBox::TextBox(bool e):Widget(e)
{
    cout << "TextBox Constructed" << endl;
}

int main()
{
    TextBox Box(true);
    cout << Box.isEnabled() << endl;
    return 0;
}