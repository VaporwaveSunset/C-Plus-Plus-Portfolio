#include <iostream>
using namespace std;

int main()
{
    int fact = 1;
    int i = 0;
    int num;
    
    cout<<"Enter a number to find the factorial of:"<<endl;
    cin>>num;
    cout<<endl;
    
    while (i < num) 
    {
        i++;
        cout<<"i = "<<i<<endl;
        fact = fact * i;
        
    }
    cout<<endl;
    cout<<"The factorial of "<<num<<" is "<<fact<<endl;
    return 0;
}