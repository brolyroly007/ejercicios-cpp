#include <iostream>
using namespace std;

int main() {
    float nota;
    cin >> nota;
    if (nota < 0 || nota > 20) cout << "Nota invalida";
    else if (nota <= 10) cout << "Desaprobado";
    else if (nota <= 13) cout << "Regular";
    else if (nota <= 16) cout << "Bueno";
    else cout << "Excelente";
    return 0;
}
