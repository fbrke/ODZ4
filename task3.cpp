#include <iostream>
#include <cmath>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    double x;
    cout << "Введите x: ";
    cin >> x;

    double y = sin(x);
    while (fabs(y) >= 0.0001) {
        y = sin(y);
    }

    cout << "y = " << y << endl;
    return 0;
}