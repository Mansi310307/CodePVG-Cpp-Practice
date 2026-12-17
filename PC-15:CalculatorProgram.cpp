#include <iostream>
using namespace std;

int main()
{

    cout<<"Calculator\n";
    cout<<"1. Addition\n";
    cout<<"2. Substraction\n";
    cout<<"3. Multiply\n";
    cout<<"4. Division\n";

    int num1, num2;
    int add,sub,multiply,division;
    char operater;
    cout<<"Enter the first number:\n";
    cin>>num1;
    cout<<"Enter the second number:\n";
    cin>>num2;
    
    cout<<"Enter the operater:";
    cin>>operater;
    
    switch(operater)
    {
        case '+':
            add=num1+num2;
            cout<<"Addition of two numbers are:\n"<<add;
            break;
            
        case'-':
            sub=num1-num2;
            cout<<"Substraction of two number are:\n"<<sub;
            break;
            
        case '*':
            multiply=num1*num2;
            cout<<"Multiplication of two numbers are:\n"<<multiply;
            break;
            
        case '/':
            division=num1/num2;
            cout<<"Division of two numbers are:\n"<<division;
            break;
            
        default:
            cout<<"Invalid Choice\n";
        
    }

    return 0;
}

/**
Output-1:
Calculator
1. Addition
2. Substraction
3. Multiply
4. Division
Enter the first number:
24
Enter the second number:
6
Enter the operater:+
Addition of two numbers are:
30

Output-2:
Calculator
1. Addition
2. Substraction
3. Multiply
4. Division
Enter the first number:
104   96
Enter the second number:
45
Enter the operater:_ -
Substraction of two number are:
51

Output-3:
Calculator
1. Addition
2. Substraction
3. Multiply
4. Division
Enter the first number:
25
Enter the second number:
25
Enter the operater:*
Multiplication of two numbers are:
625

Output-4:
Calculator
1. Addition
2. Substraction
3. Multiply
4. Division
Enter the first number:
1000
Enter the second number:
10
Enter the operater:/
Division of two numbers are:
100

Output-5:
Calculator
1. Addition
2. Substraction
3. Multiply
4. Division
Enter the first number:
% 13
Enter the second number:
24
Enter the operater:%
Invalid Choice

*/
