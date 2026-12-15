#include <iostream>
using namespace std;


int main()
{
    int a;
    cout<<"Enter the value of a:";
    cin>>a;
    int &b=a;
    cout<<"Value of b is:\n"<<b;    //reference variable
    
    //Using relational operator with with control structure
    int num1, num2;
    cout<<"\nEnter the first number:\n";
    cin>>num1;
    
    cout<<"Enter the second number:\n";
    cin>>num2;
    
    if(num1!=num2)
    {
        cout<<"Number is not same, FALSE\n";
    }
    else
    {
        cout<<"Number are equal, TRUE\n";
    }
    return 0;
    
}

/**
Output:
Enter the value of a:10
Value of b is:
10
Enter the first number:
100
Enter the second number:
50
Number is not same, FALSE

*/
