#include <iostream>
using namespace std;

int main()
{
    // Declare and initialize variables
    float BeginningTemperature = 0;
    float EndingTemperature = 0;
    float TemperatureConverted = 1;
    float Current = 1;
    float Resistance = 1;
    float IncrementAmount = 4;
    
    // Print program information
    cout<<"This program will calculate the corresponding temperature for the selected range of temperatures"<<endl<<"Written by Justin Mullings"<<endl<<endl;
    
    // Get user input
    cout<<"Enter the beginning range of temperature values in degrees: "<<endl;
    cout<<endl;
    cin>>BeginningTemperature;
    cout<<endl;
    cout<<"Enter the ending range of temperature values in degrees: "<<endl;
    cout<<endl;
    cin>>EndingTemperature;
    cout<<endl;
    
    // 32 hyphens, 10 spaces
    cout<<"--------------------------------"<<endl;
    cout<<"Degrees (C)          Degrees (F)"<<endl;
    cout<<"--------------------------------"<<endl;
    
        for (float i = BeginningTemperature; i <= EndingTemperature; i = i + IncrementAmount) 
    {
         TemperatureConverted = (9 / 5) * i + 32;
        // 20 spaces
        cout<<i<<"                    "<<TemperatureConverted<<endl;
        
    }

    return 0;
}