
#include<iostream>
using namespace std;

class Widget
{
    private:
    bool enabled;
    public:
    void enable();
    void disable();
    bool isEnabled()const;
    void draw();
    virtual void draw1();
};

void Widget::draw1()
{
    cout << "Drawing A Widget" << endl;
}

void Widget::draw()
{
    cout << "Drawing A Widget" << endl;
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
    private:
    string Value;
    public:
    void draw();
    void draw1()override; // You Can Add override keyword so that it matches the draw method in base class
};

void TextBox::draw()
{
    cout << "Drawing A TextBox" << endl;
}

void TextBox::draw1()
{
    cout << "Drawing A TextBox" << endl;
}


void showWidget(Widget &widget)    // StandAlone Function (no object needed)   
{
    widget.draw();
    widget.draw1();
}

int main()
{
    TextBox box;
    showWidget(box);
    return 0;
}