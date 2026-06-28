#include "AbstractSweet.h"

AbstractSweet::AbstractSweet(const std::string& name, double weight, double price)
    : name(name), weight(weight), price(price) {}

AbstractSweet::~AbstractSweet() {}

double AbstractSweet::GetWeight() const {
    return weight;
}

std::string AbstractSweet::GetName() const {
    return name;
}

double AbstractSweet::GetPrice() const {
    return price;
}