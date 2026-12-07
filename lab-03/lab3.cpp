#include <iostream>
#include <windows.h>
using namespace std;

// Завдання 1
void zavdannia1()
{
    int N, a, b, c;
    int p = 1;
    int k = 0;

    cout << "N = ";
    cin >> N;

    if (N < 100 || N > 999)
    {
        cout << "Число не тризначне" << endl;
        return;
    }

    a = N / 100;
    b = N / 10 % 10;
    c = N % 10;

    if (a % 2 != 0)
    {
        p = p * a;
        k++;
    }
    if (b % 2 != 0)
    {
        p = p * b;
        k++;
    }
    if (c % 2 != 0)
    {
        p = p * c;
        k++;
    }

    if (k == 0)
        cout << "Непарних цифр немає" << endl;
    else
        cout << "Добуток непарних цифр = " << p << endl;

}

// Завдання 2
void zavdannia2()
{
    int n;

    cout << "Номер поїзда: ";
    cin >> n;

    switch (n)
    {
    case 1:
        cout << "Київ - Львів" << endl;
        break;
    case 2:
        cout << "Київ - Одеса" << endl;
        break;
    case 3:
        cout << "Харків - Київ" << endl;
        break;
    case 4:
        cout << "Дніпро - Львів" << endl;
        break;
    case 5:
        cout << "Одеса - Харків" << endl;
        break;
    case 6:
        cout << "Львів - Ужгород" << endl;
        break;
    case 7:
        cout << "Запоріжжя - Київ" << endl;
        break;
    default:
        cout << "Такого поїзда немає" << endl;
    }

}

// Завдання 3
void zavdannia3()
{
    double x, y;

    cout << "x = ";
    cin >> x;
    cout << "y = ";
    cin >> y;

    if ((x >= -1 && x <= 0 && y >= 0 && y <= 1) || (x >= 0 && x <= 1 && y >= -1 && y <= 0))
        cout << "Точка попадає в область" << endl;
    else
        cout << "Точка не попадає в область" << endl;

}

int main()
{
    SetConsoleOutputCP(65001);

    int n;

    cout << "Номер завдання (1-3): ";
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
    default:
        cout << "Такого завдання немає" << endl;
    }

    return 0;
}
