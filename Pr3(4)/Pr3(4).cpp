#include <iostream>
#include <cmath>
#include <windows.h> // Для кодування

using namespace std;

int main() {
    SetConsoleCP(1251); // Встановлюємо кодування для вводу
    SetConsoleOutputCP(1251); // Встановлюємо кодування для виводу

    double x, y;
    cout << "Введіть значення x: ";
    cin >> x;

    if (x < 0) {
        y = tan(fabs(x)); // |x|
    }
    else if (x < 5) {
        y = pow(x, 3); // x у кубі
    }
    else {
        y = log(x) / log(5); // логарифм за основою 5
    }

    cout << "Значення функції y = " << y << endl;

    return 0;
}