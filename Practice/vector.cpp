//1. Вектор: результаты турнира

#include <iostream>
#include <vector>

int main() {
	std::vector<int>(vector);
	double sum = (0);
	for (int x; std::cin >> x && x != -1; sum += x) {
		vector.push_back(x);
	}
	if (vector.empty()) {
		std::cout << "EMPTY\n";
		return 0;
	}
	double avg = sum / vector.size();
	bool first = true;
	for (int x : vector) {
		if (x >= avg) {
			std::cout << (first ? "" : " ");
				first = false;
		}
	}

}