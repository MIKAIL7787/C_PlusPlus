// Исследуемая программа: прочитайте и проследите её выполнение.
/*
#include <iostream>
int main() {
    int variant{}; std::cin >> variant;
    int x = 6, y = 9;
    int* p = &x;
    int* q = p;
    const int* read = p;
    int& r = y;
    if (variant == 1) *q += 3;
    else if (variant == 2) { p = &y; *p -= 2; }
    else { r += 4; *q = r; }
    p = nullptr;
    std::cout << x << ' ' << y << ' ' << *read << ' '
              << (p == nullptr) << '\n';
}
*/
#include <iostream>
int main() {
    int variant{};
    std::cin >> variant;
    // TODO: выведите вручную предсказанные результаты.
    // Объяснение:
}
