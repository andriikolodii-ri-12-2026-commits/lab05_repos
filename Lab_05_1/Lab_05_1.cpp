// Lab_05_1.cpp
// Колодій Андрій
// Лабораторна робота № 5.1
// Функції, що містять арифметичний вираз.
// Варіант 15

#include <iostream>
#include <cmath>

using namespace std;

double h(const double x, const double y);     // прототип

int main()
{
    double s;     // вхідний аргумент
    double t;     // вхідний аргумент
    double c;     // результат обчислення виразу

    cout << "s = "; cin >> s;
    cout << "t = "; cin >> t;

    c = (h(s, t * t) + pow(h(t, 1 + s * s), 2)) / (1 + h(s * t, 1));

    cout << "c = " << c << endl;

    return 0;
}

double h(const double x, const double y)       // визначення
{
    return (x * x + sin(x * y) + y * y) / (1 + x * x + y * y);
}