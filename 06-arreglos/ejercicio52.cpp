#include <iostream>
using namespace std;

int main() {
    int n, suma = 0;

    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;

    int arreglo[n];

    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> arreglo[i];
        suma += arreglo[i];
    }

    cout << "La suma total de los elementos es: " << suma << endl;

    return 0;
}
