#include "Caramel.h"
#include <iostream>

Caramel::Caramel(const std::string& name, double weight, double price,
                 const std::string& fillingType, bool isLollipop)
    : Candy(name, weight, price, fillingType, false), _isLollipop(isLollipop) {}

bool Caramel::IsLollipop() const {
    return _isLollipop;
}

void Caramel::ShowInfo() const {
    std::cout << "Карамель: " << name << ", Вес: " << weight << "г, Леденец: " 
              << (_isLollipop ? "Да" : "Нет") << std::endl;
}