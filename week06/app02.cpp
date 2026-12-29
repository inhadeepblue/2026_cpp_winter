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
	Animal* pAnimal = new Dog();  // upcasting
	pAnimal->makeSound();
	//delete pAnimal;
	//pAnimal = nullptr;

	Dog* pDog = (Dog*)pAnimal;  // downcasting, c style (dangerous)
	pAnimal->makeSound();
	delete pDog;
	pDog = nullptr;
	
	return 0;
}