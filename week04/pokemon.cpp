#include "pokemon.h"

Pokemon::Pokemon() : hp(1), name("unnamed") {
}

Pokemon::Pokemon(int hp, string name) : hp(hp), name(name) {
}

Pokemon::Pokemon(const Pokemon& pokemon) : hp(pokemon.hp), name(pokemon.name) {
}

void Pokemon::set(int hp, string name) {
    this->hp = hp;
    this->name = name;
}

int Pokemon::getHP() const {
    // hp = 100;
    return hp;
}

string Pokemon::getName() const {
    return name;
}

void Pokemon::attack() {
    cout << "공격!\n";
}