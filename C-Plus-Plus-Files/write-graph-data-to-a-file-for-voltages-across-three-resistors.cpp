#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    // Create and open file
    ofstream file;
	file.open("CurrentAndVoltageTable.txt");
	
    // Declare variables
    float R1, R2, R3;
    float Current = 0;
    float VR1, VR2, VR3;
    
    // Get input for the resistances
    cout<<"Enter the value of resistor 1:"<<endl;
    cin>>R1;
    cout<<endl;
    cout<<"Enter the value of resistor 2:"<<endl;
    cin>>R2;
    cout<<endl;
    cout<<"Enter the value of resistor 3:"<<endl;
    cin>>R3;
    cout<<endl;
    
    for (int i = -10; i <= 10; i++)
    {
        Current = i;
        VR1 = Current * R1;
        VR2 = Current * R2;
        VR3 = Current * R3;
        file<<Current<<" "<<VR1<<" "<<VR2<<" "<<VR3<<" "<<endl;
    }
    
    // Confirm text file creation, close file, and return 0
    cout<<"The appropriate data has been copied to the newly created text file";
    file.close();
    return 0;
}