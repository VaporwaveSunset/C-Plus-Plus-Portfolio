
#include <iostream>
#include <math.h>
#include <fstream>
#include <stdlib.h>
using namespace std;
int main()
{
cout << "RC low‐pass filter response to impulse function" << endl;
ofstream file;
double R, C; //Variables for resistor and capacitor values
cout << "Resistor value" << " ";
cin >> R; //Suggested value: 1000 ohm
cout << "Capacitor value" << " ";
cin >> C; //Suggested value: 0.01E‐6 farad
file.open("myfile.txt");
double xc = 0.0;
double Z = 0.0;
double gain = 0.0;
double freq;
double freq1 = 100;
int step = 100;
double freq_end = 5000;
for (int i = 1; i <= 2; i++)
{
for (freq = freq1; freq < freq_end; freq = freq + step)
{
xc = 1 + pow((2 * 3.14 * freq * R * C), 2);
Z = sqrt(xc);
gain = (1 / Z);
file << freq << " " << gain << endl;
}
freq1 = freq_end;
step = 1000;
freq_end = 80000;
}
file.close();
return 0;
}
