#include <iostream>
using namespace std;

int main() {
    int A, B;

    cout << "Ingrese el primer número (A): ";
    cin >> A;
    cout << "Ingrese el segundo número (B): ";
    cin >> B;

    if (A > B) {
        cout << "El mayor es A: " << A << endl;
    } 
    else if (B > A) {
        cout << "El mayor es B: " << B << endl;
    } 
    else {
        cout << "Ambos números son iguales." << endl;
    }

    return 0;
}in
