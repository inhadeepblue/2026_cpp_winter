#pragma once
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
    Pokemon();
    Pokemon(int hp, string name);
    Pokemon(const Pokemon& pokemon);
    void set(int hp, string name);
    int getHP() const;
    string getName() const;
    void attack();
};