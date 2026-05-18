#include <iostream>
#include <cstdlib>

using namespace std;

int main()
{
    double milhas, quilometros;

    cout << "Digite o valor em milhas maritimas: ";
    cin >> milhas;

    quilometros = (milhas * 1852) / 1000;

    cout << "Valor em quilometros: " << quilometros << endl;

    system("pause");
    return 0;
}