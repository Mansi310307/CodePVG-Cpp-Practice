#include <iostream>
using namespace std;


int main()
{
    int num;
    cout<<"Enter the number:";
    cin>>num;
    
    if(num>0)
    {
        cout<<"Number is positive";
    }
    else if(num<0)
    {
        cout<<"Number is negative";
    }
    else
    {
        cout<<"Number is zero";
    }


/**
Output-1:
Enter the number:0
Number is zero

Output-2:
Enter the number:100
Number is positive

Output-3:
Enter the number:-31
Number is negative
*/
}
