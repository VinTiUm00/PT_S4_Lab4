#include "ChocolateBarFactory.h"
#include "../domain/ChocolateBar.h"

AbstractSweet* ChocolateBarFactory::CreateSweet(const std::string& name, double weight, double price) {
    return new ChocolateBar(name, weight, price, 70, false);
}