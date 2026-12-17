#include <iostream>
void adjust(int& value, int delta) {
    // TODO
    value += delta;
}
bool storeDistance(const int& x, const int& y, int* out) {
    // TODO
    if (out == nullptr){
        return false;
    }
    int diff = x - y;
    if (diff < 0){
        diff = -diff;
    }
    *out = diff;
    return true;
}
int main() {
    int a{}, delta{}, b{}, save{}, result = 0;
    std::cin >> a >> delta >> b >> save;
    // TODO: вызов обеих функций, выбор адреса, вывод.
    adjust(a,delta);
    int* ptr = nullptr;
    if (save == 1){
        ptr = &result;
    }
    bool ok = storeDistance(a, b, ptr);
    std::cout << a << ' ' << result << ' ' << ok << '\n';
}
