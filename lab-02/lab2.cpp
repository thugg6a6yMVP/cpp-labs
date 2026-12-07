#include <iostream>
#include <cmath>
#include <windows.h>
using namespace std;

// Завдання 1
void zavdannia1()
{
    double x, a, b, y;

    cout << "x = ";
    cin >> x;
    cout << "a = ";
    cin >> a;
    cout << "b = ";
    cin >> b;

    if (b == 0)
    {
        cout << "b не може дорівнювати 0" << endl;
        return;
    }

    if (x < 0)
        y = pow(x, 3) + a / b;
    else if (x == 0)
        y = sin(a / b) + 4 * b * x;
    else
        y = sqrt(x) + a / b;

    cout << "Y = " << y << endl;

}

// Завдання 2
void zavdannia2()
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

    cout << "Номер завдання (1-2): ";
    cin >> n;

    switch (n)
    {
    case 1:
        zavdannia1();
        break;
    case 2:
        zavdannia2();
        break;
    default:
        cout << "Такого завдання немає" << endl;
    }

    return 0;
}
