#include <iostream>
#include <cmath>
#include <windows.h>
using namespace std;

// Завдання 1
void zavdannia1()
{
    double x, y;

    for (int i = 1; i <= 5; i++)
    {
        cout << "x = ";
        cin >> x;
        y = pow(sin(x), 5) + fabs(5 * x - 1.5);
        cout << "y = " << y << endl;
    }

}

// Завдання 2
void zavdannia2()
{
    long long p = 1;

    for (int i = 4; i < 40; i = i + 4)
    {
        p = p * i;
    }

    cout << "Добуток = " << p << endl;

}

// Завдання 3
void zavdannia3()
{
    double a, b, h, x, y;

    cout << "a = ";
    cin >> a;
    cout << "b = ";
    cin >> b;
    cout << "h = ";
    cin >> h;

    cout << "-------------------" << endl;
    cout << ":  X\t:  Y\t\t:" << endl;
    cout << "-------------------" << endl;

    x = a;
    while (x <= b)
    {
        if (sin(x) < 0)
        {
            cout << "x = " << x << " не належить ОДЗ" << endl;
            break;
        }
        y = sqrt(sin(x)) + x * x;
        cout << ":  " << x << "\t:  " << y << "\t:" << endl;
        x = x + h;
    }

    cout << "-------------------" << endl;

}

// Завдання 4
void zavdannia4()
{
    double x, eps, y, y0;
    int k;

    cout << "x = ";
    cin >> x;
    cout << "eps = ";
    cin >> eps;

    // 1 спосіб - while
    y0 = 1;
    y = (2 * y0 + x / (y0 * y0)) / 3;
    k = 1;
    while (fabs(y - y0) >= eps)
    {
        y0 = y;
        y = (2 * y0 + x / (y0 * y0)) / 3;
        k++;
    }
    cout << "while: y = " << y << ", ітерацій = " << k << endl;

    // 2 спосіб - do while
    y = 1;
    k = 0;
    do
    {
        y0 = y;
        y = (2 * y0 + x / (y0 * y0)) / 3;
        k++;
    } while (fabs(y - y0) >= eps);
    cout << "do while: y = " << y << ", ітерацій = " << k << endl;

}

// Завдання 5
void zavdannia5()
{
    int N, c;
    int p = 1;
    int k = 0;

    cout << "N = ";
    cin >> N;

    while (N > 0)
    {
        c = N % 10;
        if (c % 2 != 0)
        {
            p = p * c;
            k++;
        }
        N = N / 10;
    }

    if (k == 0)
        cout << "Непарних цифр немає" << endl;
    else
        cout << "Добуток непарних цифр = " << p << endl;

}

int main()
{
    SetConsoleOutputCP(65001);

    int n;

    cout << "Номер завдання (1-5): ";
    cin >> n;

    switch (n)
    {
    case 1:
        zavdannia1();
        break;
    case 2:
        zavdannia2();
        break;
    case 3:
        zavdannia3();
        break;
    case 4:
        zavdannia4();
        break;
    case 5:
        zavdannia5();
        break;
    default:
        cout << "Такого завдання немає" << endl;
    }

    return 0;
}
