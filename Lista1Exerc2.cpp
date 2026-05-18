#include <iostream>
#include <cstdlib>

using namespace std;

int main()
{
    int aresta, area;

    cout << "Digite o valor da aresta do quadrado: ";
    cin >> aresta;

    area = aresta * aresta;

    cout << "Area do quadrado: " << area << endl;

    system("pause");
    return 0;
}