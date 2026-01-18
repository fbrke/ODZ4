#include <iostream>
using namespace std;

int main() {
    int n, m;
    setlocale(LC_ALL, "Russian");
    while (true) {
        cout << "Введите n и m: ";
        cin >> n >> m;

    if (n % m == 0 || m % n == 0) {
        cout << "Найдена подходящая пара: " << n << " " << m << endl;
        break;
        }
    }

    return 0;
}