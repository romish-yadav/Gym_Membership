#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	int months; int fee=2000;
	cout<<"\n Enter number of months ";
	cin>>months;
	if(months==1)
	{
		cout<<"\n Amount payable is:"<<fee;
	}
	else if(months==3)
	{
		cout<<"\n Amount Payable is 3000";
	}
	else if(months==9)
	{
		cout<<"\n Amount Payable is 9000";
	}
	else if(months==10)
	{
		cout<<"\n Amount payable is 12000";
	}
	else if(months==12)
	{
		cout<<"\n Amount Payable is 15000";
	}
	else
	{
		cout<<"Error";
	}
	return 0;
}