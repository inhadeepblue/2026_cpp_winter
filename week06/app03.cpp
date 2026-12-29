//#include <iostream>
//#include <string>
//using namespace std;
//
//class Pokemon  // abstract class
//{
//public:
//	Pokemon() {
//		cout << this << " Pokemon Default Constructor\n";
//	}
//	virtual ~Pokemon() {
//		cout << this << " Pokemon Destructor!\n";
//	}
//	//virtual void attack() const { cout << "Attack!" << endl; }
//	virtual void attack() const = 0; // pure virtual function
//};
//class Pikachu : public Pokemon
//{
//public:
//	Pikachu() {
//		cout << this << " Pikachu Default Constructor\n";
//	}
//	~Pikachu() {
//		cout << this << " Pikachu Destructor!\n";
//	}
//	void attack() const override { cout << "Electric Attack~" << endl; }
//};
//class Squirtle : public Pokemon
//{
//public:
//	Squirtle() {
//		cout << this << " Squirtle Default Constructor\n";
//	}
//	~Squirtle() {
//		cout << this << " Squirtle Destructor!\n";
//	}
//	void attack() const override { cout << "Hydro Attack~" << endl; }
//};
//int main()
//{
//	Pokemon* pokemons[3];
//	pokemons[0] = new Pikachu();
//	//pokemons[1] = new Pokemon();  // error! abstract class issue
//	pokemons[1] = new Squirtle();
//	pokemons[2] = new Pikachu();
//
//	for (int i = 0; i < 3; i++)
//		pokemons[i]->attack();
//
//	for (int i = 0; i < 3; i++) {
//		delete pokemons[i];
//		pokemons[i] = nullptr;
//	}
//
//	return 0;
//}