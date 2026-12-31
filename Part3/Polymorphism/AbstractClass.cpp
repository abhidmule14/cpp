#include <iostream>
#include <string>
using namespace std;

// Abstract class: it has at least one pure virtual method
class Widget
{
private:
    bool enabled = true;
public:
    // Pure virtual method: "= 0" means derived classes MUST override it
    virtual void draw() = 0;

    // Common code shared by all derived classes
    void enable()  { enabled = true; }
    void disable() { enabled = false; }
    bool isEnabled() const { return enabled; }

    virtual ~Widget() = default;
};

class TextBox : public Widget
{
public:
    void draw() override { cout << "Drawing A TextBox" << endl; }
};

class Button : public Widget
{
public:
    void draw() override { cout << "Drawing A Button" << endl; }
};

void showWidget(Widget &widget)
{
    if (widget.isEnabled())
        widget.draw();
}

int main()
{
    // Widget w;          // ERROR: cannot instantiate an abstract class

    TextBox box;
    Button btn;

    btn.disable();        // using common code inherited from Widget

    showWidget(box);      // prints "Drawing A TextBox"
    showWidget(btn);      // prints nothing (button is disabled)

    Widget* p = &box;     // pointers/references to an abstract class are allowed
    p->draw();            // prints "Drawing A TextBox"

    return 0;
}