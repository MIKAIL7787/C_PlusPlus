// Исследуемая программа: прочитайте и проследите её выполнение.
/*
#include <iostream>
using Op = int (*)(int);
int inc(int x) { return x + 1; }
int twice(int x) { return x * 2; }
int main() {
    int variant{}; std::cin >> variant;
    Op table[3]{inc, twice, nullptr};
    Op f = table[variant - 1];
    int* data = new int[3]{2, 4, 6};
    int sum = 0;
    for (int i = 0; i < 3; ++i) {
        if (f != nullptr) data[i] = f(data[i]);
        sum += data[i];
    }
    delete[] data;
    data = nullptr;
    std::cout << sum << ' ' << (data == nullptr) << '\n';
}
*/
#include <iostream>
int main() {
    int variant{};
    std::cin >> variant;
    // TODO: выведите вручную предсказанные результаты.
    // Объяснение:
}
