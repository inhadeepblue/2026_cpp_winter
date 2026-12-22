//#include <iostream>
//using namespace std;
//
//int g = 55;  // static(data) memory
//
//int main() {
//	int l = 9;  // stack memory
//	static int s = 38;  //  static(data) memory
//	int* p = nullptr;  // stack memory
//	p = new int[5];  // heap memory
//	p[0] = 99;
//	*(p + 2) = -81;
//
//	cout << &g << '\n';
//	cout << &s << '\n';
//	cout << &l << '\n';
//	cout << &p << '\n';
//	cout << &p[0] << '\n';
//	cout << &p[2] << '\n';
//
//	delete[] p; // free memory
//	p = nullptr;
//
//	return 0;
//}