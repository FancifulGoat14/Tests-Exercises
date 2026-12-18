#include <iostream>

int getAnInteger();

//Sum the respective integers.
int main ()
{
    int x {getAnInteger()};
    int y {getAnInteger()};

    std::cout << '\n' << x << " + "
    << y << " = " << x + y;

    return 0;
}
