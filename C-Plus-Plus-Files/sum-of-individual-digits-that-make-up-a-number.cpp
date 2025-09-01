#include <iostream>
using namespace std;

// Basically this is doing "238" -> 2 + 3 + 8 = 13

int main()
{
    int Number;
    int i = 1;
    int Digit;
    int Sum = 0;
    int Answer;
    
    do 
    {
        cout<<"Enter a number: "<<endl;
        cin>>Number;
        cout<<endl;

        while (Number != 0) 
        {
            Digit = Number % 10;
            Sum = Sum + Digit;
            Number = Number / 10;
        }
        cout<<"Sum of digits is "<<Sum;
        cout<<endl;
        cout<<"Continue? Enter \"Y\" or \"N\":"<<endl;
        cin>>Answer;
        cout<<endl;
        
    }
    while (Answer == 'y' || Answer == 'Y');

    return 0;
}