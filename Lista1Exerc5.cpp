#include <iostream>
#include <cstdlib>

using namespace std;

int main()
{
    int v1, v2, v3, v4;
    double media;

    cout << "Digite o primeiro valor: ";
    cin >> v1;

    cout << "Digite o segundo valor: ";
    cin >> v2;

    cout << "Digite o terceiro valor: ";
    cin >> v3;

    cout << "Digite o quarto valor: ";
    cin >> v4;

    media = (v1 + v2 + v3 + v4) / 4.0;

    cout << "Media aritmetica: " << media << endl;

    system("pause");
    return 0;
}