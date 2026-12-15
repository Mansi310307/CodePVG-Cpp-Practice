#include <iostream>
using namespace std;


int main()
{
    int num1,num2;
    
    cout<<"Enter the first number:";
    cin>>num1;
    
    cout<<"Enter the second number:";
    cin>>num2;
    
    // Assignment operator
    
    int sum= num1+num2;
    int difference= num1-num2;
    int multiply= num1*num2;
    int divide=num1/num2;
    int modulo=num1%num2;
    
    cout<<"Enter sum:"<<sum;
    cout<<"\nEnter difference:"<<difference;
    cout<<"\nEnter multiply:"<<multiply;
    cout<<"\nEnter divide:"<<divide;
    cout<<"\nEnter modulo:"<<modulo;
    
    //Increment and decrement operator with assignment operator
    
    int a=10;
    a+=1;   //Add and assign operator
    
    cout<<"\nPRE INCREMENT:"<<++a;
    cout<<"\nPOST INCREMENT:"<<a++;
    
    a-=1;   //Substract and assign operator
    
    cout<<"\nPRE DECREMENT:"<<--a;
    cout<<"\nPOST DICREMENT:"<<a--;
    
    a*=10; //Multiply and assign
    cout<<"\nValue of a becomes:"<<a;
    
    a/=5;  //Division and Assign
    cout<<"\nValue of a becomes after divison:"<<a;
    return 0;
    
}

/**
OUTPUT:
Enter the first number:10
Enter the second number:2
Enter sum:12
Enter difference:8
Enter multiply:20
Enter divide:5
Enter modulo:0
PRE INCREMENT:12
POST INCREMENT:12
PRE DECREMENT:11
POST DICREMENT:11
Value of a becomes:100
Value of a becomes after divison:20
*/
