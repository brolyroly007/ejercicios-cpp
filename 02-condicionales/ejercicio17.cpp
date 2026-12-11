#include <iostream>
using namespace std;

int main() {
    float a, b;
    char op;
    cin >> a >> op >> b;
    switch (op) {
        case '+': cout << a + b; break;
        case '-': cout << a - b; break;
        case '*': cout << a * b; break;
        case '/':
            if (b != 0) cout << a / b;
            else cout << "No se puede dividir entre 0";
            break;
        default: cout << "Operacion invalida";
    }
    return 0;
}
