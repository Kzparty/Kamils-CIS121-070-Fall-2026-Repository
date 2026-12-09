//3. Make an array of 10 employees(first name, last name, salary).Read the data file below and load
//it into the arrays.Use a function to display the arrays.Repeatedly ask the use for a last name.
//Use a function to perform a sequential search on the array last name.If the last name is found
//display first name, last name and salary.If the last name is not found.Display last name and
//message “not found”.
//Empldata.txt
//John Jones 55000.00
//Frank Smith 75000.00
//Mark Smith 45000.00
//Dave Roberts 80000.00
//Sally Davis 90000.00
//Tom Hanks 100000.00
//Betty Crocker 98000.00
//Sue Klein 78000.00
//Joe Maddon 65000.00
//Kris Bryant 70000.00

#include<iostream>
#include<string>
#include<fstream>
#include<iomanip>
using namespace std;
void load_arrays(string fname[], string lname[], double salary[], int& c)
{

	ifstream infile;
	string fn;
	string ln;
	double sal;

	infile.open("empldata.txt");

	c = 0;

	while (!infile.eof())
	{
		infile >> fn >> ln >> sal;

		fname[c] = fn;
		lname[c] = ln;
		salary[c] = sal;
		c++;
	}

	infile.close();

}
void display_arrays(string fname[], string lname[], double salary[], int c)
{
	int i;

	//c is the number of occurrences
	//arrays start at 0

	cout << fixed << setprecision(2);

	for (i = 0; i < c; i++)
		cout << fname[i] << "  " << lname[i] << "  " << salary[i] << endl;

}
void seq_search(string search_lname, string fname[], string lname[], double salary[], int c)
{
	int i;
	int found;

	found = 0;

	for (i = 0; i < c; i++)
	{
		if (lname[i] == search_lname)
		{
			cout << fname[i] << "  " << lname[i] << "  " << salary[i] << endl;
			found = 1;
		}
	}

	if (found == 0)
		cout << search_lname << " not found" << endl;

}
int main()
{
	string fname[10];
	string lname[10];
	double salary[10];
	int c;
	string search_lname;

	load_arrays(fname, lname, salary, c);

	display_arrays(fname, lname, salary, c);

	//ctl + z stops the loop
	cout << endl << "Enter last name, ctl+z to stop: ";
	cin >> search_lname;

	while (!cin.eof())
	{
		seq_search(search_lname, fname, lname, salary, c);

		cout << "Enter last name, ctl+z to stop: ";
		cin >> search_lname;
	}

	cout << endl << "Goodbye. Have a nice day." << endl;

	system("pause");

	return 0;
}