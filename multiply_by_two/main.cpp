/*This program asks a number and multiply by two
and shows it in the screen.*/
#include <iostream>

//Asks a number and do the process.
int main()
{
    //Asks to the number.
    std::cout << "Enter an integer: ";

    //Defines num as an integer variable.
    int num{};

    //Assign the value entered to num.
    std::cin >> num;

    //For fotmating.
    std::cout << '\n';

    //Prints the double of the number.
    std::cout << "Double that number is: "
    << num * 2 << '\n' << "Triple is: "
    << num * 3 << '\n';

    return 0;

}
