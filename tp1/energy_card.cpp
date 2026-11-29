#include "energy_card.h"
#include <iostream>
using namespace std;

EnergyCard::EnergyCard(string type) : Card("Energy"), energyType(type)
{
}

string EnergyCard::getCardType() const
{
    return "Energy";
}

string EnergyCard::getEnergyType() const
{
    return energyType;
}

void EnergyCard::displayInfo() const
{
    cout << "Energy Card - Type: " << energyType << endl;
}