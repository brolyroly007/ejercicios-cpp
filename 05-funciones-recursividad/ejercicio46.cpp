#include <iostream>
using namespace std;

int sumaNaturales(int n) {
    if (n <= 0) {
        return 0;
    }
    return n + sumaNaturales(n - 1);
}

int main() {
    int limite;

    cout << "Ingrese el valor de N: ";
    cin >> limite;

    cout << "La suma de los primeros " << limite << " numeros naturales es: " << sumaNaturales(limite) << endl;

    return 0;
}
