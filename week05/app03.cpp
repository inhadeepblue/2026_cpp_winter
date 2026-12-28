#include <iostream>
#include <string>
using namespace std;

class Pokemon
{
public:
	virtual void attack() const { cout << "공격!" << endl; }
};
class Pikachu : public Pokemon
{
public:
	void attack() const { cout << "전기 공격!" << endl; }
};
int main()
{
	//Pokemon* ptr;
	//ptr = new Pokemon();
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