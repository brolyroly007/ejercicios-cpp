#include <iostream>
using namespace std;

int main() {
    int a, b;

    cout << "Ingrese el limite inferior: ";
    cin >> a;
    cout << "Ingrese el limite superior: ";
    cin >> b;

    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }

    cout << "Primos entre " << a << " y " << b << ": ";
    for (int n = a; n <= b; n++) {
        if (n < 2) continue;
        bool esPrimo = true;
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                esPrimo = false;
                break;
            }
        }
        if (esPrimo) {
            cout << n << " ";
        }
    }
    cout << endl;

    return 0;
}
