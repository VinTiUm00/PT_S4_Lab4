#include "Candy.h"
#include <iostream>

Candy::Candy(const std::string& name, double weight, double price,
             const std::string& fillingType, bool isChocolate)
    : AbstractSweet(name, weight, price), _fillingType(fillingType), _isChocolate(isChocolate) {}

std::string Candy::GetFillingType() const {
    return _fillingType;
}

bool Candy::IsChocolate() const {
    return _isChocolate;
}

void Candy::ShowInfo() const {
    std::cout << "Конфета: " << name << ", Вес: " << weight << "г, Начинка: " 
              << _fillingType << ", Шоколадная: " << (_isChocolate ? "Да" : "Нет") << std::endl;
}