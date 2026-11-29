#ifndef ENERGY_CARD_H
#define ENERGY_CARD_H

#include "card.h"
#include <string>
using namespace std;

class EnergyCard : public Card
{
private:
    string energyType;

public:
    EnergyCard(string type);

    string getCardType() const override;
    string getEnergyType() const;
    void displayInfo() const override;
};

#endif