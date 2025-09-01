#include <iostream>
using namespace std;

int main()
{
    int i = 0;
    int sum = 0;
    while (i < 10) 
    {
        i++;
        cout<<"i = "<<i<<endl;
        sum = sum + i;
        
    }
    cout<<"Summation = "<<sum<<endl;
    return 0;
}