#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;
    if (b == 0) { cout << "No se puede dividir entre 0"; return 0; }
    cout << "Cociente: " << a / b << endl;
    cout << "Residuo: " << a % b;
    return 0;
}
