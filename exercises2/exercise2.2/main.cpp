//Forward declaration for readNumber.
int readNumber ();

//Forward declaration for writeAnswer.
int writeAnswer ( int ans );

int main ()
{
    int x {readNumber ()};
    int y {readNumber ()};

    writeAnswer ( x + y );

    return 0;
}
