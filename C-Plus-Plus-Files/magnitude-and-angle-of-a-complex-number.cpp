#include <iostream>
#include <cmath>
using namespace std;

// This program will find the magnitude and angle of a complex number
int main()
{
    // Declare variables
    float RealPart, ImaginaryPart, Magnitude, Angle, AngleInDegrees;
    float Pi = 3.1415926535;
    
    // Get user input
    cout<<"This program will calculate the magnitude and angle of a complex number"<<endl<<"Written by Justin Mullings"<<endl<<endl;
    cout<<"Enter the real part of the complex number: "<<endl;
    cin>>RealPart;
    cout<<endl;
    cout<<"Enter the imaginary part of the complex number: "<<endl;
    cin>>ImaginaryPart;
    cout<<endl;
    
    // Calculate the magnitude and angle here
    Magnitude = sqrt(pow(RealPart, 2) + pow(ImaginaryPart, 2));
    Angle = atan(ImaginaryPart / RealPart);
    AngleInDegrees = (180 / Pi) * Angle;
    
    // Output result
    cout<<"The magnitude is of the complex number "<<RealPart<<" + "<<ImaginaryPart<<"j  is "<<Magnitude<<" and the angle is "<<AngleInDegrees<<" degrees";

    return 0;
}