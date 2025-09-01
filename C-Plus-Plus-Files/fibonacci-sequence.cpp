#include <iostream>
using namespace std;

// Fibonacci sequence

int main()
{

    int i = 2;
    int SequenceLength;
    int NextTerm = 0;
    int Term1 = 0;
    int Term2 = 1;
    
    cout<<"Enter the sequence length of the Fibonacci sequence: "<<endl;
    cin>>SequenceLength;
    cout<<endl;
    cout<<"0, 1, ";
    
    do 
    {
        NextTerm = Term1 + Term2;
        Term1 = Term2;
        Term2 = NextTerm;
        cout<<NextTerm<<", ";
        i++;
    }
    while (i <= SequenceLength);

    return 0;
}