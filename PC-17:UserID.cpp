#include <iostream>
using namespace std;

int main()
{
    string username;
    string MANSI="MANSI";
    int password;
    cout<<"Enter the username:\n";
    cin>>username;
    cout<<"Enter the password:\n";
    cin>>password;
    
    if(username == MANSI && password==12345)
    {
        cout<<"User login successfull";
 
    }
    else if(username!=MANSI && password==12345)
    {
        cout<<"Invalid username, Please try again..!!\n";
    }
    else if(username==MANSI && password!=12345)
    {
        cout<<"Invalid password, Please try again..!!\n";
    }
    else
    {
       cout<<"Username and password both are incorrect, Please try again.."; 
    }
    
	return 0;
}

/**
Output-1:
Enter the username:
MANSI
Enter the password:
ABCDE
Invalid password, Please try again..!!

Output-2:
Enter the username:
SAKSJHI   
Enter the password:
12345
Invalid username, Please try again..!!

Output-3:
Enter the username:
RANB  NE
Enter the password:
12345     09876
Username and password both are incorrect, Please try again..

Output-4:
Enter the username:
MANSI
Enter the password:
12344 5
User login successfull
*/
