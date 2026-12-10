//New version of sum_calculator.
#include <iostream>

//Get an integer from user to be used.
int getValueFromUser ()
{
    std::cout << "Enter an integer: ";
    int num {};
    std::cin >> num;

    return num;
}

//For formating purpouses.
void newLine ()
{
    std::cout << '\n';
}

//Execute the sum of two integers entered.
int main ()
{
    int x {getValueFromUser()};

    newLine ();

    int y {getValueFromUser()};

    newLine ();

    std::cout << x << " + " << y
    << " = " << x + y << ".\n";

    return 0;
}
