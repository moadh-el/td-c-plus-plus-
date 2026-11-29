#include "player.h"
#include <iostream>
using namespace std;

Player::Player(string name) : playerName(name)
{
}

Player::~Player()
{
    for (unsigned int i = 0; i < benchCards.size(); i++)
    {
        delete benchCards[i];
    }
    for (unsigned int i = 0; i < actionCards.size(); i++)
    {
        delete actionCards[i];
    }
}

void Player::addCardToBench(Card* card)
{
    benchCards.push_back(card);
}

void Player::activatePokemonCard(unsigned int benchIndex)
{
    if (benchIndex < benchCards.size() && benchCards[benchIndex]->getCardType() == "Pokemon")
    {
        PokemonCard* pokemon = (PokemonCard*)benchCards[benchIndex];
        cout << playerName << " is activating a Pokemon Card: " << pokemon->getCardName() << endl;
        actionCards.push_back(pokemon);
        benchCards.erase(benchCards.begin() + benchIndex);
    }
}

void Player::attachEnergyCard(unsigned int benchIndex, unsigned int actionIndex)
{
    if (benchIndex < benchCards.size() && actionIndex < actionCards.size())
    {
        if (benchCards[benchIndex]->getCardType() == "Energy")
        {
            EnergyCard* energy = (EnergyCard*)benchCards[benchIndex];
            PokemonCard* pokemon = actionCards[actionIndex];

            cout << playerName << " is attaching Energy Card of type "
                 << energy->getEnergyType() << " to the Pokemon "
                 << pokemon->getCardName() << endl;

            pokemon->attachEnergy();
            delete energy;
            benchCards.erase(benchCards.begin() + benchIndex);
        }
    }
}

void Player::displayBench() const
{
    cout << "Bench cards for Player " << playerName << ":" << endl;
    for (unsigned int i = 0; i < benchCards.size(); i++)
    {
        benchCards[i]->displayInfo();
    }
}

void Player::displayAction() const
{
    cout << "Action cards for Player " << playerName << ":" << endl;
    for (unsigned int i = 0; i < actionCards.size(); i++)
    {
        actionCards[i]->displayInfo();
    }
}

void Player::attack(unsigned int attackerIndex, unsigned int attackIndex, Player& target, unsigned int targetIndex)
{
    if (attackerIndex < actionCards.size() && targetIndex < target.actionCards.size() && attackIndex < 2)
    {
        PokemonCard* attacker = actionCards[attackerIndex];
        PokemonCard* defender = target.actionCards[targetIndex];

        int cost = attacker->getAttackCost(attackIndex);
        int currentEnergy = attacker->getAttackCurrentEnergy(attackIndex);

        if (currentEnergy >= cost)
        {
            string desc = attacker->getAttackDescription(attackIndex);
            int damage = attacker->getAttackDamage(attackIndex);

            cout << playerName << " attacking " << target.playerName
                 << "'s Pokemon " << defender->getCardName()
                 << " with the Pokemon " << attacker->getCardName()
                 << " with its attack: " << desc << endl;

            cout << "Reducing " << damage << " from " << target.playerName
                 << "'s Pokemon's HP" << endl;

            defender->reduceHP(damage);

            if (defender->getHP() > 0)
            {
                cout << "Pokemon " << defender->getCardName() << " is still alive" << endl;
            }
            else
            {
                cout << "Pokemon " << defender->getCardName() << " is dead" << endl;
                delete defender;
                target.actionCards.erase(target.actionCards.begin() + targetIndex);
            }
        }
    }
}

void Player::useTrainer(unsigned int benchIndex)
{
    if (benchIndex < benchCards.size() && benchCards[benchIndex]->getCardType() == "Trainer")
    {
        TrainerCard* trainer = (TrainerCard*)benchCards[benchIndex];
        cout << playerName << " is using the Trainer Card to \""
             << trainer->getTrainerEffect() << "\"" << endl;

        trainer->applyEffect(actionCards);
        delete trainer;
        benchCards.erase(benchCards.begin() + benchIndex);
    }
}