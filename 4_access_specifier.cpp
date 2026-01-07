#include<iostream>

class Base
{
	int Pri;
protected:
	int Pro;
public:
	int Pub;

	void Fun()
	{
		Pri = 10;
		Pro = 20;
		Pub = 30;
	}
};
class Derived : Base
{
public:
	void fun()
	{
		Pri = 40;
		Pro = 50;
		Pub = 60;
	}
};
int main(void)
{
	Base bObj;

	bObj.Pri = 10;
	bObj.Pro = 20;
	bObj.Pub = 30;

	bObj.fun();

	Derived dObj;
	dObj.fun();

	return 0;
}