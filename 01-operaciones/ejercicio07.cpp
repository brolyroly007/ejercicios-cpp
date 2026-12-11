#include <iostream>
using namespace std;

int main() {
    int a, b, aux;
    cin >> a >> b;
    aux = a;
    a = b;
    b = aux;
    cout << "a = " << a << ", b = " << b;
    return 0;
}
