#include <iostream>
using namespace std;

int mcd(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main() {
    int a, b;

    cout << "Ingrese el primer numero: ";
    cin >> a;
    cout << "Ingrese el segundo numero: ";
    cin >> b;

    if (a <= 0 || b <= 0) {
        cout << "Los numeros deben ser positivos." << endl;
        return 0;
    }

    int mcm = a / mcd(a, b) * b;
    cout << "MCM(" << a << ", " << b << ") = " << mcm << endl;

    return 0;
}
