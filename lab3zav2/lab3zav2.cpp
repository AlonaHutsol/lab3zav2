#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double y, x;
    cout << "Введіть значення x: ";
    cin >> x;

    if (x <= 0) {
        cout << "Помилка: ln(x) визначене лише для x > 0." << endl;
        return 1;
    }

    y = (3 * x + sin(x)) / (pow(cos(x), 2) + pow(x, 2)) + pow(0.3, x) / log(x);

    cout << "y = " << y << endl;

    return 0;
}
