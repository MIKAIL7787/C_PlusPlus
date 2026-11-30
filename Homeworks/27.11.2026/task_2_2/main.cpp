// A: два кандидата
int feed(int a,double b){return 1;}
int feed(double a,int b){return 2;}
// feed(2,3);
// B
int fish{100};
// Внутри main:
// int fish{5};
// {int fish{1};std::cout<<fish<<'\n';}
// std::cout<<fish<<'\n'<<::fish<<'\n';
// C
using Cats=int;
using Fish=int;
// void count(Cats x){}
// void count(Fish x){}
// D
// int entered{}; std::cin>>entered;
// constexpr int lunch{entered};
