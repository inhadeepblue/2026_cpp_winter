#include "squirtle.h"
#include <iostream>
#include <cassert>

using namespace std;

void Squirtle::setHydroDamage(int hydroDamage) {
    assert(hydroDamage >= 0 && hydroDamage <= 100);
    this->hydroDamage = hydroDamage;
}

double Squirtle::getHydroDamage() const {
    return hydroDamage;
}

void Squirtle::attack() {
    cout << "물대포 공격!\n";
}
