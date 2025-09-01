#include <iostream>
using namespace std;

int main()
{
	// Delcare variables
	int num;

	// Get user input
	cout<<"Enter the number to count up to:"<<endl;
	cout<<endl;
	cin>>num;
	cout<<endl;


	// Loop and print for the inputted amount of times
	for (int i = 1; i <= num; i++)
	{
		// cout<<i<<endl;
		cout<<i<<", ";
	}


}