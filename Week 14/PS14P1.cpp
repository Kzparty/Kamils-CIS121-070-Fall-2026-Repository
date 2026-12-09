//1. Create an membership class to be used for a health club.The class and ultimately object should
//have the methods below.Once created, write a loop to repeatedly prompt the user for the items
//below and display all the items along with the membership cost.Use ctl + z to stop.You can use the
//same object over again within the loop.
//Member_First_Name
//This method should allow a first name to be entered but also used to show the first name in the object.
//The default name should be “Not Entered”.That is if the user attempts to display a first name before
//they entered one, this message should display.
//Member_Last_Name
//This method should allow a last name to be entered but also used to show the last name in the object.
//The default name should be “Not Entered”.That is if the user attempts to display a first name before
//they entered one, this message should display.
//Member Age
//This method should allow the age of the member.The default age should be 18 if nothing is entered.
//Membership Type
//Allow the user to enter “Gold”, “Silver” or “Bronze”.Default to “Bronze”.
//Membership Cost
//Compute cost of the membership based on the type of membership.Give a 10 % discount for members
//who are older than 50.
//“Gold” membership cost is 1200.00
//“Silver” membership cost is 1000.00
//“Bronze” membership cost is 500.00
//Once the class is created, write a program to instantiate the object using this defined class.Then ask the
//user for the above information and load it into the object.Lastly, display all information from the object.

#include "Membership.h"
#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
int main()
{
	string first_name, last_name, type;
	int age;

	//instantiate the object
	Membership MyMember;

	//Display data in object set from constructor method
	cout << setprecision(2) << fixed;
	cout << "Member object defaults from constructor method" << endl;
	cout << "Member First Name:  " << MyMember.Member_First_Name() << endl;
	cout << "Member Last Name:   " << MyMember.Member_Last_Name() << endl;
	cout << "Member Age:         " << setw(10) << MyMember.Member_Age() << endl;
	cout << "Membership Type:    " << MyMember.Membership_Type() << endl;
	cout << "Membership Cost:   $" << setw(10) << MyMember.Membership_Cost() << endl;

	//loop until ctl+z is entered, the same object is used over again
	cout << endl << "Enter member first name (ctl+z to stop) ";

	while (cin >> first_name)
	{
		cout << "Enter member last name ";
		cin >> last_name;
		cout << "Enter member age ";
		cin >> age;
		cout << "Enter membership type (Gold, Silver or Bronze) ";
		cin >> type;

		MyMember.Member_First_Name(first_name);
		MyMember.Member_Last_Name(last_name);
		MyMember.Member_Age(age);
		MyMember.Membership_Type(type);

		cout << endl << "Member loaded" << endl;
		cout << "Member First Name:  " << MyMember.Member_First_Name() << endl;
		cout << "Member Last Name:   " << MyMember.Member_Last_Name() << endl;
		cout << "Member Age:         " << setw(10) << MyMember.Member_Age() << endl;
		cout << "Membership Type:    " << MyMember.Membership_Type() << endl;
		cout << "Membership Cost:   $" << setw(10) << MyMember.Membership_Cost() << endl;
		//notice cost was computed as part of the MyMember object

		cout << endl << "Enter member first name (ctl+z to stop) ";
	}

	cout << endl;

	system("pause");

	return 0;
}
