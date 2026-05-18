#include <iostream>
#include <cstdlib>
#include <cmath>

using namespace std;

int main()
{
    double diametro, raio, area;

    cout << "Digite o diametro do circulo: ";
    cin >> diametro;

    raio = diametro / 2;

    area = 3.14159 * pow(raio, 2);

    cout << "Area do circulo: " << area << endl;

    system("pause");
    return 0;
}