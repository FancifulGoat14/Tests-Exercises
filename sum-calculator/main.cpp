//This program will take 2 values and sum it.
#include <iostream>

//Take two numbers entered by user and sum it.
int main()
{
    //Asks for the numbers.
    std::cout << "Enter two integers values separated by a space: \n";

    //Create and assignate the variable "x".
    int x {};
    std::cin >> x;

    //Create ans assignate the variable "y"
    int y {};
    std::cin >> y;

    //For formating pourposes.
    std::cout << "\n";

    //Sum the numbers and shows the result in the screen.
    std::cout << "The result is:\n" << x + y << "\n";

    return 0;
}
