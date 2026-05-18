#include <iostream>
#include <cstdlib>

using namespace std;

int main()
{
    double cotacao, dolares, reais;

    cout << "Digite a cotacao do dolar: ";
    cin >> cotacao;

    cout << "Digite a quantidade de dolares: ";
    cin >> dolares;

    reais = cotacao * dolares;

    cout << "Valor em reais: R$ " << reais << endl;

    system("pause");
    return 0;
}