#include <iostream>
#include <cstdlib>
#include <cmath>

using namespace std;

int main()
{
    double diagonal, area;

    cout << "Digite o valor da diagonal do quadrado: ";
    cin >> diagonal;

    area = (diagonal * diagonal) / 2;

    cout << "Area do quadrado: " << area << endl;

    system("pause");
    return 0;
}