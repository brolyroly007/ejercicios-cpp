#include <iostream>
using namespace std;

int fibonacci(int n) {
    if (n <= 0) return 0;
    if (n == 1) return 1;

    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int posicion;

    cout << "Ingrese la posicion N de Fibonacci: ";
    cin >> posicion;

    cout << "El termino en la posicion " << posicion << " es: " << fibonacci(posicion) << endl;

    return 0;
}
