#pragma once
#include "pokemon.h"

class Squirtle : public Pokemon
{
private:
    int hydroDamage;

public:
    void setHydroDamage(int hydroDamage);
    double getHydroDamage() const;
    void attack();
};
