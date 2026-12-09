//2. Read in the grocery item, quantity and cost per item from a file.See grocery.txt below.For each
//item determine the extended price(quantity* cost per item) within a function.
//Pass to the function quantity and price.The function will :
//1. Compute extended price = quantity * price
//2. Return extended price
//For each item(line of data) display item, quantity, cost per item and extended price.
//Also, sum the extended price.
//After all lines of data are processed, compute tax of 7 % (sum of extended price * 0.07).
//Compute total receipt to be sum of extended price + tax.Display sum of extended price, tax and
//total receipt.
//Grocery.txt
//Banana 10 0.50
//Oranges 5 0.10
//Cookies 15 0.30
//Hamburgers 4 1.00
//Buns 4 0.50
//Soda 10 0.99

#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;

// quantity and price are passed in, the extended price is returned
double extendedPrice(int quantity, double price)
{
    double extended;

    extended = quantity * price;

    return extended;
}

int main()
{
    ifstream inFile;
    string item;
    int quantity;
    double price;
    double extended;
    double sumExtended = 0;
    double tax;
    double totalReceipt;

    inFile.open("grocery.txt");

    // make sure the file opened
    if (!inFile)
    {
        cout << "Error: could not open grocery.txt" << endl;
        return 1;
    }

    // set up decimal output for dollar amounts
    cout << fixed << setprecision(2);

    // print column headings
    cout << left << setw(14) << "Item"
        << right << setw(10) << "Quantity"
        << setw(12) << "Cost Each"
        << setw(16) << "Extended Price" << endl;

    // read one line of data at a time until the end of the file
    while (inFile >> item >> quantity >> price)
    {
        // call the function to get the extended price
        extended = extendedPrice(quantity, price);

        // add this item to the running sum
        sumExtended = sumExtended + extended;

        // display the info for this item
        cout << left << setw(14) << item
            << right << setw(10) << quantity
            << setw(12) << price
            << setw(16) << extended << endl;
    }

    // after all lines are processed, figure out tax and total
    tax = sumExtended * 0.07;
    totalReceipt = sumExtended + tax;

    cout << endl;
    cout << "Sum of extended price: $" << sumExtended << endl;
    cout << "Tax (7%):              $" << tax << endl;
    cout << "Total receipt:         $" << totalReceipt << endl;

    inFile.close();
    return 0;
}