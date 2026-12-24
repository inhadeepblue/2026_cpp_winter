#pragma once
#include <string>
#include "pokemon.h"
#include "squirtle.h"

class Pikachu : public Pokemon
{
private:
    int electricDamage;

public:
    Pikachu();
    Pikachu(int hp, std::string name, int electricDamage);
    Pikachu(const Pikachu& pikachu);

    void setElectricDamage(int electricDamage);
    double getElectricDamage() const;
    void attack();
    void attack(int point, Squirtle enemy);
    void set(int hp, std::string name, int electricDamage);
};
