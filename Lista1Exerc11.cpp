#include <iostream>
#include <cstdlib>
#include <cmath>

using namespace std;

int main()
{
    int x, y;
    double resultado;

    cout << "Digite o valor de X: ";
    cin >> x;

    cout << "Digite o valor de Y: ";
    cin >> y;

    resultado = pow(x, y);

    cout << "Resultado de X elevado a Y: " << resultado << endl;

    system("pause");
    return 0;
}