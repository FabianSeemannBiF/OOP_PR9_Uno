//
// Created by Fabian on 6/15/26.
//

#ifndef OOP_PR9_UNO_PLAYER_H
#define OOP_PR9_UNO_PLAYER_H
#include <string>
#include <vector>

#include "Card.h"

class Player {
public:
    //Constructor and Deconstructor
    Player(const std::string &name);
    ~Player() = default;

    //Functions
    void addCard(Card* card);
    Player& operator+=(Card* card);
    void showCards() const;

    //Getters
    std::string getName() const;

protected:
    std::string name;
    std::vector<Card*> playerDeck;
};

#endif //OOP_PR9_UNO_PLAYER_H
