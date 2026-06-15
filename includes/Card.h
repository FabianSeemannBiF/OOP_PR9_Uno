//
// Created by Fabian on 6/15/26.
//

#ifndef OOP_PR9_UNO_CARD_H
#define OOP_PR9_UNO_CARD_H
#include <string>

class Card {
public:
    //Constructor and Deconstructor
    Card(const std::string &color);
    virtual ~Card() = default;

    //Functions
    virtual void printCard() = 0;

    //Getters
    std::string getColor() const;
protected:
    std::string color;
};

#endif //OOP_PR9_UNO_CARD_H
