#ifndef POKEMON_CARD_H
#define POKEMON_CARD_H

#include "card.h"
#include <string>
#include <vector>
#include <tuple>
using namespace std;

class PokemonCard : public Card
{
private:
    string pokemonType;
    string familyName;
    int evolutionLevel;
    int maxHP;
    int hp;
    vector<tuple<int, int, string, int>> attacks;

public:
    PokemonCard(string name, string type, string family, int evoLevel, int maxHpValue,
                int cost1, string desc1, int dmg1,
                int cost2, string desc2, int dmg2);

    string getCardType() const override;
    int getHP() const;
    void heal();
    void reduceHP(int damage);
    void attachEnergy();

    int getAttackCost(unsigned int attackIndex) const;
    int getAttackCurrentEnergy(unsigned int attackIndex) const;
    string getAttackDescription(unsigned int attackIndex) const;
    int getAttackDamage(unsigned int attackIndex) const;

    void displayInfo() const override;
};

#endif