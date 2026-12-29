// Lab_5_1.cpp
// Гаталевич Олександр Іванович
// Лабораторна робота № 5.1
// Функції, що містять арифметичний вираз.
// Варіант 18

#include <iostream>
#include <cmath>
#include <Windows.h>

using namespace std;

double g(double a, double b) {
    return (a + b) / (a * a + b * b);
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    double r, s;
    cout << "r = "; cin >> r;
    cout << "s = "; cin >> s;

    double result = (pow(g(r, s*s + 1), 2) + g(1, r*r + s)) / (1 + pow(g(1, r*s), 2));
    cout << "Результат = " << result << endl;

    cin.get();
    return 0;
}
