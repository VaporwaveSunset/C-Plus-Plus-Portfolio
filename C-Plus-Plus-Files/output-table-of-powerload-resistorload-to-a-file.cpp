#include <iostream>
#include <math.h>
#include <fstream>
#include <stdlib.h>

using namespace std;

int main()
{
    // Declare and initialize variables
	cout << "Placeholder" << endl;
	ofstream file;
	file.open("PowerAndResistanceTable.txt");
	double Vin, Rin; //Variables for voltage and resistor values
	double P;
	
	cout << "Voltage value" << " ";
	cin >> Vin; //Suggested value: ???
	cout << "Resistance value" << " ";
	cin >> Rin; //Suggested value: ???
	
	// ?????
	for (double Rl = 0; Rl <= Rin + 100; Rl + 10)
	{
        P = pow((Vin / (Rin + Rl)), 2) * 2;
        file << Rl << " " << P << endl;
	}
	file.close();
	return 0;
}