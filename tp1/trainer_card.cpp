#include "trainer_card.h"
#include <iostream>
using namespace std;

TrainerCard::TrainerCard(string name, string effect)
    : Card(name), trainerEffect(effect)
{
}

string TrainerCard::getCardType() const
{
    return "Trainer";
}

string TrainerCard::getTrainerEffect() const
{
    return trainerEffect;
}

void TrainerCard::applyEffect(vector<PokemonCard*>& actionCards)
{
    if (trainerEffect == "heal all your action pokemon")
    {
        for (unsigned int i = 0; i < actionCards.size(); i++)
        {
            actionCards[i]->heal();
        }
    }
}

void TrainerCard::displayInfo() const
{
    cout << "Trainer Card - Name: " << cardName
         << ", Effect: " << trainerEffect << endl;
}