#include "card.h"

Card::Card(string name) : cardName(name)
{
}

Card::~Card()
{
}

string Card::getCardName() const
{
    return cardName;
}