#include <iostream>
#include <math.h>
#include <fstream>
#include <stdlib.h>
using namespace std;
int main()
{
	cout << "Maximum Power TransferTheorem" << endl;
	ofstream file;
	double P1 = 0.0;
	double P2 = 0.0;
	double P3 = 0.0;
	double Eth = 100.0;
	double Rth1, Rth2, Rth3; //Variables for resistor and capacitor values
	cout << "Resistor_1 value " << " ";
	cin >> Rth1; //Suggested value: 1000 ohm
	cout << "Resistor_2 value " << " ";
	cin >> Rth2; //Suggested value: 1000 ohm
	cout << "Resistor_3 value " << " ";
	cin >> Rth3; //Suggested value: 1000 ohm
	file.open("myfile.txt");
	file << "I, P_Rth1, P_Rth2, P_Rth3\n";
	for (int RL = 0; RL <= 100; RL=RL+5)
	{
		P1 = pow(Eth/(Rth1+RL),2) * RL;
		P2 = pow(Eth/(Rth2+RL),2) * RL;
		P3 = pow(Eth/(Rth3+RL),2) * RL;
		file << RL << " " << P1 << " " << P2 << " " << P3 << endl;
	}
	file.close();
	return 0;
}