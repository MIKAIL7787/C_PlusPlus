//#include <iostream>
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
//int a(25);
//
//int b(80);
//
//void exchange(int& a, int& b)
//{
//	int l(a);
//
//	int r(b);
//	int exchage();
//	std::cout << l << " " << r;
//
//	return 0;
//}




#include <iostream>

// ______________________________
//#1
// 
//int main() {
//    int light, delta;
//    std::cin >> light >> delta;
//
//    int& control = light;
//    const int& display = light;
//
//    std::cout << light << " " << display << "\n";
//    control += delta;
//    std::cout << light << " " << display << "\n";
//
//    return 0;
//}


// ______________________________
//#2
// 
//void splitCharge(int total,
//    int& first, int& second) {
//    first = total / 2;
//    second = total - first;
//}
//
//int main() {
//    int total;
//    std::cin >> total;
//
//    int first = 0;
//    int second = 0;
//
//    splitCharge(total, first, second);
//
//    std::cout << total << " " << first << " " << second << "\n";
//
//    return 0;
//}

// ______________________________
//#3
// 
//int main() {
//    int a, b, mode, delta;
//    std::cin >> a >> b >> mode >> delta;
//
//    int* p = nullptr;
//
//    if (mode == 1) {
//        p = &a;
//    }
//    else if (mode == 2) {
//        p = &b;
//    }
//
//    if (p != nullptr) {
//        *p += delta;
//    }
//    else {
//        std::cout << "Invalid\n";
//    }
//
//    std::cout << a << " " << b << "\n";
//
//    return 0;
//}
