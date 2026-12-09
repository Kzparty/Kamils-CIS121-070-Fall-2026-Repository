//4. Read in last name and annual salary from a file. See empl.txt below. For each employee (line of
//data) compute their bi - weekly pay within a function.
//Pass to the function the annual salary.The function will :
//1. Compute bi - weekly salary = annual salary / 26
//2. Return bi - weekly salary
//For each line display last name, annual salary and bi - weekly salary.Sum the annual salaries.Count the
//number of employees(each line of data).
//After all employees processed compute average annual salary(total annual salary / count of
//	employees).Display sum of annual salary, count of employees and average annual salary.
//	Empl.txt
//	Jones 50000.00
//	Adams 65000.00
//	Baker 45000.00
//	Smith 75000.00

#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;

// the annual salary is passed in, the bi-weekly salary is returned
double biWeekly(double annualSalary)
{
    double biWeeklySalary;

    biWeeklySalary = annualSalary / 26;

    return biWeeklySalary;
}

int main()
{
    ifstream inFile;
    string lastName;
    double annualSalary;
    double biWeeklySalary;
    double sumSalary = 0;
    int count = 0;
    double average;

    inFile.open("empl.txt");

    // make sure the file opened
    if (!inFile)
    {
        cout << "Error: could not open empl.txt" << endl;
        return 1;
    }

    // set up decimal output for dollar amounts
    cout << fixed << setprecision(2);

    // print column headings
    cout << left << setw(12) << "Last Name"
        << right << setw(15) << "Annual Salary"
        << setw(18) << "Bi-Weekly Salary" << endl;

    // read one line of data at a time until the end of the file
    while (inFile >> lastName >> annualSalary)
    {
        // call the function to get the bi-weekly salary
        biWeeklySalary = biWeekly(annualSalary);

        // add to the sum and count this employee
        sumSalary = sumSalary + annualSalary;
        count = count + 1;

        // display the info for this employee
        cout << left << setw(12) << lastName
            << right << setw(15) << annualSalary
            << setw(18) << biWeeklySalary << endl;
    }

    // after all lines are processed, figure out the average
    // (only divide if at least one employee was read)
    if (count > 0)
    {
        average = sumSalary / count;
    }
    else
    {
        average = 0;
    }

    cout << endl;
    cout << "Sum of annual salary:    $" << sumSalary << endl;
    cout << "Number of employees:     " << count << endl;
    cout << "Average annual salary:   $" << average << endl;

    inFile.close();
    return 0;
}