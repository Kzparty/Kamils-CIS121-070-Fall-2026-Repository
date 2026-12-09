//1. Read in auto make, model, MSRP (manufacturer suggested resale price) and sales price from a
//file.See auto.txt below.For each auto (line of data) compute the savings to be MSRP – sales
//price and sales tax in a single function.
//Pass to the function MSRP, sales price by value, sales price and sales tax by reference.The
//function will :
//1. Compute savings = MSRP – Sales Price
//2. Compute sales tax = Sales Price * 0.07
//For each auto (line of data) display make, model, MSRP, sales price, savings and sales tax.Sum
//the savings.
//After all autos(lines of data processed) display sum of savings.
//Auto.txt
//Honda Accord 25000.00 22000.00
//Honda CRV 30000.00 28000.00
//Toyota Corrola 28000.00 25000.00
//Ford Fusion 23000.00 20000.00

#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;

//MSRP and salesPrice are passed by value (the function only reads them)
//savings and salesTax are passed by reference (the function changes them)
void calculate(double msrp, double salesPrice, double& savings, double& salesTax)
{
    savings = msrp - salesPrice;
    salesTax = salesPrice * 0.07;
}

int main()
{
    ifstream inFile;
    string make, model;
    double msrp, salesPrice;
    double savings, salesTax;
    double totalSavings = 0;

    inFile.open("auto.txt");

    //make sure the file opened
    if (!inFile)
    {
        cout << "Error: could not open auto.txt" << endl;
        return 1;
    }

    //set up decimal output for dollar amounts
    cout << fixed << setprecision(2);

    //print column headings
    cout << left << setw(10) << "Make"
        << setw(10) << "Model"
        << right << setw(12) << "MSRP"
        << setw(12) << "Sales Price"
        << setw(12) << "Savings"
        << setw(12) << "Sales Tax" << endl;

    //read one line of data at a time until the end of the file
    while (inFile >> make >> model >> msrp >> salesPrice)
    {
        // call the function to get savings and sales tax
        calculate(msrp, salesPrice, savings, salesTax);

        //add this auto's savings to the running total
        totalSavings = totalSavings + savings;

        //display the info for this auto
        cout << left << setw(10) << make
            << setw(10) << model
            << right << setw(12) << msrp
            << setw(12) << salesPrice
            << setw(12) << savings
            << setw(12) << salesTax << endl;
    }

    // isplay the total after all lines are processed
    cout << endl;
    cout << "Total savings: $" << totalSavings << endl;

    inFile.close();
    return 0;
}