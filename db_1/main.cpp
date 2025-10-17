#include "pair.h"

int main()
{
    Pair number;

    cout << "=== Demonstration of Pair Structure (Power Calculation) ===" << endl;

    number.Read();
    cout << "\nEntered data:" << endl;
    number.Display();

    cout << "\nResult of raising to a power:" << endl;
    cout << number.first << " ^ " << number.second << " = " << number.Power() << endl;

    return 0;
}
