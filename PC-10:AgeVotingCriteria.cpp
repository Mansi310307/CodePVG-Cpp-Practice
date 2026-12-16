#include <iostream>
using namespace std;
int main()
{
    
    int age;
    cout<<"Enter the age:\n";
    cin>>age;
    
    if(age>18)
    {
        cout<<"Not eliglible for vote.";
    
    }
    
    else
    {
        cout<<"Eliglible for vote";
    }

    return 0;
}

/**
Output-1:
Enter the age:
18
Eliglible for vote

Output-2:
Enter the age:
15
Eliglible for vote
*/
