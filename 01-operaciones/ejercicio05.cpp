#include <iostream>
using namespace std;

int main() {
    float c;
    cin >> c;
    cout << "Fahrenheit: " << c * 9 / 5 + 32 << endl;
    cout << "Kelvin: " << c + 273.15;
    return 0;
}
