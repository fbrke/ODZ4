#include <iostream>
using namespace std;

int main() {
	setlocale(LC_ALL, "Russian");
	int a = 1;
	for (int i = 0; i < 10; i++) {
		a += a * i;
	}
	cout << "10! с циклом for: " << a << endl;
	int b = 1;
	int j = 0;
	while (j < 10) {
		b += b * j;
		j++;
	}
	cout << "10! с циклом while: " << b << endl;
	int c = 1;
	int g = 0;
	do {
		c += c * g;
		g++;
	} while (g < 10);
	cout << "10! с циклом do while: " << c;
}