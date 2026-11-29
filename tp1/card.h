#ifndef CARD_H
#define CARD_H

#include <string>
using namespace std;

class Card
{
protected:
    string cardName;

public:
    Card(string name);
    virtual ~Card();

    string getCardName() const;
    virtual string getCardType() const = 0;
    virtual void displayInfo() const = 0;
};

#endif