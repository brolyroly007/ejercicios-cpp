#include <iostream>
using namespace std;

int sumaDivisores(int n) {
    int suma = 0;
    for (int i = 1; i <= n / 2; i++) {
        if (n % i == 0) {
            suma += i;
        }
    }
    return suma;
}

int main() {
    int a, b;

    cout << "Ingrese el primer numero: ";
    cin >> a;
    cout << "Ingrese el segundo numero: ";
    cin >> b;

    if (a > 0 && b > 0 && a != b && sumaDivisores(a) == b && sumaDivisores(b) == a) {
        cout << a << " y " << b << " son numeros amigos." << endl;
    } else {
        cout << a << " y " << b << " no son numeros amigos." << endl;
    }

    return 0;
}
