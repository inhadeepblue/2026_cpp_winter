#include <iostream>
#include <string>
using namespace std;

class Pokemon
{
public:
	Pokemon(){
		cout << this << " Pokemon Default Constructor\n";
	}
	virtual ~Pokemon() {
		cout << this << " Pokemon Destructor!\n";
	}
	virtual void attack() const { cout << "Attack!" << endl; }
};
class Pikachu : public Pokemon
{
public:
	Pikachu() {
		cout << this << " Pikachu Default Constructor\n";
	}
	~Pikachu() {
		cout << this << " Pikachu Destructor!\n";
	}
	void attack() const { cout << "Electric Attack~" << endl; }
};
int main()
{
	Pokemon* ptr = new Pokemon();
	ptr->attack();
	delete ptr;
	ptr = nullptr;

	ptr = new Pikachu();  // upcasting
	ptr->attack();
	delete ptr;
	ptr = nullptr;

	return 0;
}