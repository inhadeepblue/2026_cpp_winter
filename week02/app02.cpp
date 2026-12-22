#include <iostream>
using namespace std;

class Pokemon {
public:
	int hp;
	Pokemon() {
		cout << this << " 포켓몬 객체 기본 생성자\n";
		hp = 1;
	}
	Pokemon(int hp): hp(hp) {
		cout << this << " 포켓몬 객체 매개변수 생성자\n";
		//this->hp = hp;
	}
	~Pokemon() {
		cout << this << " 포켓몬 객체 소멸\n";
	}
};

int main() {
	Pokemon pikachu(90); // stack memory
	{
		Pokemon squirtle(110); // stack memory
		cout << squirtle.hp << '\n';
	}
	// cout << squirtle.hp << '\n'  // out of scope
	cout << pikachu.hp << '\n';

	return 0;
}