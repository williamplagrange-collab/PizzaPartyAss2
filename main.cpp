// i coded this myself with no assistance ai to help me //

#include <iostream>
#include <string>
#include <cmath>
#include <iomanip>

using namespace std;

// Prototypes
void printBanner();
int calcSlicesNeeded(int guests, int slicesPerGuest);
int calcPizzasNeeded(int slicesNeeded);
double calcSubtotal(int pizzas, double pricePerPizza);
double calcGst(double subtotal);
double calcCostPerGuest(double total, int guests);
void printMoneyLine(string label, double amount);

int main()
{
    string partyName;
    int guests;
    int slicesPerGuest;
    double pricePerPizza;

    cout << "Party name: ";
    getline(cin, partyName);
    cout << "Number of Guests: ";
    cin >> guests;
    cout << "Slices per Guests:  ";
    cin >> slicesPerGuest;
    cout << "Price Per Pizza:  $";
    cin >> pricePerPizza;

    int slicesNeeded = calcSlicesNeeded(guests, slicesPerGuest);
    int pizzas = calcPizzasNeeded(slicesNeeded);
    double subtotal = calcSubtotal(pizzas, pricePerPizza);
    double gst = calcGst(subtotal);
    double total = subtotal + gst;
    double costPerGuest = calcCostPerGuest(total, guests);

    cout << fixed << setprecision(2);

    printBanner();
    cout << "Party Name :  " << partyName << endl;
    cout << "Guests :  " << guests << endl;
    cout << "Slices per Guests:  " << slicesPerGuest << endl;
    cout << "Pizzas Needed:  " << pizzas << endl;
    cout << "Price Per Pizza:  $" << pricePerPizza << endl;
    cout << "--------------------------------------" << endl;
    printMoneyLine("Subtotal", subtotal);
    printMoneyLine("GST", gst);
    printMoneyLine("Total Cost", total);
    printMoneyLine("Cost Per Guest", costPerGuest);
    cout << "=====================================" << endl;

    return 0;
}

// Purpose: Prints the three line banner at the top of the receipt
//  Inputs:  none
//  Returns: nothing
void printBanner()
{
    cout << "======== PARTY PIZZA RECEIPT ========" << endl;
}


//  Purpose: Calculates the total number of slices the guests will eat
//  Inputs:  guests, slicesPerGuest
//  Returns: the total slices needed
int calcSlicesNeeded(int guests, int slicesPerGuest)
{
    return guests * slicesPerGuest;
}


//  Purpose: Calculates the whole pizzas to order, rounded up
// Inputs:  slicesNeeded
//  Returns: the number of pizzas to order
int calcPizzasNeeded(int slicesNeeded)
{
    const int SLICES_PER_PIZZA = 8;
    return (slicesNeeded + SLICES_PER_PIZZA - 1) / SLICES_PER_PIZZA;
}


//  Purpose: Calculates the cost of the pizzas before tax
// Inputs:  pizzas, pricePerPizza
//  Returns: the subtotal
double calcSubtotal(int pizzas, double pricePerPizza)
{
    return pizzas * pricePerPizza;
}


//  Purpose: Calculates the GST on a subtotal
//  Inputs:  subtotal
//  Returns: the GST amount
double calcGst(double subtotal)
{
    const double GST_RATE = 0.05;
    return subtotal * GST_RATE;
}


//  Purpose: Calculates each guest's share of the total
//  Inputs:  total, guest
//  Returns: the cost per guest
double calcCostPerGuest(double total, int guests)
{
    return total / guests;
}


// Purpose: Prints one money line of the receipt
// Inputs:  label, amount
// Returns: nothing
void printMoneyLine(string label, double amount)
{
    cout << label << ":  $" << amount << endl;
}
