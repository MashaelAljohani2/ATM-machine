#include <iostream>
#include "ATM_machine.h"
using namespace std;

int main()
{
	// Create an Account object named ATM
	Account ATM;

	// Verify the PIN entered by the user 
	if(ATM.verifyPin() == true) // If the verifyPIN() return true, the PIN is correct
	{
	ATM.showMenu();           // Display the ATM menu to the user

	ATM.handleSelection();    //Handle the user's menu selection
	}
	else
	{
        // If verifyPin() returns false, all attempts failed Deny access and print a message
		cout<<"Access Denied"<<endl;
	}

	return 0;
}
