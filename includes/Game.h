//
// Created by Fabian on 6/15/26.
//

#ifndef OOP_PR9_UNO_GAME_H
#define OOP_PR9_UNO_GAME_H
#include <string>
#include <vector>

#include "Card.h"
#include "Player.h"

class Game {
public:
    //Constructor and Deconstructor
    Game();
    ~Game();

    //Functions
    void addPlayerByName(const std::string &name);
    void createCards();
    void shuffleCards();
    void dealCards();
    void startGame();
    void showPlayerCards() const;
    void showDeckCards() const;
private:
    std::vector<Card*> deck;
    std::vector<Player*> players;
};

#endif //OOP_PR9_UNO_GAME_H
