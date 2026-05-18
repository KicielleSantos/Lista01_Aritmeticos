#include <iostream>
#include <cstdlib>

using namespace std;

int main()
{
    double celsius, fahrenheit;

    cout << "Digite a temperatura em Celsius: ";
    cin >> celsius;

    fahrenheit = (9 * celsius + 160) / 5;

    cout << "Temperatura em Fahrenheit: " << fahrenheit << endl;

    system("pause");
    return 0;
}