// Исследуемая программа: прочитайте и проследите её выполнение.
/*
#include <iostream>
int transform(int x) {
    x += 2;
    return x;
}
int transform(int x, int factor) { return x * factor; }
int main() {
    int variant{}; std::cin >> variant;
    int x = 5, result = 0;
    if (variant == 1) result = transform(x);
    else if (variant == 2) {
        int x = 3;
        result = transform(x, 4);
    } else result = transform(x, 2) + transform(1);
    std::cout << x << ' ' << result << '\n';
}
*/
#include <iostream>
int main() {
    int variant{};
    std::cin >> variant;
    // TODO: выведите вручную предсказанные результаты.
    if (variant == 1){
        std::cout << "5 7\n";
        }else if (variant == 2){
        std::cout << "5 12\n";
        }else {
        std::cout << "5 13\n";
        }
    // Объяснение: в режиме 1 вызывается перегрузка transform(int); в режиме 2 transform(int, int); в режиме 3 обе по очереди. 
}
