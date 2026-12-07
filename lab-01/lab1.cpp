#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double a, b, y;
    double pi = 3.14159;

    cout << "a = ";
    cin >> a;
    cout << "b = ";
    cin >> b;

    y = (0.314 * exp(a) - 0.512 * exp(b)) / sin(b / 3 * pi) * log(a);

    cout << "y = " << y << endl;

    return 0;
}
