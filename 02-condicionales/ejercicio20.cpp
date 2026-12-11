#include <iostream>
using namespace std;

int main() {
    float saldo = 1000, monto;
    cout << "Saldo disponible: " << saldo << endl;
    cout << "Monto a retirar: ";
    cin >> monto;
    if (monto <= 0) cout << "Monto invalido";
    else if (monto > saldo) cout << "Saldo insuficiente";
    else {
        saldo -= monto;
        cout << "Retiro exitoso. Nuevo saldo: " << saldo;
    }
    return 0;
}
