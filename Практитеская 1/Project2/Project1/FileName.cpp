#include <iostream>
using namespace std;

int main() {
	setlocale(0, "");
	int x[10], y[10], z[10];
	for (int i = 0; i < 10; i++) {
		x[i] = i + 1;
		cout << x[i];
		for (int j = 0; j < 10; j++) {
			y[j] = j + 1;
			cout << y[j];
		}
		cout << endl;
	}
		return 0;
}