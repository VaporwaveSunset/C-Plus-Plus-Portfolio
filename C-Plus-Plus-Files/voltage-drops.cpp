#include <iostream>
using namespace std;

int main()
{
    // Declare variables
    float R1, R2, R3, REQ;
    float VIN;
    float I;
    float V1, V2, V3, VTOT;
    
    // Prompt user for input of R1
    cout<<"Enter the value of resistor 1 in ohms: "<<endl;
    cin>>R1;
    
    // Prompt user for input of R2
    cout<<"Enter the value of resistor 2 in ohms: "<<endl;
    cin>>R2;
    
    // Prompt user for input of R3
    cout<<"Enter the value of resistor 3 in ohms: "<<endl;
    cin>>R3;
    
    // Perform operation and print result
    REQ = R1 + R2 + R3;
    cout<<"The total resistance in series in ohms is: "<<REQ<<endl;
    
    // Prompt user for voltage
    cout<<"Enter the total voltage: "<<endl;
    cin>>VIN;
    
    // Find current and print result
    I = VIN / REQ;
    cout<<"The current in the circuit in amps is: "<<I<<endl;
    
    // Find the voltage drop across each resistor and print result
    V1 = I * R1;
    V2 = I * R2;
    V3 = I * R3;
    cout<<"The voltage drop across R1 in volts is: "<<V1<<endl;
    cout<<"The voltage drop across R2 in volts is: "<<V2<<endl;
    cout<<"The voltage drop across R3 in volts is: "<<V3<<endl;
    
    // Compare values
    VTOT = V1 + V2 + V3;
    cout<<"The summation of all voltage drops is: "<<VTOT<<endl;
    cout<<"The voltage you input was: "<<VIN<<endl;
    cout<<"These values should match"<<endl;
    
    return 0;
}