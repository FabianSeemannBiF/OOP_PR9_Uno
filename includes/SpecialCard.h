//
// Created by Fabian on 6/15/26.
//

#ifndef OOP_PR9_UNO_SPECIALCARD_H
#define OOP_PR9_UNO_SPECIALCARD_H
#include "Card.h"

class SpecialCard : public Card {
public:
    //Constructor and Deconstructor
    SpecialCard(const std::string &color, const std::string &special);
    virtual ~SpecialCard() = default;

    //Functions
    void printCard() override;
protected:
    std::string special;
};

#endif //OOP_PR9_UNO_SPECIALCARD_H
