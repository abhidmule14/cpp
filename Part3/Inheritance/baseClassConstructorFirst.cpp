// Base Class Constructor Is Called Before The Derived Class
#include<iostream>
using namespace std;

class Widget
{
    private:
    bool enabled;
    public:
    Widget();
    void enable();
    void disable();
    bool isEnabled()const;
};

Widget::Widget()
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
    TextBox();
};

TextBox::TextBox()
{
    cout << "TextBox Constructed" << endl;
}

int main()
{
    TextBox Box;
    cout << Box.isEnabled() << endl;
    return 0;
}