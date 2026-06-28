#include "ChocolateCandy.h"
#include <iostream>

ChocolateCandy::ChocolateCandy(const std::string& name, double weight, double price,
                               const std::string& fillingType, int cocoaContent)
    : Candy(name, weight, price, fillingType, true), _cocoaContent(cocoaContent) {}

int ChocolateCandy::GetCocoaContent() const {
    return _cocoaContent;
}

void ChocolateCandy::ShowInfo() const {
    std::cout << "Шоколадная конфета: " << name << ", Вес: " << weight << "г, Какао в начинке: " 
              << _cocoaContent << "%" << std::endl;
}