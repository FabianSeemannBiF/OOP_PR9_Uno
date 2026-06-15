//
// Created by Fabian on 6/15/26.
//

#ifndef OOP_PR9_UNO_NUMBERCARD_H
#define OOP_PR9_UNO_NUMBERCARD_H
#include "Card.h"

class NumberCard : public Card {
public:
    //Constructor and Deconstructor
    NumberCard(const std::string &color, int number);
    ~NumberCard() override = default;

    //Functions
    void printCard() override;
protected:
    int number;
};

#endif //OOP_PR9_UNO_NUMBERCARD_H
