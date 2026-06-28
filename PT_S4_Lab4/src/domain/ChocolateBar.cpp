#include "ChocolateBar.h"
#include <iostream>

ChocolateBar::ChocolateBar(const std::string& name, double weight, double price,
                           int cocoaPercentage, bool hasNuts)
    : AbstractSweet(name, weight, price), _cocoaPercentage(cocoaPercentage), _hasNuts(hasNuts) {}

int ChocolateBar::GetCocoaPercentage() const {
    return _cocoaPercentage;
}

bool ChocolateBar::HasNuts() const {
    return _hasNuts;
}

void ChocolateBar::ShowInfo() const {
    std::cout << "Шоколадка: " << name << ", Вес: " << weight << "г, Какао: " 
              << _cocoaPercentage << "%, С орехами: " << (_hasNuts ? "Да" : "Нет") << std::endl;
}