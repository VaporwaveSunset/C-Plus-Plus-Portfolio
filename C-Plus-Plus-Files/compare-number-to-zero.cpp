#include <iostream>
using namespace std;

int main()
{
	// Declare variable
	int Number;

	// Get input from user
	cout<<"Enter a number to compare to 0: "<<endl;
	cin>>Number;

	// Compare value in relation to zero
	if (Number > 0)
	{
		cout<<"The number entered is greater than zero"<<endl;
	}
	else if (Number == 0)
	{
		cout<<"The number entered is equal to zero"<<endl;
	}
	else
	{
		cout<<"The number entered is less than zero"<<endl;
	}
	return 0;
}