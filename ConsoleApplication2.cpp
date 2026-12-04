#include <iostream>
// ______________
//#1
//
//
//int energy(40);
//int delta(15);
//
//int main()
//{
//	int& service = energy;
//	const int& display = energy;
//	service += delta;
//	std::cout << energy << " " << display;
//}
// ______________
//#2
//
//int x();
//void increase(int x)
//{
//	std::cout << x + 10;
//}
//int a(7);
//int alias();
//int main()
//{
//	int& alias = a;
//	increase(alias);
//	std::cout << '\n' << a;
//}
// ______________
//#3
int a(25);

int b(80);

void exchange(int& a, int& b)
{
	int l(a);

	int r(b);
	int exchage();
	std::cout << l << " " << r;

	return 0;
}