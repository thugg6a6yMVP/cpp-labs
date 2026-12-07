#include <iostream>
#include <windows.h>
using namespace std;

// Завдання 1
void zavdannia1()
{
    const int m = 12;
    int a[m] = {5, -3, 12, 0, 8, -7, 21, 4, 9, -1, 15, 2};
    int t;

    // по зростанню
    for (int i = 0; i < m - 1; i++)
        for (int j = 0; j < m - 1 - i; j++)
            if (a[j] > a[j + 1])
            {
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }

    cout << "По зростанню: ";
    for (int i = 0; i < m; i++)
        cout << a[i] << " ";
    cout << endl;

    // по спаданню
    for (int i = 0; i < m - 1; i++)
        for (int j = 0; j < m - 1 - i; j++)
            if (a[j] < a[j + 1])
            {
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }

    cout << "По спаданню: ";
    for (int i = 0; i < m; i++)
        cout << a[i] << " ";
    cout << endl;

}

// Завдання 2
void zavdannia2()
{
    const int n = 10;
    int a[n] = {-4, 6, -2, -8, 15, 3, -5, 15, -1, 7};
    int imax = 0;

    for (int i = 1; i < n; i++)
        if (a[i] > a[imax])
            imax = i;

    for (int i = 0; i < imax; i++)
        if (a[i] < 0)
            a[i] = 0;

    cout << "Масив: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;

}

// Завдання 3
void zavdannia3()
{
    const int n = 8;
    int a[n] = {7, 3, 12, -4, 9, 1, 20, 5};
    int imax = 0, imin = 0, t;

    for (int i = 1; i < n; i++)
    {
        if (a[i] > a[imax])
            imax = i;
        if (a[i] < a[imin])
            imin = i;
    }

    t = a[imax];
    a[imax] = a[imin];
    a[imin] = t;

    cout << "Масив: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;

}

// Завдання 4
void zavdannia4()
{
    const int n = 10;
    int a[n] = {4, 15, -3, 8, 22, 0, 11, 7, 30, -9};
    int A, k = 0;

    cout << "A = ";
    cin >> A;

    for (int i = 0; i < n; i++)
        if (a[i] > A)
            k++;

    cout << "Кількість елементів, більших за A = " << k << endl;

}

// Завдання 5
void zavdannia5()
{
    const int n = 8;
    int a[n] = {14, 3, 27, 8, 19, 25, 1, 11};
    int max1, max2;

    if (a[0] > a[1])
    {
        max1 = a[0];
        max2 = a[1];
    }
    else
    {
        max1 = a[1];
        max2 = a[0];
    }

    for (int i = 2; i < n; i++)
    {
        if (a[i] > max1)
        {
            max2 = max1;
            max1 = a[i];
        }
        else if (a[i] > max2)
            max2 = a[i];
    }

    cout << "Другий по величині = " << max2 << endl;

}

// Завдання 6
void zavdannia6()
{
    const int n = 10;
    int a[n] = {5, 8, -2, 0, 7, 0, 3, 1, 9, 4};
    int k = -1;

    for (int i = 0; i < n; i++)
        if (a[i] == 0)
        {
            k = i;
            break;
        }

    if (k == -1)
        cout << "Масив не містить нульових елементів" << endl;
    else
        cout << "Номер першого нульового елемента = " << k << endl;

}

// Завдання 7
void zavdannia7()
{
    const int n = 8;
    double a[n] = {2, 6, 4, 10, 8, 3, 7, 1};
    double b[n];

    b[0] = a[0];
    b[n - 1] = a[n - 1];
    for (int i = 1; i < n - 1; i++)
        b[i] = (a[i - 1] + a[i + 1]) / 2;

    for (int i = 0; i < n; i++)
        a[i] = b[i];

    cout << "Масив: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;

}

// Завдання 8
void zavdannia8()
{
    const int m = 15;
    int a[m] = {2, 0, 1, 2, 1, 0, 0, 2, 1, 1, 2, 0, 1, 2, 0};
    int k0 = 0, k1 = 0, k2 = 0;

    for (int i = 0; i < m; i++)
    {
        if (a[i] == 0)
            k0++;
        else if (a[i] == 1)
            k1++;
        else
            k2++;
    }

    for (int i = 0; i < m; i++)
    {
        if (i < k0)
            a[i] = 0;
        else if (i < k0 + k1)
            a[i] = 1;
        else
            a[i] = 2;
    }

    cout << "Масив: ";
    for (int i = 0; i < m; i++)
        cout << a[i] << " ";
    cout << endl;

}

// Завдання 9
void zavdannia9()
{
    const int m = 10;
    int a[m] = {5, 7, 5, 3, 7, 9, 3, 5, 1, 9};
    int k = 0;
    bool bulo;

    for (int i = 0; i < m; i++)
    {
        bulo = false;
        for (int j = 0; j < i; j++)
            if (a[j] == a[i])
                bulo = true;
        if (!bulo)
            k++;
    }

    cout << "Кількість різних чисел = " << k << endl;

}

// Завдання 10
void zavdannia10()
{
    const int n = 12;
    int x[n] = {1, 2, 0, 2, 1, 0, 1, 2, 0, 0, 2, 1};
    int t;

    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (x[j] > x[j + 1])
            {
                t = x[j];
                x[j] = x[j + 1];
                x[j + 1] = t;
            }

    cout << "Масив: ";
    for (int i = 0; i < n; i++)
        cout << x[i] << " ";
    cout << endl;

}

// Завдання 11
void zavdannia11()
{
    const int n = 12;
    int a[n] = {3, 3, 5, 5, 5, 5, 2, 7, 7, 7, 1, 1};
    int k = 1, maxk = 1;

    for (int i = 1; i < n; i++)
    {
        if (a[i] == a[i - 1])
            k++;
        else
            k = 1;
        if (k > maxk)
            maxk = k;
    }

    cout << "Найбільша кількість підряд = " << maxk << endl;

}

int main()
{
    SetConsoleOutputCP(65001);

    int n;

    cout << "Номер завдання (1-11): ";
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
    case 6:
        zavdannia6();
        break;
    case 7:
        zavdannia7();
        break;
    case 8:
        zavdannia8();
        break;
    case 9:
        zavdannia9();
        break;
    case 10:
        zavdannia10();
        break;
    case 11:
        zavdannia11();
        break;
    default:
        cout << "Такого завдання немає" << endl;
    }

    return 0;
}
