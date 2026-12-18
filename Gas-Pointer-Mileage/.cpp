#include <iostream>
using namespace std;

void calculateMiles(double* gallons, double* miles, double* milespergallon)
{
	*milespergallon = *miles / *gallons;
}

void displayResult(double* milespergallon)
{
	cout << "The vehicle gets " << *milespergallon << " miles per gallon." << endl;
}

int main()
{
	double gallons, miles, milespergallon;

	cout << "Enter number of gallons the car can hold: ";
	cin >> gallons;

	cout << "Enter the number of miles the car can drive in a full tank: ";
	cin >> miles;

	calculateMiles(&gallons, &miles, &milespergallon);

	displayResult(&milespergallon);

	return 0;
}