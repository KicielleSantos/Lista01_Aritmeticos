#include <iostream>
#include <cstdlib>

using namespace std;

int main()
{
    int base, altura;
    double area;

    cout << "Digite a base do triangulo: ";
    cin >> base;

    cout << "Digite a altura do triangulo: ";
    cin >> altura;

    area = (base * altura) / 2.0;

    cout << "Area do triangulo: " << area << endl;

    system("pause");
    return 0;
}