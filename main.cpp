#include <iostream>
#include <array>

#include "includes/NumberCard.h"
#include "includes/Player.h"
#include "includes/Game.h"

void Test1_NumberCard()
{
    NumberCard* tmp = new NumberCard("red", 9);
    tmp->printCard();
    delete tmp;
}

void Test2_Player()
{
    NumberCard* card1 = new NumberCard("red", 9);
    NumberCard* card2 = new NumberCard("blue", 4);

    Player p1("Max");

    p1.addCard(card1);
    //p1 += card2;

    p1.showCards();
}

void Test3_Game()
{
    std::array<std::string, 8> names =
    {
        "Mustermann",
        "Max",
        "John",
        "Jane",
        "Tim",
        "Kim",
        "Andreas",
        "Andrea"
    };

    Game myGame;
    int numberPlayers = 2;

    for(int i = 0; i < numberPlayers; ++i)
    {
        myGame.addPlayerByName(names[i]);
    }

    myGame.startGame();
    myGame.showDeckCards();
}

int main()
{
    // 3 simple tests just to help
    //
    // Test1_NumberCard();
    // Test2_Player();
    // Test3_Game();


    // example code - this should work
    // add exception handling in the code below
    //

    try {
        std::array<std::string, 8> names =
        {
            "Mustermann",
            "Max",
            "John",
            "Jane",
            "Tim",
            "Kim",
            "Andreas",
            "Andrea"
        };

        Game myGame;
        int numberPlayers = 2;

        for(int i = 0; i < numberPlayers; ++i)
        {
            myGame.addPlayerByName(names[i]);
        }

        myGame.startGame();
        myGame.showPlayerCards();
    } catch (std::exception& e) {
        std::cerr << e.what() << std::endl;
    } catch (...) {
        std::cerr << "Unknown exception" << std::endl;
    }
    return 0;
}
