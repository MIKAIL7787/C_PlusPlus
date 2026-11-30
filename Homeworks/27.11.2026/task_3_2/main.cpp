#include <iostream>
enum class Command : int { Snack=1, Meeting=2, Nap=3 };
enum class Mood { Calm, Happy, Grumpy };
bool isKnown(int code){
    return code == 1 || code == 2 || code == 3;
}
Mood apply(Command command, Mood mood){
    switch (command) {
        case Command::Snack: return Mood::Happy;
        case Command::Meeting: return Mood::Grumpy;
        case Command::Nap: return Mood::Calm;
        default: return mood;
    }
}
void printMood(Mood mood){
    switch (mood) {
        case Mood::Calm: std::cout << "Calm"; break;
        case Mood::Happy: std::cout << "Happy"; break;
        case Mood::Grumpy: std::cout << "Grumpy"; break;
    }
}
int main(){int n{};std::cin>>n;Mood mood{Mood::Calm};for(int i=0;i<n;++i){int code{};std::cin>>code;if(isKnown(code)){mood=apply(static_cast<Command>(code),mood);printMood(mood);std::cout<<'\n';}else{std::cout<<"Unknown\n";}}std::cout<<"Final: ";printMood(mood);std::cout<<'\n';return 0;}
