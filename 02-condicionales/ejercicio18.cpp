#include <iostream>
using namespace std;

int main() {
    float importe, descuento;
    cin >> importe;
    if (importe >= 500) descuento = 0.15;
    else if (importe >= 200) descuento = 0.10;
    else if (importe >= 100) descuento = 0.05;
    else descuento = 0;
    cout << "Descuento: " << importe * descuento << endl;
    cout << "Total a pagar: " << importe - importe * descuento;
    return 0;
}
