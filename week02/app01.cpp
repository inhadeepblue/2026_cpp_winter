#include <iostream>
using namespace std;

int main() {
	int* p = nullptr;
	p = new int[5];  // heap memory
	p[0] = 99;
	*(p + 2) = -81;

	for (int i = 0; i < 5; i++)
		cout << p[i] << '\n';
	delete[] p; // free memory
	p = nullptr;

	return 0;
}