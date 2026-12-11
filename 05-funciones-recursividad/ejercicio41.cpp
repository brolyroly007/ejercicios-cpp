#include <iostream>
using namespace std;

int sumar(int num1, int num2) {
    return num1 + num2;
}

int main() {
    int a, b;

    cout << "Ingrese el primer numero: ";
    cin >> a;
    cout << "Ingrese el segundo numero: ";
    cin >> b;

    cout << "La suma es: " << sumar(a, b) << endl;

    return 0;
}
