//2. Create a structure consisting of student first name, last name and gpa.Create a vector of
//structures.Load the vector from a file of 10 rows.Use a function to display the vector.Read the
//data from a file.Use the student file you already created for ps12p1

#include<iostream>
#include<iomanip>
#include<fstream>
#include<string>
#include<vector>
using namespace std;
struct student {
	string firstname;
	string lastname;
	double gpa;
};
//loads the vector of structures from the data file
void load_students(vector<student>& students)
{
	ifstream infile;
	student tmpstudent;

	infile.open("students.txt");

	if (!infile)
	{
		cout << "Error opening file students.txt" << endl;
		return;
	}

	while (infile >> tmpstudent.firstname >> tmpstudent.lastname >> tmpstudent.gpa)
		students.push_back(tmpstudent);

	infile.close();
}
//displays the vector of structures
void display_students(vector<student>& students)
{
	int i;

	cout << setprecision(2) << fixed;

	cout << left << setw(15) << "First Name" << setw(15) << "Last Name" << right << setw(6) << "GPA" << endl;

	for (i = 0; i < int(students.size()); i++)
	{
		cout << left << setw(15) << students[i].firstname;
		cout << setw(15) << students[i].lastname;
		cout << right << setw(6) << students[i].gpa << endl;
	}
}
int main()
{
	vector<student> students;

	load_students(students);

	display_students(students);

	return 0;
}