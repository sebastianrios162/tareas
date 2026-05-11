#include <iostream>
using namespace std;

int main() {
    int nota;

    cout << "Ingrese la nota (0-20): ";
    cin >> nota;

    if (nota >= 18 && nota <= 20) {
        cout << "Calificación: A" << endl;
    } 
    else if (nota >= 14) { // Si llega aquí, ya sabemos que es menor a 18
        cout << "Calificación: B" << endl;
    } 
    else if (nota >= 12) {
        cout << "Calificación: C" << endl;
    } 
    else {
        cout << "Calificación: D" << endl;
    }

    return 0;
}
