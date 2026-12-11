#include <iostream>
using namespace std;

int mcdRecursivo(int a, int b) {
    if (b == 0) {
        return a;
    }
    return mcdRecursivo(b, a % b);
}

int main() {
    int num1, num2;

    cout << "Ingrese el primer numero: ";
    cin >> num1;
    cout << "Ingrese el segundo numero: ";
    cin >> num2;

    cout << "El MCD es: " << mcdRecursivo(num1, num2) << endl;

    return 0;
}
