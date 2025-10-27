#include <iostream>
#ifndef STATICREPORT_H
#define STATICREPORT_H
#include <string>
#include "Menu.h"

using namespace std;

// declaring these variables as extern as they will appear in other files
extern double investmentAmount;
extern double monthlyDeposit;
extern double interestAmount;
extern double years;

// class that displays the static report these are the functions and variables that will be used
class StaticReport {
public:
	static void displayReportWithout(double investmentAmount, double monthlyDeposit, double interestAmount, double years);
	void displayReportWith(double investmentAmount, double monthlyDeposit, double interestAmount, double years);

};
#endif