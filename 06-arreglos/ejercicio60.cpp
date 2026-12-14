#include <iostream>
using namespace std;

bool existe(int arreglo[], int tam, int valor) {
    for (int i = 0; i < tam; i++) {
        if (arreglo[i] == valor) return true;
    }
    return false;
}

int main() {
    int n, m;

    cout << "Cantidad de elementos del primer arreglo: ";
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++) {
        cout << "A[" << i << "]: ";
        cin >> a[i];
    }

    cout << "Cantidad de elementos del segundo arreglo: ";
    cin >> m;
    int b[m];
    for (int i = 0; i < m; i++) {
        cout << "B[" << i << "]: ";
        cin >> b[i];
    }

    int c[n + m];
    int tam = 0;

    for (int i = 0; i < n; i++) {
        if (!existe(c, tam, a[i])) {
            c[tam++] = a[i];
        }
    }
    for (int i = 0; i < m; i++) {
        if (!existe(c, tam, b[i])) {
            c[tam++] = b[i];
        }
    }

    cout << "\nUnion de arreglos: ";
    for (int i = 0; i < tam; i++) {
        cout << c[i] << " ";
    }
    cout << endl;

    return 0;
}
