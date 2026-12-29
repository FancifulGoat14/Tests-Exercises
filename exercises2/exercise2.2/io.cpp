#include <iostream>

int readNumber ()
{
    std::cout << "Enter a integer to add: ";
    int num {};
    std::cin >> num;
    std::cout << '\n';
    return num;
}

void writeAnswer( int ans )
{
    std::cout << "The answer is: " << ans << '\n';
}
