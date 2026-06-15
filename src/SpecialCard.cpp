//
// Created by Fabian on 6/15/26.
//
#include "../includes/SpecialCard.h"

#include <iostream>
#include <ostream>

SpecialCard::SpecialCard(const std::string &color, const std::string &special) : Card(color), special(special) {}

void SpecialCard::printCard() {
    std::cout << "Card Special: " << this->special << std::endl;
    std::cout << "Card Color: " << getColor() << std::endl;
}
