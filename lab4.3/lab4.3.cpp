// Lab_04_3.cpp
// Ксенжиик Сергій
// Лабораторна робота № 4.3
// Табуляція функції, заданої формулою: функція з параметрами

// Варіант 11

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    double x, xp, xk, dx;  // змінна, початок, кінець, крок
    double a, b, c;        // параметри
    double F;              // результат

    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    cout << "c = "; cin >> c;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;

    cout << fixed;
    cout << "-------------------------------------------" << endl;
    cout << "|" << setw(8) << "x"
        << " |" << setw(15) << "y" << " |" << endl;
    cout << "-------------------------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        // обчислення за умовами
        if (x < 1 && c != 0)
            F = a * x * x + b / c;
        else if (x > 1.5 && c == 0)
            F = (x - a) / ((x - c) * (x - c));
        else
            F = (x * x) / (c * c);

        // вивід одного рядка таблиці
        cout << "|" << setw(8) << setprecision(2) << x
            << " |" << setw(15) << setprecision(5) << F << " |" << endl;

        x += dx;
    }

    cout << "-------------------------------------------" << endl;

    return 0;
}
