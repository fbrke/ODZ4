#include <iostream>
#include <cmath>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    double s = 0;
    for (int k = 99; k >= 3; k -= 3) {
        s = sqrt(k + s);
    }
    cout << "Результат = " << s << endl;
    return 0;
}