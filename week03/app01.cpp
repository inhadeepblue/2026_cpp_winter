#include <iostream>
#include <cassert>  // c언어 라이브러리
#include <string>
using namespace std;
class Pokemon
{
private:
    string name;
    //mutable int hp;
    int hp;
public:
    void setHp(int hp) {
        this->hp = hp;
    }
    int getHP() const {
        // hp = 100;
        return hp;
    }
};


class Pikachu : public Pokemon  // public inheritance
{
private:
    int electricDamage;
public:
    void setElectricDamage(int electricDamage) {
        this->electricDamage = electricDamage;
        assert(electricDamage >= 0 && electricDamage <= 100);
    }
    double getElectricDamage() const {
        return electricDamage;
    }
};

int main()
{
    Pokemon Pokemon;
    Pokemon.setHp(1);
    cout << Pokemon.getHP() << '\n';

    Pikachu Pikachu;
    Pikachu.setHp(100);
    Pikachu.setElectricDamage(70);
    cout << Pikachu.getHP() << endl;
    cout << Pikachu.getElectricDamage() << '\n';
    return 0;
}