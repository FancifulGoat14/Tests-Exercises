//For std::cout and std::cin
#include <iostream>

//Asks to digit3 values and copy it on the screen
int main()
{
    //Shows thetext below on screen
    std::cout << "Enter 3 numbers: ";

    //Create the variable "x".
    int x {};
    std::cin >> x;

    //Criete the variable "y".
    int y {};
    std::cin >> y;

    //Create the variable "z'.
    int z {};
    std::cin >> z;

    //For formating
    std::cout << "\n";

    //Show the chosen values.
    std::cout << "You have entered " << x << ", " << y << " and " << z << ".\n";

    return 0;
}
