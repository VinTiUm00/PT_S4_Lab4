#include "Gingerbread.h"
#include <iostream>

Gingerbread::Gingerbread(const std::string& name, double weight, double price,
                         const std::string& shape, bool hasSpices)
    : Cookie(name, weight, price, shape, false), _hasSpices(hasSpices) {}

bool Gingerbread::HasSpices() const {
    return _hasSpices;
}

void Gingerbread::ShowInfo() const {
    std::cout << "Пряник: " << name << ", Вес: " << weight << "г, Со специями: " 
              << (_hasSpices ? "Да" : "Нет") << std::endl;
}