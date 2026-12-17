#include <iostream>
using namespace std;

int main()
{
	cout<<"ATM MACHINE\n";
	cout<<"1.Check Balance\n";
	cout<<"2.Deposit\n";
	cout<<"3.Withdraw\n";
	cout<<"4.EXIT\n";
	long checkbalance, deposit, withdraw;
	double amount, balance=10000;
	int Options;
	cout<<"Enter the options:\n";
	cin>>Options;

	switch (Options)
	{
	case 1:
		cout<<"Check Balance of User:\n"<<balance;
		break;

	case 2:
		cout<<"For deposit the money, enter balance:\n"<<balance;
		cout<<"\nEnter the deposit money:\n";
		cin>>deposit;
		if(deposit<=0)
		{
			cout<<"There is something wrong in this transaction\n";
			cout<<"Thank you..!!";
		}

		else
		{
			balance=balance+deposit;
			cout<<"Balance after deposit\n"<<balance;
			cout<<"\nDeposit Operation Sucessfull, Thank you.!!\n";
		}
		break;

	case 3:
		cout<<"For withdraw the money, enter balance:\n";
		cout<<"Withdraw the money:\n";
		cin>>withdraw;
		amount=balance-withdraw;
		if(withdraw<balance)
		{
		    if(withdraw>0)
		    {
		        cout<<"Balance after withdraw:\n"<<amount;
			    cout<<"\nWithdraw Operation Sucessfull, Thank you.!!\n";
		
		    }
		    else
		    {
		        cout<<"There is something wrong in your transaction\n";
		        cout<<"Thank you";
		    }
            
		}
		else
		{
            cout<<"Sorry but transaction failed\n";
            cout<<"You dont have that sufficient amount in bank\n";
            cout<<"Thank you..!!";
		}

		break;

	case 4:
		cout<<"You choose exit\n";
		cout<<"Program Exit Succesfully.!!";
		break;

	default:
		cout<<"Sorry but Invalid option you choose, Please try again..!!";
	}


	return 0;
}


/**
Output-1:
ATM MACHINE
1.Check Balance
2.Deposit
3.Withdraw
4.EXIT
Enter the options:
1
Check Balance of User:
10000

Output-2:
ATM MACHINE
1.Check Balance
2.Deposit
3.Withdraw
4.EXIT
Enter the options:
2
For deposit the money, enter balance:
10000
Enter the deposit money:
1000    5000
Balance after deposit
15000
Deposit Operation Sucessfull, Thank you.!!

Output-3:
ATM MACHINE
1.Check Balance
2.Deposit
3.Withdraw
4.EXIT
Enter the options:
2
For deposit the money, enter balance:
10000
Enter the deposit money:
0
There is something wrong in this transaction
Thank you..!!

Output-4:
ATM MACHINE
1.Check Balance
2.Deposit
3.Withdraw
4.EXIT
Enter the options:
-1000
Sorry but Invalid option you choose, Please try again..!!

Output-5:
ATM MACHINE
1.Check Balance
2.Deposit
3.Withdraw
4.EXIT
Enter the options:
3
For withdraw the money, enter balance:
Withdraw the money:
0
There is something wrong in your transaction
Thank you

Output-6:
ATM MACHINE
1.Check Balance
2.Deposit
3.Withdraw
4.EXIT
Enter the options:
110000 
Sorry but Invalid option you choose, Please try again..!!

Output-7:
ATM MACHINE
1.Check Balance
2.Deposit
3.Withdraw
4.EXIT
Enter the options:
4
You choose exit
Program Exit Succesfully.!!

Output-8:
ATM MACHINE
1.Check Balance
2.Deposit
3.Withdraw
4.EXIT
Enter the options:
10
Sorry but Invalid option you choose, Please try again..!!
*/
