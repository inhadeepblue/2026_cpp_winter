//#include <iostream>
//#include <string>
//using namespace std;
//
//class Animal {
//public:
//	virtual void makeSound() {
//		cout << "동물이 소리를 냅니다.\n";
//	}
//};
//class Dog : public Animal{
//public:
//	void makeSound() {
//		cout << "멍멍!\n";
//	}
//};
//class Cat : public Animal{
//public:
//	void makeSound() {
//		cout << "냐옹~\n";
//	}
//};
//
//int main()
//{
//	Animal* pAnimal = new Dog();  // upcasting
//	pAnimal->makeSound();
//	//delete pAnimal;
//	//pAnimal = nullptr;
//
//	//Dog* pDog = (Dog*)pAnimal;  // downcasting, c style (dangerous)
//	//Cat* pCat = (Cat*)pAnimal;  // critical issue, 가져오면 안될 메모리 번지 주소를 가져옴
//	//Cat* pCat = dynamic_cast<Cat*>(pAnimal); // nullptr 리턴
//	Dog* pDog = dynamic_cast<Dog*>(pAnimal); // 원본 객체의 메모리주소를 가져옴
//	cout << pAnimal << '\n';
//	cout << pDog << '\n';
//	pDog->makeSound();
//	delete pDog;
//	//delete pAnimal;  // double free bug
//	pDog = nullptr;
//	pAnimal = nullptr;
//	
//	return 0;
//}