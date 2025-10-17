#include "pair.h"

// Init(): initializes fields and checks for valid values
bool Pair::Init(double a, double b)
{
    // Example of validation: 0 cannot be raised to a negative or zero power
    if (a == 0 && b <= 0)
    {
        cout << "Error: 0 cannot be raised to zero or a negative power!" << endl;
        return false;
    }

    first = a;
    second = b;
    return true;
}

// Read(): reads values from keyboard and validates them
void Pair::Read()
{
    double a, b;
    do
    {
        cout << "Enter base (first): ";
        cin >> a;
        cout << "Enter exponent (second): ";
        cin >> b;
    } while (!Init(a, b)); // repeat until input is valid
}

// Display(): outputs values of the fields
void Pair::Display() const
{
    cout << "Base: " << first << ", Exponent: " << second << endl;
}

// Power(): calculates first raised to the power of second
double Pair::Power() const
{
    return pow(first, second);
}
