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
    Pokemon() : hp(1), name("unnamed") {
    }
    Pokemon(int hp, string name) : hp(hp), name(name) {
    }
    Pokemon(const Pokemon& pokemon) : hp(pokemon.hp), name(pokemon.name) {
    }
    void set(int hp, string name) {
        this->hp = hp;
        this->name = name;
    }
    int getHP() const {
        // hp = 100;
        return hp;
    }
    string getName() const {
        return name;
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
    Pikachu() : Pokemon(), electricDamage(1) {  // invocation

    }
    Pikachu(int hp, string name, int electricDamage)
        : Pokemon(hp, name), electricDamage(electricDamage) {  // invocation

    }
    // copy constructor
    //Pikachu(const Pikachu& pikachu): Pokemon(pikachu.getHP(), pikachu.getName()), electricDamage(pikachu.electricDamage){
    //    
    //}

    Pikachu(const Pikachu& pikachu) : Pokemon(pikachu), electricDamage(pikachu.electricDamage) {

    }
    void setElectricDamage(int electricDamage) {
        this->electricDamage = electricDamage;
        assert(electricDamage >= 0 && electricDamage <= 100);
    }
    double getElectricDamage() const {
        return electricDamage;
    }
    void attack() {
        cout << "전기 공격!\n";
    }
    void attack(int point) {
        cout << point << "만 볼트 전기 공격~\n";
    }
    void set(int hp, string name, int electricDamage) {
        Pokemon::set(hp, name);  // delegation
        this->electricDamage = electricDamage;
    }
};
class Squirtle : public Pokemon  // public inheritance
{
private:
    int hydroDamage;
public:
    void setHydroDamage(int hydroDamage) {
        this->hydroDamage = hydroDamage;
        assert(hydroDamage >= 0 && hydroDamage <= 100);
    }
    double getHydroDamage() const {
        return hydroDamage;
    }
    void attack() {
        cout << "물대포 공격!\n";
    }
};
int main()
{
    Pokemon pokemon;
    pokemon.set(1, "unnamed");
    cout << pokemon.getHP() << '\n';

    Pikachu pikachu1(100, "피카츄", 15);
    //Pikachu pikachu1;
    Pikachu pikachu2(pikachu1); // copy constructor
    cout << pikachu2.getName() << endl;
    cout << pikachu2.getHP() << endl;
    cout << pikachu2.getElectricDamage() << '\n';
    //pikachu.set(100, "피카츄", 15);
    //pikachu.setElectricDamage(70);
    cout << pikachu1.getHP() << endl;
    cout << pikachu1.getElectricDamage() << '\n';
    pikachu1.attack();
    pikachu1.attack(100);

    return 0;
}