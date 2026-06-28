#include "Cookie.h"
#include <iostream>

Cookie::Cookie(const std::string& name, double weight, double price,
               const std::string& shape, bool hasGlaze)
    : AbstractSweet(name, weight, price), _shape(shape), _hasGlaze(hasGlaze) {}

std::string Cookie::GetShape() const {
    return _shape;
}

bool Cookie::HasGlaze() const {
    return _hasGlaze;
}

void Cookie::ShowInfo() const {
    std::cout << "Печенье: " << name << ", Вес: " << weight << "г, Форма: " 
              << _shape << ", С глазурью: " << (_hasGlaze ? "Да" : "Нет") << std::endl;
}