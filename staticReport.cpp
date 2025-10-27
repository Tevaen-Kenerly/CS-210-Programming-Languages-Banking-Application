#include <iostream>
#include <string>
#include <iomanip>
#include "Menu.h"
#include "staticReport.h"

using namespace std;

// defining the function that will display the static report with monthly deposits
// using mathematical logic to calculate the interest earned

void StaticReport::displayReportWith(double investmentAmount, double monthlyDeposit, double interestAmount, double years) {
	double totalAmount = investmentAmount;
	double yearlyInterest = 0.0;

	cout << "-----------------------------------------------------------" << endl;
	cout << "Year      Year End Balance         Year End Earned Interest" << endl;
	cout << "-----------------------------------------------------------" << endl;
	
	for (int year = 1; year <= years; ++year) {
		yearlyInterest = 0.0;

		for (int month = 0; month < 12; ++month) {
			totalAmount += monthlyDeposit;
			double monthlyInterest = totalAmount * (interestAmount / 100) / 12;

			totalAmount += monthlyInterest;
			yearlyInterest += monthlyInterest;
		}
		cout << year << "            $" << fixed << setprecision(2) << totalAmount
			<< "                $" << yearlyInterest << endl;
	}
}
// defining the function that will not display the static report with monthly deposits
// this outputs the year, end balance at the end of the year, and the end of year earned interest

void StaticReport::displayReportWithout(double investmentAmount, double monthlyDeposit, double interestAmount, double years) {
	double totalAmount = investmentAmount;
	double yearlyInterest = 0.0;

	cout << "-----------------------------------------------------------" << endl;
	cout << "Year      Year End Balance         Year End Earned Interest" << endl;
	cout << "-----------------------------------------------------------" << endl;

	for (int year = 1; year <= years; ++year) {
		yearlyInterest = 0.0;

		for (int month = 0; month < 12; ++month) {
			double monthlyInterest = totalAmount * (interestAmount / 100) / 12;

			totalAmount += monthlyInterest;
			yearlyInterest += monthlyInterest;
		}
		cout << year << "            $" << fixed << setprecision(2) << totalAmount
			<< "                $" << yearlyInterest << endl;
	}
}