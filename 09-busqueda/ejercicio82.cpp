#include <iostream>
using namespace std;

int main() {
    int n, buscado;

    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;

    int arreglo[n];

    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> arreglo[i];
    }

    cout << "Numero a buscar: ";
    cin >> buscado;

    int encontrados = 0;
    cout << "Posiciones: ";
    for (int i = 0; i < n; i++) {
        if (arreglo[i] == buscado) {
            cout << i << " ";
            encontrados++;
        }
    }
    cout << endl;

    if (encontrados == 0) {
        cout << "El numero no se encuentra en el arreglo." << endl;
    } else {
        cout << "Aparece " << encontrados << " vez/veces." << endl;
    }

    return 0;
}
