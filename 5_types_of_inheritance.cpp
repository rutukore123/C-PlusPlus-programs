#include<iostream>
using namespace std;

class Base
{
public:
	void Fun1()
	{
		
		std::cout<<"\nIn base";
	}
	
};
class Derived : public Base
{
public:
	void Fun()
	{
		std::cout<<"In Derived";
	}
	
};
int main(void)
{
	Derived dObj;

	dObj.Fun();
	dObj.Fun1();

	return 0;
}