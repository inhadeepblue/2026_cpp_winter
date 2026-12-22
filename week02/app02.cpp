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

Pokemon* test() {
	Pokemon mu(100); // stack memory
	Pokemon* pRaichu = new Pokemon(120);
	cout << pRaichu->hp << '\n';  
	return pRaichu;
}

Pokemon charizard(200);

int main() {
	Pokemon pikachu(90); // stack memory
	Pokemon* pRaichu2 = test();
	cout << pRaichu2->hp << '\n';
	delete pRaichu2;
	pRaichu2 = nullptr;

	Pokemon* pBulbasaur = new Pokemon(95);  // heap memory

	Pokemon squirtle(110); // stack memory
	cout << squirtle.hp << '\n';	
	cout << charizard.hp << '\n';
	cout << pBulbasaur->hp << '\n';
	cout << pikachu.hp << '\n';

	delete pBulbasaur;  // free heap memory
	pBulbasaur = nullptr;

	return 0;
}