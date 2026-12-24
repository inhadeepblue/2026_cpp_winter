#include "pikachu.h"
#include <iostream>
#include <cassert>

using namespace std;

Pikachu::Pikachu() : Pokemon(), electricDamage(1) {
}

Pikachu::Pikachu(int hp, string name, int electricDamage)
    : Pokemon(hp, name), electricDamage(electricDamage) {
}

Pikachu::Pikachu(const Pikachu& pikachu)
    : Pokemon(pikachu), electricDamage(pikachu.electricDamage) {
}

void Pikachu::setElectricDamage(int electricDamage) {
    assert(electricDamage >= 0 && electricDamage <= 100);
    this->electricDamage = electricDamage;
}

double Pikachu::getElectricDamage() const {
    return electricDamage;
}

void Pikachu::attack() {
    cout << "전기 공격!\n";
}

void Pikachu::attack(int point, const Pokemon& enemy) {
    cout << this->getName() << "가(이) " << enemy.getName() << "에게 " << point << "만 볼트 전기 공격~\n";
}

void Pikachu::set(int hp, string name, int electricDamage) {
    Pokemon::set(hp, name);
    this->electricDamage = electricDamage;
}
