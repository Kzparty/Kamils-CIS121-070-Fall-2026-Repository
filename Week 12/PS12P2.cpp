//2. Read the data file below into arrays using a function.Use another function to display the arrays.
//Add a loop to the program that asks for a city and then displays the city and population for the
//value entered.If city not found, display a not found message.See below.Use a sequential
//search for the city.
//Example:
//Enter city name, ctl + z to stop : Chicago
//Chicago has a population of 4000000
//Enter city name, ctl_z to stop : Denver
//Denver has a population of 2500000
//Enter city name, ctl_z to stop : Rockford
//Rockford not found
//Enter city name, ctl_z to stop : ctl + z
//Goodbye.Have a nice day.
//Data File
//Chicago 4000000
//Denver 2500000
//Milwaukee 3000000
//Detroit 2200000
//Oklahoma 1250000
//Dallas 2100000
//Houston 1750000
//Indianapolis 1400000

#include<iostream>
#include<string>
#include<fstream>
using namespace std;
void load_arrays(string city[], int pop[], int& c)
{

	ifstream infile;
	string ct;
	int population;

	infile.open("cities.txt");

	c = 0;

	while (!infile.eof())
	{
		infile >> ct >> population;

		city[c] = ct;
		pop[c] = population;
		c++;
	}

	infile.close();

}
void display_arrays(string city[], int pop[], int c)
{
	int i;

	//c is the number of occurrences
	//arrays start at 0

	for (i = 0; i < c; i++)
		cout << city[i] << "  " << pop[i] << endl;

}
void seq_search(string search_city, string city[], int pop[], int c)
{
	int i;
	int found;

	found = 0;

	for (i = 0; i < c; i++)
	{
		if (city[i] == search_city)
		{
			cout << city[i] << " has a population of " << pop[i] << endl;
			found = 1;
		}
	}

	if (found == 0)
		cout << search_city << " not found" << endl;

}
int main()
{
	string city[10];
	int pop[10];
	int c;
	string search_city;

	load_arrays(city, pop, c);

	display_arrays(city, pop, c);

	//ctl + z stops the loop
	cout << endl << "Enter city name, ctl+z to stop: ";
	cin >> search_city;

	while (!cin.eof())
	{
		seq_search(search_city, city, pop, c);

		cout << "Enter city name, ctl+z to stop: ";
		cin >> search_city;
	}

	cout << endl << "Goodbye. Have a nice day." << endl;

	system("pause");

	return 0;
}