#include <iostream>
using namespace std;
int main()
{
    int marks;
    cout<<"Enter your marks:\n";
    cin>>marks;
    
    int attendencee;
    cout<<"Enter your attendance:\n";
    cin>>attendencee;
    
    
    int &attend=attendencee;
    
    if(attend>=75 && marks>=40)
    {
        cout<<"Eliglible for exam:";
    
    }
    else if(attend<75 && marks>=40){
        cout<<"You are not eligilble in attendance criteria";
    }
    
    else if(attend>=75 && marks<40)
    {
        cout<<"You are not eliglible in marks criteria";
    }
    else
    {
        cout<<"You are not suitable for both criteria";
    }

    return 0;
}

/**
Output-1:
Enter your marks:
90
Enter your attendance:
95
Eliglible for exam

Output-2:
Enter your marks:
7 80
Enter your attendance:
60
You are not eligilble in attendance criteria

Output-3:
Enter your marks:
30
Enter your attendance:
70
You are not suitable for both criteria

Output-4:
Enter your marks:
30
Enter your attendance:
80
You are not eliglible in marks criteria
*/
