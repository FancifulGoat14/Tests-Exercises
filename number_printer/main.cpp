//Para std::cout e std::cin
#include <iostream>

//Pede para digitar 3 valores e depois colar eles na tela.
int main()
{
    //Mostra o texto no terinal.
    std::cout << "Digite 3 números: ";

    //Cria e atribue valor a "x".
    int x {};
    std::cin >> x;

    //Cria e atribue valor a "y".
    int y {};
    std::cin >> y;

    //Cria e atribue valor a "z".
    int z {};
    std::cin >> z;

    std::cout << "\n";

    //Mostra os valores digitados
    std::cout << "Você digitou " << x << ", " << y << " e " << z << ".\n";

    return 0;
}
