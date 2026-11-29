#ifndef PLAYER_H
#define PLAYER_H

#include "card.h"
#include "pokemon_card.h"
#include "energy_card.h"
#include "trainer_card.h"
#include <string>
#include <vector>
using namespace std;

class Player
{
private:
    string playerName;
    vector<Card*> benchCards;
    vector<PokemonCard*> actionCards;

public:
    Player(string name);
    ~Player();

    void addCardToBench(Card* card);
    void activatePokemonCard(unsigned int benchIndex);
    void attachEnergyCard(unsigned int benchIndex, unsigned int actionIndex);
    void displayBench() const;
    void displayAction() const;
    void attack(unsigned int attackerIndex, unsigned int attackIndex, Player& target, unsigned int targetIndex);
    void useTrainer(unsigned int benchIndex);
};

#endif