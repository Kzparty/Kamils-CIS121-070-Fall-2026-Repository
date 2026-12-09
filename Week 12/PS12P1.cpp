//1. You are to create a function that reads in a list of 10 student first names, last names and GPA
//into and array.
//Once completed, call another function to display the arrays.
//Create a third function to display the arrays in reverse order.
//Data file
//JOHN JONES 3.50
//BETTY CROCKER 4.0
//SAM SMITH 3.5
//JOE DOE 2.75
//MIKE MORE 3.0
//JAVIER BAEZ 3.35
//ANTHONY RIZZO 4.0
//DAVID ROSS 3.90
//JOE MADDON 2.80
//THEO EPSTIEN 4.0

#include<iostream>
#include<string>
#include<fstream>
#include<iomanip>
using namespace std;
void load_arrays(string fname[], string lname[], double gpa[], int& c)
{

	ifstream infile;
	string fn;
	string ln;
	double student_gpa;

	infile.open("students.txt");

	c = 0;

	while (!infile.eof())
	{
		infile >> fn >> ln >> student_gpa;

		fname[c] = fn;
		lname[c] = ln;
		gpa[c] = student_gpa;
		c++;
	}

	infile.close();

}
void display_arrays(string fname[], string lname[], double gpa[], int c)
{
	int i;

	//c is the number of occurrences
	//arrays start at 0

	cout << fixed << setprecision(2);

	cout << endl << "Display Order" << endl;

	for (i = 0; i < c; i++)
		cout << fname[i] << "  " << lname[i] << "  " << gpa[i] << endl;

}
void display_reverse(string fname[], string lname[], double gpa[], int c)
{
	int i;

	//start at the last occurrence (c - 1) and go back to 0

	cout << endl << "Reverse Order" << endl;

	for (i = c - 1; i >= 0; i = i - 1)
		cout << fname[i] << "  " << lname[i] << "  " << gpa[i] << endl;

}
int main()
{
	string fname[10];
	string lname[10];
	double gpa[10];
	int c;

	load_arrays(fname, lname, gpa, c);

	display_arrays(fname, lname, gpa, c);

	display_reverse(fname, lname, gpa, c);

	system("pause");

	return 0;


}