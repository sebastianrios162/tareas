#include <iostream>
using namespace std;

int main() {
    float velocidad;

    cout << "Ingrese la velocidad en km/h: ";
    cin >> velocidad;

    if (velocidad < 60) {
        cout << "Estado: OK" << endl;
    } 
    else if (velocidad >= 60 && velocidad <= 65) {
        cout << "Estado: Advertencia" << endl;
    } 
    else if (velocidad >= 66 && velocidad <= 75) {
        cout << "Estado: Multa media" << endl;
    } 
    else {
        cout << "Estado: Multa alta" << endl;
    }

    return 0;
}
