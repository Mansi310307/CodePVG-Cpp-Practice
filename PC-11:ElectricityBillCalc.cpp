#include <iostream>
using namespace std;
int main()
{
    int units;
    double bill;
    
    cout<<"Enter units consumed:";
    cin>>units;
    
    if(units<=100)
    {
        bill=units*5;
    }
    else if(units>100 && units<=200)
    {
        bill=(units*5)+(units-100)*7;
    }
    else
    {
        bill=(units*100)+(units*7)+(units-100)*10;
    }
    cout<<"Electric Bill Are:"<<bill<<" Rupees Only";
    return 0;
}

/**
Output-1:
Enter units consumed:50
Electric Bill Are:250 Rupees Only

Output-2:
Enter units consumed:1551   1 15
Electric Bill Are:680 Rupees Only

Output_3:
Enter units consumed:501
Electric Bill Are:57617 Rupees Only
*/
