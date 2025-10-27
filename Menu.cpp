#include <iostream>
#include <string>
#include "Menu.h"

using namespace std;
// defining the display menu function that will output to the screen the data that is able to be entered
// this first menu displays the data and ask for the users input
	void menu::DisplayMenu() {
	cout << "------------------------------" << endl;
	cout << "-------INPUT YOUR DATA--------" << endl;
	cout << "Initial Investment Amount:", cin >> investmentAmount;
	cout << "Monthly Deposit:", cin >> monthlyDeposit;
	cout << "Annual Interest:", cin >> interestAmount;
	cout << "Number of years:", cin >> years;
	cout << "Press any key to continue..." << endl;
}
// this menu is showing the data that the user entered with the data 
void menu::InputMenu(double userInvestment, double userDeposit, double userInterest, double numYears){
	cout << "------------------------------" << endl;
	cout << "----------DATA INPUT----------" << endl;
	cout << "Initial Investment Amount: " << investmentAmount << endl;
	cout << "Monthly Deposit: " << monthlyDeposit << endl;
	cout << "Annual Interest: " << interestAmount << endl;
	cout << "Number of years: " << years << endl;
	cout << "Press any key to continue..." << endl;
}
