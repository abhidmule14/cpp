
#include<iostream>
using namespace std;

class Widget
{
    private:
    bool enabled;
    public:
    ~Widget()
    {
        cout << "Widget Destructed" << endl;
    }
    void enable();
    void disable();
    bool isEnabled()const;
};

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
    ~TextBox()
    {
        cout << "TextBox Destructed" << endl;
    }
};

int main()
{
    TextBox Box;
    cout << Box.isEnabled() << endl;
    return 0;
}