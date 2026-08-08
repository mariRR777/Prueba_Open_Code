#include <iostream>
using namespace std;

int main() {
    int anio;
    cout << "Ingresa un anio: ";
    cin >> anio;

    if ((anio % 4 == 0 && anio % 100 != 0) || (anio % 400 == 0))
        cout << anio << " es bisiesto.\n";
    else
        cout << anio << " no es bisiesto.\n";

    return 0;
}
