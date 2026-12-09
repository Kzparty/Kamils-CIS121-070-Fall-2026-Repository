//3. Read gallons of gas used and miles travelled from a file. See trips.txt below. For each trip
//compute miles per gallon within a function.
//Pass to the function gallons and miles.Within the function :
//1. Compute mpg = miles / gallons.
//2. Return mpg.
//For each trip(line of data) display gallons, miles and mpg.
//Sum miles travelled and gallons of gas used.
//After all data is processed(end of file) display sum of gallons and sum of miles travelled.
//Trips.txt
//20 500
//10 600
//5 50
//10 350

#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

// gallons and miles are passed in, the mpg is returned
double calcMpg(double gallons, double miles)
{
    double mpg;

    mpg = miles / gallons;

    return mpg;
}

int main()
{
    ifstream inFile;
    double gallons, miles;
    double mpg;
    double sumGallons = 0;
    double sumMiles = 0;

    inFile.open("trips.txt");

    // make sure the file opened
    if (!inFile)
    {
        cout << "Error: could not open trips.txt" << endl;
        return 1;
    }

    // set up decimal output
    cout << fixed << setprecision(2);

    // print column headings
    cout << right << setw(10) << "Gallons"
        << setw(10) << "Miles"
        << setw(10) << "MPG" << endl;

    // read one line of data at a time until the end of the file
    while (inFile >> gallons >> miles)
    {
        // call the function to get the miles per gallon
        mpg = calcMpg(gallons, miles);

        // add to the running sums
        sumGallons = sumGallons + gallons;
        sumMiles = sumMiles + miles;

        // display the info for this trip
        cout << setw(10) << gallons
            << setw(10) << miles
            << setw(10) << mpg << endl;
    }

    // display the totals after all lines are processed
    cout << endl;
    cout << "Sum of gallons: " << sumGallons << endl;
    cout << "Sum of miles:   " << sumMiles << endl;

    inFile.close();
    return 0;
}