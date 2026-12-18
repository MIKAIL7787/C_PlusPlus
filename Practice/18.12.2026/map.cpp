//3. Словарь: инвентарь игрока
#include <iostream>
#include <string>
#include <map>

int main() {
	int n;
	std::cin >> n;
	std::map <std::string, int> inv;
	for (int i = 0; i < n; ++i) {
		std::string item;
		std::cin >> item;
		inv[item]++;
	}
	std::string target;
	std::cin >> target;
	if (inv.count(target)) {
		std::cout << inv[target] << "\n";
	}
	else {
		std::cout << 0 << "\n";
	}
	for (const auto& pair : inv) {
		std::cout << pair.first << " " << pair.second << "\n";
	}
	return 0;
}