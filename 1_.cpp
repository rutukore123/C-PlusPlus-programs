#include<iostream>

using namespace std;

class demo
{
	int no1;
	int no2;

public:
	demo()
	{
		no1 = 0;
		no2 = 0;
	}
	demo(int param1, int param2)
	{
		no1 = param1;
		no2 = param2;
	}
	int addition()
	{
		return no1 + no2;
	}
};
int main(void)
{
	int ans;
	int no1;
	int no2;

	demo obj;

	ans = obj.addition();
	cout<<"obj1:Addition is "<<ans<<endl;

	cout<<"Enter two numbers\t";
	cin>>no1>>no2;

	demo obj2(no1, no2);
	ans = obj2.addition();

	cout<<"obj2:Addition is "<<ans<<endl;

	cin.get();


	return 0;
}