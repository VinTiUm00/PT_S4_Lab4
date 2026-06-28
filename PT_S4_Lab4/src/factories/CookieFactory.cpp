#include "CookieFactory.h"
#include "../domain/Gingerbread.h"

AbstractSweet* CookieFactory::CreateSweet(const std::string& name, double weight, double price) {
    // Создаем пряник (со специями)
    return new Gingerbread(name, weight, price, "Круглая", true);
}