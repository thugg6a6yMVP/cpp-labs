#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleOutputCP(65001);

    const int m = 5, n = 7;
    int a[m][n];
    int s;

    srand(time(NULL));
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            a[i][j] = rand() % 21 - 10;

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
            cout << setw(5) << a[i][j];
        cout << endl;
    }
    cout << endl;

    for (int i = 0; i < m; i++)
    {
        s = 0;
        for (int j = 0; j < n; j++)
            s = s + a[i][j];
        cout << "Сума рядка " << i + 1 << " = " << s << endl;
    }

    return 0;
}
