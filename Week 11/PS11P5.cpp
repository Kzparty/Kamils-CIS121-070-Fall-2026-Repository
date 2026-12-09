//5. The input to this program is last name, student code and credits taken. See file student.txt
//below.
//You are to read each line of data into your program(one line at a time of course).Write a
//function to calculate tuition owed and course fees in a single function.You must pass to the
//function student code and credits taken by value and tuition owed and course fees by reference.
//Within the function compute tuition owed and course fees :
//1. Determine cost per credit hour.In district students(student code == ‘I’) pay $250.00 per
//credit hour.Out of district students(student code == ‘O’) pay $500.00 per credit hour.
//2. Calculate tuition owed to be credit hours * cost per credit hour
//3. Compute course fees as 10 % of the total tuition.
//Also, within the program sum the tuition owed for all students.Count the number of students.
//For each student(line of data), display last name, student code, cost per credit hour, credits
//taken, tuition owed and course fees.Additionally, sum the tuition owed.
//After all students are processed(end of loop), calculate the average tuition cost per student
//(sum of tuition owed / number of students).Display sum of tuition owed, number of students
//and average tuition cost per student.
//Student.txt
//Jones I 15.00
//Baker O 20.00
//Davis I 10.00
//Michaels O 12.00
//Baez I 12.00

#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;

// studentCode and credits are passed by value (only read)
// tuition and fees are passed by reference (the function changes them)
void calcTuition(char studentCode, double credits, double& tuition, double& fees)
{
    double costPerCredit;

    // in district pays 250.00, out of district pays 500.00
    if (studentCode == 'I')
    {
        costPerCredit = 250.00;
    }
    else
    {
        costPerCredit = 500.00;
    }

    tuition = credits * costPerCredit;
    fees = tuition * 0.10;
}

int main()
{
    ifstream inFile;
    string lastName;
    char studentCode;
    double creditsTaken;
    double tuitionOwed;
    double courseFees;
    double costPerCredit;
    double sumTuition = 0;
    int count = 0;
    double average;

    inFile.open("student.txt");

    // make sure the file opened
    if (!inFile)
    {
        cout << "Error: could not open student.txt" << endl;
        return 1;
    }

    // set up decimal output for dollar amounts
    cout << fixed << setprecision(2);

    // print column headings
    cout << left << setw(12) << "Last Name"
        << setw(6) << "Code"
        << right << setw(12) << "Cost/Credit"
        << setw(10) << "Credits"
        << setw(12) << "Tuition"
        << setw(12) << "Fees" << endl;

    // read one line of data at a time until the end of the file
    while (inFile >> lastName >> studentCode >> creditsTaken)
    {
        // call the function to get tuition owed and course fees
        calcTuition(studentCode, creditsTaken, tuitionOwed, courseFees);

        // the function figured out the cost per credit hour but did not
        // send it back, so get it from the tuition for display
        costPerCredit = tuitionOwed / creditsTaken;

        // add to the sum and count this student
        sumTuition = sumTuition + tuitionOwed;
        count = count + 1;

        // display the info for this student
        cout << left << setw(12) << lastName
            << setw(6) << studentCode
            << right << setw(12) << costPerCredit
            << setw(10) << creditsTaken
            << setw(12) << tuitionOwed
            << setw(12) << courseFees << endl;
    }

    // after all lines are processed, figure out the average
    // (only divide if at least one student was read)
    if (count > 0)
    {
        average = sumTuition / count;
    }
    else
    {
        average = 0;
    }

    cout << endl;
    cout << "Sum of tuition owed:        $" << sumTuition << endl;
    cout << "Number of students:         " << count << endl;
    cout << "Average tuition per student: $" << average << endl;

    inFile.close();
    return 0;
}