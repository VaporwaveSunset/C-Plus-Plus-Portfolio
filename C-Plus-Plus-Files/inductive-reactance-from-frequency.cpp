#include <iostream>
#include <cmath>
using namespace std;

// This program will find the inductive reactance of an inductor from a frequency value
int main()
{
    // Declare variables
    float Pi = 3.1415926535;
    float InductiveReactance;
    float Frequency;
    float Inductance;
    float EnteredInductance;
    
    // Get user input
    cout<<"This program will calculate the inductive reactance of an inductor from a frequency value"<<endl<<"Written by Justin Mullings"<<endl<<endl;
    cout<<"Enter the value of the inductor in henrys: "<<endl;
    cin>>EnteredInductance;
    cout<<endl;
    cout<<"Enter the value of the frequency in hertz: "<<endl;
    cin>>Frequency;
    cout<<endl;
    
    // Calculate inductive reactance
    InductiveReactance = 2 * Pi * Frequency * EnteredInductance;
    
    // Print result
    cout<<"If the inductance is "<<EnteredInductance<<" henrys, and the frequency is "<<Frequency<<" hertz,"<<endl<<"the inductive reactance of the inductor is "<<InductiveReactance<<" ohms"<<endl;
    
    return 0;
}