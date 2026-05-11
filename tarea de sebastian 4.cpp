#include <iostream>
using namespace std;

int main() {
    double a, b;
    char op;

    cout << "Ingrese primer número: ";
    cin >> a;
    cout << "Ingrese operador (+, -, *, /): ";
    cin >> op;
    cout << "Ingrese segundo número: ";
    cin >> b;

    if (op == '+') {
        cout << "Resultado: " << a + b << endl;
    } 
    else if (op == '-') {
        cout << "Resultado: " << a - b << endl;
    } 
    else if (op == '*') {
        cout << "Resultado: " << a * b << endl;
    } 
    else if (op == '/') {
        if (b != 0) {
            cout << "Resultado: " << a / b << endl;
        } else {
            cout << "Error: División por cero no permitida." << endl;
        }
    } 
    else {
        cout << "Error: Operador no válido." << endl;
    }

    return 0;
}
