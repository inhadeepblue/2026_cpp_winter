#include <iostream>
using namespace std;

class Pokemon {
public:
	int hp;
	Pokemon() {
		hp = 1;
	}
	Pokemon(int hp): hp(hp) {
		//this->hp = hp;
	}
};

int main() {
	Pokemon pikachu(90);
	cout << pikachu.hp << '\n';

	return 0;
}