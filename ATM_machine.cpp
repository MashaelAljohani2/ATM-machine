#include <iostream>
#include <cctype>   //To use toupper() function 
#include "ATM_machine.h"
using namespace std;


// This function reads a PIN from the user and stores it in inputPin
void Account::setPIN()  
{
	cout<<"Enter your PIN: ";
	cin>>inputPin;
}


// Verify the entered PIN
bool Account::verifyPin()
{
	int attempts=3;  // User has 3 attempts to enter the correct PIN
	while(attempts>0)
	{
		setPIN(); //Ask the user to enter the PIN
		if(PIN == inputPin) // Compare input with stored PIN
		{
			cout<<"Access Granted"<<endl;  //PIN is correct
			return true;  // Returns true if correct
		}
		else
		{
			attempts=attempts-1;  // Decrease remaining attempts
			cout<<"Incorrect PIN, try again.."<<endl;
		}
	}
	return false;  // Returns false if all attempts fail
}

// Show the options available to the user 
void Account::showMenu()
{
        cout<<"Menu Selection: "<<endl;
        cout<<"Press 'C' to check your balance"<<endl;
        cout<<"Press 'D' to deposit money"<<endl;
        cout<<"Press 'W' to withdraw money"<<endl;
        cout<<"Press 'E' to exit the ATM"<<endl;
}

// Handle the user's menu selection 
void Account::handleSelection()
{
	char choice;

	//loops until user chooses to exit or enters invalid input 
	while(true){
	cout<<"Menu Selection: ";
	cin>>choice;
	choice = toupper(choice); // Reads user choice, converts it to uppercase, and executes corresponding action
	cout<<"\n";

	switch(choice)
	{
		case 'C':
		checkBalance(); // Check balance
		break;

		case 'D':    // Deposit money
		deposit();
                break;

                case 'W':   // Withdraw money
		withdraw();
                break;

                case 'E':  //Exit the ATM
		cout<<"Thank you for using the ATM. GoodBye!"<<endl;
		return;  //Exit the loop
		break;

               default: //invalid input
		cout<<"Invalid choice!! "<<endl;
		return; //Exit the loop
	}
    }
}

void Account::checkBalance()  //Prints the current account balance
{
      cout<<"Current Balance: "<<Balance<<" SAR"<<endl;
}

void Account::deposit() //Asks user for amount and adds it to Balance
{
	double amount;
	cout<<"Enter the Amount to Deposit: ";
	cin>>amount;
	Balance = Balance+amount;
	cout<<"Deposit successfully! New Balance: "<<Balance<<" SAR"<<endl;
}

void Account::withdraw()  //Asks user for amount and deducted from the balance 
{
	double amount;
	cout<<"Enter Amount to Withdraw: ";
	cin>>amount;
	if(amount<=Balance) //check if sufficient funds 
	{
	Balance = Balance - amount;
	cout<<"Withdrawal successfully! New Balance: "<<Balance<<" SAR"<<endl;
	}
	else //Not enough balance
	{
		cout<<"Withdrawal failed! Insufficient funds."<<endl;
	}
}
