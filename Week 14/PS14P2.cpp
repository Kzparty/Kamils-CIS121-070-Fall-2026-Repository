//2. Create a class representing a computer asset.The class should have the following attributes
//(methods).Once created, write a loop to repeatedly prompt the user for the items below and
//display all the items along with the cost.Use ctl + z to stop.You can use the same object over again
//within the loop.
//Computer Make
//Allow the user to enter the make of the computer or “Lenovo”, “HP”, “Apple”.Default the make to
//“Lenovo”.
//Computer Model
//Allow the user to enter the model using a string with no spaces in it., i.e.L12345.Default the model to
//LE100A.
//Computer CPU
//Allow the user to enter CPU type of either “Intel” or “AMD”.Default to “Intel”.
//Computer RAM
//Allow the user to enter string of “8GB”, “16GB” or 32GB”.Default to “32GB”.
//Computer Hard Drive
//Allow the user to enter “SSD” or “HD”.Default to “HD”.
//Computer Type
//Allow the user to enter “Laptop”, “Notebook”, “Tablet”, or “Desktop”.Default to “Laptop”.
//Computer Cost
//Compute the cost as follows :
//Lenovo add 1200.00
//HP add 1000.00
//Apple add 2000.00
//Intel add 200.00
//RAM : “16GB” add 300.00, “32GB” add 500.00
//Hard Drive : “SSD” add 500.00
//Computer Type : “Laptop” add 300.00, “Tablet” subtract 200.00

#include "Computer.h"
#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
int main()
{
	string make, model, cpu, ram, hd, type;

	//instantiate the object
	Computer MyComputer;

	//Display data in object set from constructor method
	cout << setprecision(2) << fixed;
	cout << "Computer object defaults from constructor method" << endl;
	cout << "Computer Make:        " << MyComputer.Computer_Make() << endl;
	cout << "Computer Model:       " << MyComputer.Computer_Model() << endl;
	cout << "Computer CPU:         " << MyComputer.Computer_CPU() << endl;
	cout << "Computer RAM:         " << MyComputer.Computer_RAM() << endl;
	cout << "Computer Hard Drive:  " << MyComputer.Computer_Hard_Drive() << endl;
	cout << "Computer Type:        " << MyComputer.Computer_Type() << endl;
	cout << "Computer Cost:       $" << setw(10) << MyComputer.Computer_Cost() << endl;

	//loop until ctl+z is entered, the same object is used over again
	cout << endl << "Enter computer make - Lenovo, HP or Apple (ctl+z to stop) ";

	while (cin >> make)
	{
		cout << "Enter computer model (no spaces) ";
		cin >> model;
		cout << "Enter computer CPU - Intel or AMD ";
		cin >> cpu;
		cout << "Enter computer RAM - 8GB, 16GB or 32GB ";
		cin >> ram;
		cout << "Enter computer hard drive - SSD or HD ";
		cin >> hd;
		cout << "Enter computer type - Laptop, Notebook, Tablet or Desktop ";
		cin >> type;

		MyComputer.Computer_Make(make);
		MyComputer.Computer_Model(model);
		MyComputer.Computer_CPU(cpu);
		MyComputer.Computer_RAM(ram);
		MyComputer.Computer_Hard_Drive(hd);
		MyComputer.Computer_Type(type);

		cout << endl << "Computer loaded" << endl;
		cout << "Computer Make:        " << MyComputer.Computer_Make() << endl;
		cout << "Computer Model:       " << MyComputer.Computer_Model() << endl;
		cout << "Computer CPU:         " << MyComputer.Computer_CPU() << endl;
		cout << "Computer RAM:         " << MyComputer.Computer_RAM() << endl;
		cout << "Computer Hard Drive:  " << MyComputer.Computer_Hard_Drive() << endl;
		cout << "Computer Type:        " << MyComputer.Computer_Type() << endl;
		cout << "Computer Cost:       $" << setw(10) << MyComputer.Computer_Cost() << endl;
		//notice cost was computed as part of the MyComputer object

		cout << endl << "Enter computer make - Lenovo, HP or Apple (ctl+z to stop) ";
	}

	cout << endl;

	system("pause");

	return 0;
}