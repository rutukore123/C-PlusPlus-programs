#include<iostream>

class Demo
{
	int Pri;

protected:
	int Pro;

public:
	int Pub;

friend void Fun2();
};
void Fun1()
{
	Demo obj;

	//obj.Pri = 10;
	//obj.Pro = 20;
	obj.Pub = 30;

	std::cout<<"pri = "<<obj.Pri<<"\t Pro = " <<obj.Pro<<"\t Pub = "<<obj.Pub;
}
void Fun2()
{
	Demo obj;

	obj.Pri = 10;
	obj.Pro = 20;
	obj.Pub = 30;

	std::cout<<"pri = "<<obj.Pri<<"\t Pro = " <<obj.Pro<<"\t Pub = "<<obj.Pub;

}
int main(void)
{
	Fun1();
	Fun2();

	return 0;
}