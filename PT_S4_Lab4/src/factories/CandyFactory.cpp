#include "CandyFactory.h"
#include "../domain/Caramel.h"
#include "../domain/ChocolateCandy.h"

AbstractSweet* CandyFactory::CreateSweet(const std::string& name, double weight, double price) {
    // Создаем карамель (не шоколадная конфета, леденец)
    return new Caramel(name, weight, price, "Карамель", true);
}