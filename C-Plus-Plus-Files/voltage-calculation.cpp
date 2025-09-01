#include <iostream>
using namespace std;

int main()
{
	// Declare Variables
	float current;
	float resistance;
	float voltage;

	// Prompt user for the value of the current
	cout<<"Enter the value of the current in amps: "<<endl;
	cin>>current;

	// Prompt user for the value of the resistance
	cout<<"Enter the value of the resistance in ohms: "<<endl;
	cin>>resistance;

	// Output the resulting voltage
	voltage = current * resistance;
	cout<<"The voltage in the circuit is: "<<voltage<<endl;

	return 0;
}