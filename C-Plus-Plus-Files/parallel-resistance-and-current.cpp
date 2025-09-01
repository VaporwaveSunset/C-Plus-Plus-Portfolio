#include <iostream>
using namespace std;

int main()
{
    // Declare variables
    float R1, R2, R3, ParallelResistance;
    float I1, I2, I3;
    float Current, Voltage;
    
    // Get input from the user
    cout<<"Enter the value of the voltage: "<<endl;
    cin>>Voltage;
    cout<<"Enter the value of R1 in ohms: "<<endl;
    cin>>R1;
    cout<<"Enter the value of R2 in ohms: "<<endl;
    cin>>R2;
    cout<<"Enter the value of R1 in ohms: "<<endl;
    cin>>R3;
    
    // Find branch currents
    I1 = Voltage / R1;
    I2 = Voltage / R2;
    I3 = Voltage / R3;
    
    // Find the parallel resistance
    ParallelResistance = (1 / R1) + (1 / R2) + (1 / R3);
    ParallelResistance = 1 / ParallelResistance;
    
    // Find the total current
    Current = Voltage / ParallelResistance;
    
    // Output the branch currents
    cout<<"I1 is: "<<I1<<" in amps"<<endl;
    cout<<"I2 is: "<<I2<<" in amps"<<endl;
    cout<<"I3 is: "<<I3<<" in amps"<<endl;
    
    // Output the parallel resistance and current
    cout<<"The parallel resistance in ohms is: "<<ParallelResistance<<endl;
    cout<<"The current in amps is: "<<Current<<endl;
    
    return 0;
}