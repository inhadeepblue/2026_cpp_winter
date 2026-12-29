#include <iostream>
#include <string>
using namespace std;

class Animal {
public:
	virtual void makeSound() {
		cout << "동물이 소리를 냅니다.\n";
	}
};
class Dog : public Animal{
public:
	void makeSound() {
		cout << "멍멍!\n";
	}
};
class Cat : public Animal{
public:
	void makeSound() {
		cout << "냐옹~\n";
	}
};

int main()
{
	Animal* pAnimal = new Dog();
	pAnimal->makeSound();
	delete pAnimal;
	pAnimal = nullptr;
	
	return 0;
}