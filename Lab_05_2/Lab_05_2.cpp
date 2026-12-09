// Lab_05_2.cpp
// Колодій Андрій
// Лабораторна робота № 5.2
// Обчислення суми ряду Тейлора за допомогою функцій.
// Варіант 15

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

double S(const double x, const double eps, int& n, double s);
double A(const double x, const int n, double a);

int main()
{
    double xp;      // початок інтервалу
    double xk;      // кінець інтервалу
    double x;       // аргумент
    double dx;      // крок
    double eps;     // точність
    double s = 0;   // сума ряду
    int n = 0;      // кількість порахованих доданків

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "eps = "; cin >> eps;

    cout << fixed;
    cout << "-------------------------------------------------" << endl;
    cout << "|" << setw(5) << "x" << "      |"
        << setw(10) << "sin(x)/x" << "   |"
        << setw(7) << "S" << "       |"
        << setw(5) << "n" << "   |"
        << endl;
    cout << "-------------------------------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        s = S(x, eps, n, s);

        cout << "|" << setw(7) << setprecision(2) << x << "    |"
            << setw(10) << setprecision(5) << sin(x) / x << "    |"
            << setw(10) << setprecision(5) << s << "    |"
            << setw(5) << n << "    |"
            << endl;
        x += dx;
    }
    cout << "-------------------------------------------------" << endl;

    return 0;
}

double S(const double x, const double eps, int& n, double s)
{
    n = 0;              // перший доданок має номер 0
    double a = 1;       // перший доданок: a0 = 1
    s = a;
    do {
        n++;
        a = A(x, n, a);
        s += a;
    } while (abs(a) >= eps);
    return s;
}

double A(const double x, const int n, double a)
{
    double R = -x * x / (2. * n * (2 * n + 1));   // коефіцієнт рекурентності
    a *= R;
    return a;
}