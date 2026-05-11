#include <iostream>
using namespace std;

int main() {
    int numero;

    cout << "Ingrese un número entero: ";
    cin >> numero;

    // Un número es par si el resto de dividirlo por 2 es cero
    if (numero % 2 == 0) {
        cout << "El número " << numero << " es PAR." << endl;
    } else {
        cout << "El número " << numero << " es IMPAR." << endl;
    }

    return 0;
}
