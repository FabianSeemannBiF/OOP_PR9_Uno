//
// Created by Fabian on 6/15/26.
//
#include "../includes/Game.h"

#include <algorithm>
#include <iostream>
#include <random>
#include <stdexcept>

#include "../includes/NumberCard.h"
#include "../includes/SpecialCard.h"

Game::Game() {
    this->deck.reserve(44);
}

Game::~Game() {
    for (auto d : this->deck) {
        delete d;
    }
    this->deck.clear();

    for (auto p : this->players) {
        delete p;
    }
    this->players.clear();
}

void Game::addPlayerByName(const std::string &name) {
    this->players.push_back(new Player(name));
}

void Game::createCards() {
    std::vector<std::string> colors = {"red", "green", "yellow", "blue"};

    for (auto c : colors) {
        for (int i = 0; i <= 9; i++) {
            this->deck.push_back(new NumberCard(c, i));
        }
    }

    for (int j = 0; j <= 2; j++) {
        this->deck.push_back(new SpecialCard("black", "draw 4"));
        this->deck.push_back(new SpecialCard("black", "wild"));
    }
}

void Game::shuffleCards() {
    std::random_device rd;
    std::mt19937 rng(rd());
    std::shuffle(this->deck.begin(), this->deck.end(), rng);
}

void Game::dealCards() {

    if (this->players.empty()) {
        throw std::logic_error("Dealing cards is empty");
    }

    for (Player* p : this->players) {
        for (int i = 0; i < 7; i++) {

            if (this->deck.empty()) {
                throw std::logic_error("Dealing cards is empty");
            }

            Card* c = deck.back();
            deck.pop_back();

            p->addCard(c);
        }
    }
}

void Game::startGame() {
    createCards();
    shuffleCards();
    dealCards();
}

void Game::showPlayerCards() const {
    for (Player* p : this->players) {
        std::cout << "Player: " << p->getName() << std::endl;
        p->showCards();
        std::cout << "==================================================" << std::endl;
    }
}

void Game::showDeckCards() const {
    std::cout << "Cards left in Deck: " << std::endl;
    for (Card* c : this->deck) {
        c->printCard();
    }
}
