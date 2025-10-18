#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double x, xp, xk, dx, y;

    // Ввід даних
    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;

    cout << fixed;

    // Верхня межа таблиці
    cout << fixed;
    cout << "-------------------------------" << endl;
    cout << "|" << setw(7) << "x" << "       |"
        << setw(7) << "y" << "       |" << endl;
    cout << "-------------------------------" << endl;

    x = xp;
    while (x <= xk) {
        if (x < 4) {
            y = 4 * pow(x, 7) - pow(x, 5) + pow(x, 3) - 2;
        }
        else if (x < 7) {
            y = pow(x, 2) + 1 + atan((fabs(x) + 1) / 2) + 8.3 * x;
        }
        else {
            y = log(fabs(2 * x + exp(4 * x + 1)));
        }

        // Вивід значень з вирівнюванням
        cout << "|" << setw(10) << setprecision(3) << x
            << "    |" << setw(10) << setprecision(3) << y
            << "    |" << endl;

        x += dx;
    }

    // Нижня межа таблиці — трохи зміщена вправо
    cout << "-------------------------------" << endl;

    return 0;
}