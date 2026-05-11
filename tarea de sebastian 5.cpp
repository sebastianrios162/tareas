#include <iostream>
#include <cctype> // Para toupper
using namespace std;

int main() {
    char tipo;
    int dias;
    float km, monto = 0;

    cout << "Tipo de auto (C: Compacto, M: Mediano, G: Grande): ";
    cin >> tipo;
    tipo = toupper(tipo); // Convertir a mayúscula para evitar errores

    cout << "Dias de alquiler: ";
    cin >> dias;
    cout << "Kilometros recorridos: ";
    cin >> km;

    if (tipo == 'C') {
        monto = (15 * dias) + (20 * km);
    } 
    else if (tipo == 'M') {
        monto = (20 * dias) + (30 * km);
    } 
    else if (tipo == 'G') {
        monto = (30 * dias) + (40 * km);
    } 
    else {
        cout << "Tipo de vehículo no reconocido." << endl;
        return 1; // Salir con error
    }

    cout << "El monto total a pagar es: $" << monto << endl;

    return 0;
}
