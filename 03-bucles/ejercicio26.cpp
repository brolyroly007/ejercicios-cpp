#include <iostream>
using namespace std;

int main() {
    int n, cont = 0;
    cin >> n;
    if (n < 0) n = -n;
    if (n == 0) cont = 1;
    while (n > 0) {
        cont++;
        n /= 10;
    }
    cout << "Digitos: " << cont;
    return 0;
}
