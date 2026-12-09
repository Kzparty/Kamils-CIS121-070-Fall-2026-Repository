//1. Create an array of structures that includes make, model and msrp.Use the number 10 for the
//occurrences.
//Write a function to load the array of structures and another function to display them.
//Make up your own data.Submit the data file with the program.

#include<iostream>
#include<iostream>
#include<iomanip>
#include<fstream>
#include<string>
#include<vector>
using namespace std;
struct car {
	string make;
	string model;
	float msrp;
};
//loads the vector of structures from the data file
void load_cars(vector<car>& mycars)
{
	ifstream infile;
	car tmpcar;

	infile.open("cars.txt");

	if (!infile)
	{
		cout << "Error opening file cars.txt" << endl;
		return;
	}

	while (infile >> tmpcar.make >> tmpcar.model >> tmpcar.msrp)
		mycars.push_back(tmpcar);

	infile.close();
}
//Vector of structures
void display_cars(vector<car>& mycars)
{
	int i;

	cout << setprecision(2) << fixed;

	cout << left << setw(15) << "Make" << setw(12) << "Model" << right << setw(12) << "MSRP" << endl;

	for (i = 0; i < int(mycars.size()); i++)
	{
		cout << left << setw(15) << mycars[i].make;
		cout << setw(12) << mycars[i].model;
		cout << right << "$" << setw(11) << mycars[i].msrp << endl;
	}
}
int main()
{
	vector<car> mycars;

	load_cars(mycars);

	display_cars(mycars);

	return 0;
}
