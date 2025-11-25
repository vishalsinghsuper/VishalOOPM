//multiple inheritance
#include<iostream>
using namespace std;
class A
{
	public:
		int show()
		{
			cout<<"base class show"<<endl;
		}
};
class B
{
	public:
		int display()
		{
			cout<<"derived class display"<<endl;
		}
};
class C : public A, public B
{
	public:
		int view()
		{
			cout<<"derived class"<<endl;
		}
};
int main()
{
	C obj;
	obj.A::show();
	obj.B::display();
	obj.view();
	
}

