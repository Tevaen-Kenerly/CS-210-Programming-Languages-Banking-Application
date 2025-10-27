// Tevaen Kenerly, Banking app, 10/04/25
#include <iostream>
#include <string>
#include "Menu.h"
#include "staticReport.h"

using namespace std;
// initialize variables

double investmentAmount = 0.0;
double monthlyDeposit = 0.0;
double interestAmount = 0.0;
double years = 0.0;
// main class

int main() {
// calling functions and declaring object for class
	menu main{};
	main.DisplayMenu();

	main.InputMenu(investmentAmount, monthlyDeposit, interestAmount, years);

	StaticReport balanceWithout;
	StaticReport balanceWith;

	balanceWithout.displayReportWithout(investmentAmount, monthlyDeposit, interestAmount, years);
	balanceWith.displayReportWith(investmentAmount, monthlyDeposit, interestAmount, years);
	
	string userInput = "yes";
// while loop checks for users answer if yes it will keep allowing them to update data

	while (userInput == "yes" || userInput == "Yes") {
		cout << endl;
		cout << "---------Test New Data--------" << endl;
		main.DisplayMenu();

		balanceWithout.displayReportWithout(investmentAmount, monthlyDeposit, interestAmount, years);
		balanceWith.displayReportWith(investmentAmount, monthlyDeposit, interestAmount, years);
		
		cout << "Would you like to test new data? (yes or no): ";
		cin >> userInput;
// if the user enters no to entering new data the program will then display the ending message and end

		if (userInput == "no" || userInput == "No") {
			cout << "I hope this banking information helped!" << endl;
			break;
		}

return 0;		
	}
}

