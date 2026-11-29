#include "pokemon_card.h"
#include <iostream>
using namespace std;

PokemonCard::PokemonCard(string name, string type, string family, int evoLevel, int maxHpValue,
                         int cost1, string desc1, int dmg1,
                         int cost2, string desc2, int dmg2)
    : Card(name), pokemonType(type), familyName(family),
      evolutionLevel(evoLevel), maxHP(maxHpValue), hp(maxHpValue)
{
    attacks.push_back(make_tuple(cost1, 0, desc1, dmg1));
    attacks.push_back(make_tuple(cost2, 0, desc2, dmg2));
}

string PokemonCard::getCardType() const
{
    return "Pokemon";
}

int PokemonCard::getHP() const
{
    return hp;
}

void PokemonCard::heal()
{
    hp = maxHP;
}

void PokemonCard::reduceHP(int damage)
{
    hp -= damage;
    if (hp < 0)
    {
        hp = 0;
    }
}

void PokemonCard::attachEnergy()
{
    for (unsigned int i = 0; i < attacks.size(); i++)
    {
        get<1>(attacks[i]) += 1;
    }
}

int PokemonCard::getAttackCost(unsigned int attackIndex) const
{
    return get<0>(attacks[attackIndex]);
}

int PokemonCard::getAttackCurrentEnergy(unsigned int attackIndex) const
{
    return get<1>(attacks[attackIndex]);
}

string PokemonCard::getAttackDescription(unsigned int attackIndex) const
{
    return get<2>(attacks[attackIndex]);
}

int PokemonCard::getAttackDamage(unsigned int attackIndex) const
{
    return get<3>(attacks[attackIndex]);
}

void PokemonCard::displayInfo() const
{
    cout << "Pokemon Card - Name: " << cardName
         << ", Type: " << pokemonType
         << ", Evolution Level: " << evolutionLevel
         << " of the family \"" << familyName
         << ", HP: " << hp << "\"" << endl;

    cout << "Attacks:" << endl;
    for (unsigned int i = 0; i < attacks.size(); i++)
    {
        cout << "Attack #" << i << ":" << endl;
        cout << "Attack cost: " << get<0>(attacks[i]) << endl;
        cout << "Attack current energy storage: " << get<1>(attacks[i]) << endl;
        cout << "Attack description: " << get<2>(attacks[i]) << endl;
        cout << "Attack damage: " << get<3>(attacks[i]) << endl;
    }
}