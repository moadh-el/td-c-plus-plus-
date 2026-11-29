#ifndef TRAINER_CARD_H
#define TRAINER_CARD_H

#include "card.h"
#include "pokemon_card.h"
#include <string>
#include <vector>
using namespace std;

class TrainerCard : public Card
{
private:
    string trainerEffect;

public:
    TrainerCard(string name, string effect);

    string getCardType() const override;
    string getTrainerEffect() const;
    void applyEffect(vector<PokemonCard*>& actionCards);
    void displayInfo() const override;
};

#endif