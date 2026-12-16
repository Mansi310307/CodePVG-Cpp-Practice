#include <iostream>
using namespace std;
int main()
{
    int Marks;
    cout<<"Enter the marks:\n";
    cin>>Marks;
    
    if(Marks>=90)
    {
        cout<<"A Grade";
    }
    else if(Marks<90 && Marks>=75)
    {
        cout<<"B Grade";
    }
    else if(Marks<75 && Marks>=60)
    {
        cout<<"C Grade";
    }
    else if(Marks<60 && Marks>=50)
    {
        cout<<"D Grade";
    }
    else if(Marks<50 && Marks>=35)
    {
        cout<<"E Grade";
    }
    else
    {
        cout<<"F Grade";
    }

    return 0;
}

/**
Output-1:
Enter the marks:
95
A Grade

Output-2:
Enter the marks:
80
B Grade

Output-3:
Enter the marks:
71
C Grade

Output-4:
Enter the marks:
50
D Grade

Output-5:
Enter the marks:
35
E Grade

Output-6:
Enter the marks:
20
F Grade

*/
