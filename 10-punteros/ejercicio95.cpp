#include <iostream>
using namespace std;

int main() {
    int n, suma = 0;

    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;

    int arreglo[n];

    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> *(arreglo + i);
    }

    for (int *p = arreglo; p < arreglo + n; p++) {
        suma += *p;
    }

    cout << "Suma de los elementos: " << suma << endl;

    return 0;
}
