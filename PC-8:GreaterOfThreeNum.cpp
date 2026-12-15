#include <iostream>
using namespace std;


int main()
{
    int num1, num2, num3;
    cout<<"Enter the first number:\n";
    cin>>num1;
    cout<<"Enter the second number:\n";
    cin>>num2;
    cout<<"Enter the third number:\n";
    cin>>num3;
    
    if(num1>num2)
    {
        if(num1>num3)
        {
            cout<<"num 1 is greater\n";
        }
        else
        {
            cout<<"num 3 is greater\n";
        }
    }
    else
    {
        cout<<"num2 is greater\n";
    }

}

/**
Output:
Enter the first number:
15
Enter the second number:
25
Enter the third number:
20
num2 is greater
*/
