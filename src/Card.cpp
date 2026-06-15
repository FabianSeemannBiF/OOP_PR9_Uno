//
// Created by Fabian on 6/15/26.
//
#include "../includes/Card.h"

Card::Card(const std::string &color) : color(color) {}

std::string Card::getColor() const {
    return this->color;
}
