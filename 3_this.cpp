#include<iostream>

class Demo
{
	int No;
public:
	void Fun1()
	{
		No = 10;
	}
	void Fun2()
	{
		this -> No = 20;
	}
	Demo *Fun3()
	{
		No = 30;

		return this;
	}
	Demo Fun4()
	{
		No = 40;

		return *this;
	}
	void Display()
	{
		std::cout<<" "<<No;
	}

};


int main(void)
{
	Demo *Ptr = NULL;
	Demo obj;

	obj.Fun1();
	obj.Display();

	obj.Fun2();
	obj.Display();

	Ptr = obj.Fun3();
	obj.Display();

	Ptr -> Display();

	Demo obj2 = obj.Fun4();

	return 0;
}