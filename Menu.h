#include <iostream>
#include <string>
#ifndef MENU_H
#define MENU_H
#include "staticReport.h"
using namespace std;

extern double investmentAmount;
extern double monthlyDeposit;
extern double interestAmount;
extern double years;

//class that will display the menus for entering data 
// public classes so they can be updated
class menu {
public:
	static void DisplayMenu();
	void InputMenu(double userInvestment, double userDeposit, double userInterst, double numYears);

// these private variables cannot be directly accessed therefore changed
private:
	double userInvestment;
	double userDeposit;
	double userInterest;
	double numYears;
};

#endif

