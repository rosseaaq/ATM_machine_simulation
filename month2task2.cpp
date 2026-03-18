#include <iostream>
using namespace std;
int main()
{
	int pin;
	bool isTrue = true;
	int entry;
	double deposit=0, withdraw=0, balance = 25000;
	int count = 0;
	do
	{
		cout << "\nATM MACHINE\n";
		cout << "Enter your 4 digit pin: ";
		cin >> pin;

		if (pin == 1234)
		{
			cout << "Welcome to your account\n"
				<< "1. Deposit\n"
				<< "2. Withdraw\n"
				<< "3. Balance\n"
				<< "4. Exit\n";
			cout << "Enter your choice: ";
			cin >> entry;

			switch (entry)
			{
			case 1:
				cout << "You have chosen to deposit\n";
				cout << "Enter the amount you want to deposit: ";
				cin >> deposit;
				balance += deposit;
				break;
			case 2:
				if (balance <= 0)
					cout << "Pleease deposit some money before you can withdraw\n";
				else
				{
					cout << "You have chosen to withdraw\n";
					cout << "Enter the amount you want to withdrawal: ";
					cin >> withdraw;
					balance -= withdraw;
				}
				break;
			case 3:
				cout << "Your balance is: " << balance << endl;
				cout << "Current balance $" << balance << endl;
				break;
			case 4:
				cout << "Thank you for using our ATM machine\n";
				isTrue = false;
				break;
			}
		}
		else
		{
			count++;
			cout << "Wrong pin, try again\n";
			if (count == 3)
			{
				cout << "Your account is blocked, contact your bank\n";
				isTrue = false;
			}
		}
	}
	while (isTrue != false);
}
