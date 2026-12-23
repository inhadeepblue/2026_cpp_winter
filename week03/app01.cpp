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
    void attack() {
        cout << "공격!\n";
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
    Pokemon pokemon;
    pokemon.setHp(1);
    cout << pokemon.getHP() << '\n';

    Pikachu pikachu;
    pikachu.setHp(100);
    pikachu.setElectricDamage(70);
    cout << pikachu.getHP() << endl;
    cout << pikachu.getElectricDamage() << '\n';
    pikachu.attack();
    
    return 0;
}