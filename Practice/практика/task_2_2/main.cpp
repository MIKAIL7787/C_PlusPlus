// Исследуемая программа: прочитайте и проследите её выполнение.
/*
#include <iostream>
int main() {
    int variant{}; std::cin >> variant;
    int data[5]{2, -1, 5, 0, 4};
    int sum = 0, count = 0;
    for (int i = 0; i < 5; ++i) {
        int value = data[i];
        if (variant == 1 && value < 0) continue;
        if (variant == 2 && value == 0) break;
        if (variant == 3 && value <= 0) continue;
        sum += value;
        ++count;
    }
    std::cout << sum << ' ' << count << '\n';
}
*/
#include <iostream>
int main() {
    int variant{};
    std::cin >> variant;
    // TODO: выведите вручную предсказанные результаты.
    // Объяснение:
}
