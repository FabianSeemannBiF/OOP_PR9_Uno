//
// Created by Fabian on 6/15/26.
//
#include "../includes/Player.h"

Player::Player(const std::string &name) : name(name) {}

void Player::addCard(Card *card) {
    if (card != nullptr) {
        this->playerDeck.push_back(card);
    }
}

Player& Player::operator+=(Card *card) {
    addCard(card);
    return *this;
}

void Player::showCards() const {
    for (int i = 0; i < this->playerDeck.size(); i++) {
        this->playerDeck[i]->printCard();
    }
}
