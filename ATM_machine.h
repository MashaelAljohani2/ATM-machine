#ifndef ATM_MACHINE_H
#define ATM_MACHINE_H

using namespace std;

class Account
{
private:
	int PIN=415;
	int inputPin;
	double Balance=0;

public:
	void setPIN();
        bool verifyPin();
	void showMenu();
	void handleSelection();
        void checkBalance();
	void deposit();
	void withdraw();

};

#endif
