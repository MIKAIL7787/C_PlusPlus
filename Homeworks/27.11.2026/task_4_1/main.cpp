#include <iostream>
using CookieCount=int;
using Money=int;
namespace settings{
    constexpr CookieCount minCookies{1}, maxCookies{40};
    constexpr Money unitPrice{7}, serviceFee{5};
}
bool isValid(CookieCount count){
    return count >= settings::minCookies && count <= settings::maxCookies;
}
Money total(CookieCount count){
    if (!isValid(count)) {
        return -1;
    }
    return count * settings::unitPrice + settings::serviceFee;
}
int main(){
    int entered{};
    if (!(std::cin >> entered)) {
        std::cout << "Input error\n";
        return 0;
    }
    const CookieCount count{entered};
    Money result = total(count);
    if (result == -1) {
        std::cout << "Invalid order\n";
    } else {
        std::cout << "Total: " << result << '\n';
    }
    return 0;
}