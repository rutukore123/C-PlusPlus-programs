#include<iostream>

class Demo
{
	int No1;
	int No2;

public:
	Demo()
	{
		std::cout<<"In Default constructor";
		No1 = No2 = 0;
	}	
	Demo(int Param)
	{
		std::cout<<"In parameterized constructor1";
		No1 = No2 = Param;
	}
	Demo(int Param1, int Param2)
	{
		std::cout<<"In parameterized constructor2";
		No1 = Param1;
		No2 = Param2;
	}
	Demo(Demo &reobj)
	{
		std::cout<<"In Copy constructor1";
		No1 = reobj.No1;
		No2 = reobj.No2;
	}
	Demo(Demo &reobj, int no)
	{
		std::cout<<"In Copy constructor2";
		No1 = reobj.No1 + no;
		No2 = reobj.No2 + no;
	}
	/* 
	Demo(Demo &reobj, int no1)
	{
		std::cout<<"copy constructor";
		No1 = reobj.No1 + no1;
		No2 = reobj.No2 + no1;
	}
	*/
	~Demo()
	{
		std::cout<<"In destructor";
		No1 = No2 = 0;
	}
};
int main(void)
{
	Demo obj1;
	Demo obj2(10);
	Demo obj3(20,30);
	Demo obj4(obj3);
	Demo obj5(obj4, 40);

	return 0;
}