#include <iostream>
#include <windows.h>
using namespace std;

struct Date
{
    int hours = 0;
    int minutes = 0;
};

// Завдання 1
void zavdannia1()
{
    Date d;
    int t;

    cin >> d.hours;
    cin >> d.minutes;
    cin >> t;

    if (d.hours < 0 || d.hours > 23 || d.minutes < 0 || d.minutes > 59 ||
        t < 0)
    {
        cout << "Некоректні дані" << endl;
        return;
    }

    int all = d.hours * 60 + d.minutes + t;
    all = all % (24 * 60);

    d.hours = all / 60;
    d.minutes = all % 60;

    cout << d.hours << ":" << d.minutes << endl;

}

// Завдання 2
void zavdannia2()
{
    Date start, finish, res;

    cin >> start.hours >> start.minutes;
    cin >> finish.hours >> finish.minutes;

    if (start.hours < 0 || start.hours > 23 ||
        start.minutes < 0 || start.minutes > 59 ||
        finish.hours < 0 || finish.hours > 23 ||
        finish.minutes < 0 || finish.minutes > 59)
    {
        cout << "Некоректні дані" << endl;
        return;
    }

    int t1 = start.hours * 60 + start.minutes;
    int t2 = finish.hours * 60 + finish.minutes;
    int r = t2 - t1;

    if (r < 0)
        r = r + 24 * 60;

    res.hours = r / 60;
    res.minutes = r % 60;

    cout << res.hours << ":" << res.minutes << endl;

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
