#include <iostream>
//This program will sum two integer
//that the user entered using three functions.

//Get the integer.
int readNumber ()
{
    std::cout << "Enter an integer to add: ";
    int num {};
    std::cin >> num;

    std::cout << '\n';

    return num;
}

//shows the result in the screen.
void writeAnswer (int ans)
{
    std::cout << "The answer is: " << ans << '\n';
}

//Sum the integers.
int main ()
{
    int x {readNumber()};
    int y {readNumber()};

    writeAnswer( x + y );

    return 0;
}
