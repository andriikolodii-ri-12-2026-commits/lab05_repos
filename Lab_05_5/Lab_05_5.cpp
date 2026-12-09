// Lab_05_5.cpp
// Колодій Андрій
// Лабораторна робота № 5.5
// Рекурсивні функції.
// Варіант 15

#include <iostream>

using namespace std;

int SumDigits(const int n, int level, int& depth)
{
    if (level > depth)
        depth = level;
    cout << " level = " << level << endl;
    if (n < 10)
        return n;
    else
        return n % 10 + SumDigits(n / 10, level + 1, depth);
}

int CountDigits(const int n, int level, int& depth)
{
    if (level > depth)
        depth = level;
    cout << " level = " << level << endl;
    if (n < 10)
        return 1;
    else
        return 1 + CountDigits(n / 10, level + 1, depth);
}

int MaxDigit(const int n, int level, int& depth)
{
    if (level > depth)
        depth = level;
    cout << " level = " << level << endl;
    if (n < 10)
        return n;
    else
    {
        int m = MaxDigit(n / 10, level + 1, depth);
        if (n % 10 > m)
            return n % 10;
        else
            return m;
    }
}

int MinDigit(const int n, int level, int& depth)
{
    if (level > depth)
        depth = level;
    cout << " level = " << level << endl;
    if (n < 10)
        return n;
    else
    {
        int m = MinDigit(n / 10, level + 1, depth);
        if (n % 10 < m)
            return n % 10;
        else
            return m;
    }
}

int main()
{
    int n;        // число, введене з клавіатури
    int depth;    // глибина рекурсії

    cout << "n = "; cin >> n;
    if (n < 0)
        n = -n;

    depth = 0;
    int s = SumDigits(n, 1, depth);
    cout << "sum = " << s << endl;
    cout << "depth = " << depth << endl << endl;

    depth = 0;
    int c = CountDigits(n, 1, depth);
    cout << "count = " << c << endl;
    cout << "depth = " << depth << endl << endl;

    depth = 0;
    int mx = MaxDigit(n, 1, depth);
    cout << "max = " << mx << endl;
    cout << "depth = " << depth << endl << endl;

    depth = 0;
    int mn = MinDigit(n, 1, depth);
    cout << "min = " << mn << endl;
    cout << "depth = " << depth << endl;

    return 0;
}