#include <iostream>
int snack(int n){
    return n * 5;
}
double snack(double kg){
    return kg * 20;
}
int snack(int n, int bonus){
    return snack(n) + bonus;
}
int main(){int mode{};std::cin>>mode;if(mode==1){int n{};std::cin>>n;std::cout<<snack(n);}else if(mode==2){double kg{};std::cin>>kg;std::cout<<snack(kg);}else if(mode==3){int n{},bonus{};std::cin>>n>>bonus;std::cout<<snack(n,bonus);}return 0;}
