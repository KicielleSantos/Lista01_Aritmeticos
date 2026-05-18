#include <iostream>
#include <cstdlib>
#include <cmath>

using namespace std;

int main()
{
    int v1, v2;
    double media;

    cout << "Digite o primeiro valor: ";
    cin >> v1;

    cout << "Digite o segundo valor: ";
    cin >> v2;

    media = sqrt(v1 * v2);

    cout << "Media geometrica: " << media << endl;

    system("pause");
    return 0;
}