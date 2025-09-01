#include <iostream>
#include <cmath>
using namespace std;

// This program will find the capacitive reactance of a capacitor
int main()
{
    // Declare variables
    float Pi = 3.1415926535;
    float CapacitiveReactance;
    float Frequency;
    float Capacitance;
    float EnteredCapacitance;
    
    // Get input for the capacitance and frequency
    cout<<"This program will calculate the capacitive reactance of a capacitor"<<endl<<"Written by Justin Mullings"<<endl<<endl;
    cout<<"Enter the value of the capacitor in farads: "<<endl;
    cin>>EnteredCapacitance;
    cout<<endl;
    cout<<"Enter the value of the frequency in hertz: "<<endl;
    cin>>Frequency;
    cout<<endl;

    // Calculate capacitive reactance
    CapacitiveReactance = 1 / (2 * Pi * Frequency * EnteredCapacitance);
    
    // Print result
    cout<<"If the capacitance is "<<EnteredCapacitance<<" farads, and the frequency is "<<Frequency<<" hertz,"<<endl<<"The capacitive reactance of the capacitor is "<<CapacitiveReactance<<" ohms"<<endl;

    return 0;
}