/*This program takes two numbers,
add them ans sub tract them.*/
#include <iostream>

int main()
{
    //Asks for one integer
    std::cout << "Enter an integer: ";

    //Assign the inegers to variables.
    int num1 {};
    std::cin >> num1;

    //Asks foe another integer.
    std::cout << "Enter another integer: ";

    int num2 {};
    std::cin >> num2;

    //For formating pupouses.
    std::cout << '\n';

    /*Operates the integers
    and prints on screen.*/
    std::cout << num1 << " + " << num2
    << " is " << num1 + num2 << '\n';

    std::cout << num1 << " - " << num2
    << " is " << num1 - num2 << '\n';

    return 0;
}
