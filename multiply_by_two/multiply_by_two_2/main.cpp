/*This code takes an integer entered by user,
double it and print it*/
#include <iostream>

//Doubles the number entered.
int doubleNumber (int x)
{
    return x * 2;
}

//Get the number from the user.
int getNumberFromUser ()
{
    std::cout << "Enter an integer: ";
    int num {};
    std::cin >> num;

    return num;
}

//Calls other functions and prints on screen.
int main ()
{
    int ent {getNumberFromUser()};
    std::cout << "\nDouble is: " << doubleNumber(ent) << ".\n";
}
