 #include <iostream>
#include <list>
#include <string>

void print(const std::list <std::string>& tracks) {
	bool first = true;
	for (const auto& t : tracks) {
		std::cout << (first ? "" : " ") << t;
		first = false;
	}
	std::cout << "\n";
}
int main() {
	std::list<std::string> tracks{
	"Pulse", "LongRoadMix", "SunriseRemix",
	"Echo", "Night"
	};
	auto it = tracks.begin();
	++it;
	tracks.insert(it, "Flash");
	print(tracks);
	for (auto it = tracks.begin(); it != tracks.end();) {
		if (it->size() > 10) {
			it = tracks.erase(it);
		}
		else {
			++it;
		}
	}
	print(tracks);
	std::string last = tracks.back();
	tracks.pop_back();
	tracks.push_front(last);
	print(tracks);
	return 0;
}