/*
    Lab Work ¹1
    Topic: Structures in C++
    Variant: Power Calculation
    Task:
        Field first — double, the base number
        Field second — double, the exponent
        Implement method power() — calculates first raised to the power of second.
        The method must work correctly for all valid values of first and second.

    Field descriptions:
    first  — base number (double)
    second — exponent (double)
*/

#pragma once
#include <iostream>
#include <cmath>    // for pow()
using namespace std;

// Declaration of the structure Pair
struct Pair
{
    double first;   // base
    double second;  // exponent

    // Initializes the fields and validates input
    bool Init(double a, double b);

    // Reads values from the keyboard
    void Read();

    // Displays the fields on the screen
    void Display() const;

    // Calculates first raised to the power of second
    double Power() const;
};
