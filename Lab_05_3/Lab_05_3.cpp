// Lab_05_3.cpp
// Колодій Андрій
// Лабораторна робота № 5.3
// Функції, що містять розгалуження та цикли з рекурентними співвідношеннями.
// Варіант 15

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

double z(const double x);

int main()
{
    double pp;    // початок інтервалу
    double pk;    // кінець інтервалу
    double p;     // аргумент
    double dp;    // крок
    double y;     // значення виразу
    int n;        // кількість відрізків розбиття

    cout << "pp = "; cin >> pp;
    cout << "pk = "; cin >> pk;
    cout << "n = "; cin >> n;

    dp = (pk - pp) / n;

    cout << fixed;
    cout << "---------------------------" << endl;
    cout << "|" << setw(5) << "p" << "     |"
        << setw(7) << "y" << "       |" << endl;
    cout << "---------------------------" << endl;

    p = pp;
    while (p <= pk)
    {
        y = z(p * p) + 2 * z(2 * p + p * p) + 1;
        cout << "|" << setw(7) << setprecision(2) << p
            << "    |" << setw(10) << setprecision(5) << y
            << "     |" << endl;
        p += dp;
    }
    cout << "---------------------------" << endl;

    return 0;
}

double z(const double x)
{
    if (abs(x) >= 1)
        return (cos(2 * x) + 1) / (cos(x) + sin(x) * sin(x));
    else
    {
        double S = 0;       // сума
        int k = 0;          // номер доданка
        double a = 2 * x;   // перший доданок: a0 = 2x
        S = a;
        do
        {
            k++;
            double R = 4 * x * x / ((2 * k) * (2 * k + 1));   // коефіцієнт рекурентності
            a *= R;
            S += a;
        } while (k < 6);
        return S;
    }
}