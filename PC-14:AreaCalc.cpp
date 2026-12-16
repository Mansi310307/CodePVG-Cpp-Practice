#include <iostream>
using namespace std;
int main()
{
    int choice;
    float radius,breadth,height,area,length,base;
    
    cout<<"Area Calculator\n";
    cout<<"1.Circle\n";
    cout<<"2.Rectangle\n";
    cout<<"3. Triangle\n";
    cout<<"Enter Your Choice:\n";
    cin>>choice;
    
    switch(choice)
    {
        
       case 1:
       cout<<"Enter the radius:\n";
       cin>>radius;
       area=3.14*radius*radius;
       cout<<"Area of circle is:\n"<<area;
       break;
       
       case 2:
       cout<<"Enter the lenght:\n";
       cin>>length;
       cout<<"Enter the breadth:\n";
       cin>>breadth;
       area=length*breadth;
       cout<<"Area of rectangle is:\n"<<area;
       break;
       
       case 3:
       cout<<"Enter the base:\n";
       cin>>base;
       cout<<"Enter the height:\n";
       cin>>height;
       area=0.5*base*height;
       cout<<"Area of the triangle is:\n"<<area;
       break;
       
       default:
       cout<<"Default Choice";
    }
    
    return 0;
}

/**
Output-1:
Area Calculator
1.Circle
2.Rectangle
3. Triangle
Enter Your Choice:
1
Enter the radius:
3
Area of circle is:
28.26

Output-2:
Area Calculator
1.Circle
2.Rectangle
3. Triangle
Enter Your Choice:
2
Enter the lenght:
12
Enter the breadth:
12
Area of rectangle is:
144

Output-3:
Area Calculator
1.Circle
2.Rectangle
3. Triangle
Enter Your Choice:
3
Enter the base:
56
Enter the height:
24
Area of the triangle is:
672

Output-4:
Area Calculator
1.Circle
2.Rectangle
3. Triangle
Enter Your Choice:
5
Default Choice
*/
