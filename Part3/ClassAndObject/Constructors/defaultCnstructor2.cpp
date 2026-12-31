# include<iostream>
using namespace std;
    
/*program for creating default constructors*/
class rectangle
{
private:
	int length;
	int breadth;
public:
	rectangle()
	{
		length=10;
		breadth=5;
	}
	int area()
	{
		return length*breadth;
	}
};
int main()
{
	rectangle r1;
	cout<< "Area Of Rectangle is: " << r1.area() << " sq.meters " <<endl;
	cout << r2.area() << endl;
	cout << r3.area() << endl;
    return 0;
}