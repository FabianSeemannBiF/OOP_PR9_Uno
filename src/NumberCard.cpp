//
// Created by Fabian on 6/15/26.
//
#include "../includes/NumberCard.h"

#include <iostream>

NumberCard::NumberCard(const std::string &color, const int number) : Card(color), number(number) {}

void NumberCard::printCard() {
    std::cout << "Card Number: " << this->number << std::endl;
    std::cout << "Card Color: " << getColor() << std::endl;
}
