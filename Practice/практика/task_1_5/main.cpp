#include <iostream>
using Operation = int (*)(int, int);
int add(int a, int b) {
    // TODO
    return a + b;
}
int subtract(int a, int b) {
    // TODO
    return a - b;
}
int larger(int a, int b) {
    // TODO
    if (a > b){
        return a;
        }
    return b;
}
Operation selectOperation(int mode) {
    // TODO
    if (mode == 1) {
        return add;
        }
    if (mode == 2){
        return subtract;
        }
    if (mode == 3){
        return  larger;
        }
    return nullptr;
}
int execute(int a, int b, Operation op) {
    // TODO: вызов callback.
    return op(a, b);
}
int main() {
    int mode{}, a{}, b{};
    std::cin >> mode >> a >> b;
    // TODO: выбор, проверка и вывод.
    Operation op = selectOperation(mode);
    if (op == nullptr){
        std::cout << "INVALID\n";
        }else{
        std::cout << execute(a, b, op) << '\n';
        }
}
