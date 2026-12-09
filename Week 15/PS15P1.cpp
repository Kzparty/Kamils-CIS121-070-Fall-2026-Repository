//Assignment Instruction
//Starting with the base class posted in this session, create a manager class that inherits from the base class (employee).

//Add a method to compute Long_Term_Bonus to be 50 % of the salary.
//Override the bonus method to compute at 50 % of the annual salary.
//Load the object with data.
//Display all methods showing your object works.

//Submit base class, derived class and program that tests the object here.

#include<iostream>
#include<iomanip>
#include<string>
#include "Manager.h"
using namespace std;

int main()
{
	string first_name, last_name;
	float salary;

	//instantiate the object
	Manager MyManager;

	cout << "enter manager first name: ";
	cin >> first_name;
	cout << "enter manager last name: ";
	cin >> last_name;
	cout << "enter manager annual salary: $ ";
	cin >> salary;

	//load object with data
	MyManager.FirstName(first_name);
	MyManager.LastName(last_name);
	MyManager.Salary(salary);

	//display all methods - base class and derived class
	cout << setprecision(2) << fixed;
	cout << endl << "manager object loaded" << endl;
	cout << "Manager First Name:           " << MyManager.FirstName() << endl;
	cout << "Manager Last Name:            " << MyManager.LastName() << endl;
	cout << "Manager Annual Salary:       $" << setw(12) << MyManager.Salary() << endl;
	cout << "Manager Bonus (override):    $" << setw(12) << MyManager.Bonus() << endl;
	cout << "Manager Long Term Bonus:     $" << setw(12) << MyManager.Long_Term_Bonus() << endl;

	//the base class version of Bonus is still there - :: calls it directly
	cout << "Employee Bonus (base class): $" << setw(12) << MyManager.Employee::Bonus() << endl;
	// notice the bonus methods were computed as part of the MyManager Object

	cout << endl;

	//the destructor in the base class displays Goodbye and pauses
	return 0;
}
