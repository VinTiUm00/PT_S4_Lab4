#include "NewYearGift.h"
#include <iostream>

NewYearGift::NewYearGift(const std::string& giftName)
    : _giftName(giftName), _totalWeight(0.0) {}

NewYearGift::~NewYearGift() {
    _sweets.clear();
}

void NewYearGift::AddSweet(AbstractSweet* sweet) {
    if (sweet != nullptr) {
        _sweets.push_back(sweet);
    }
}

double NewYearGift::CalculateTotalWeight() {
    _totalWeight = 0.0;
    for (size_t i = 0; i < _sweets.size(); ++i) {
        _totalWeight += _sweets[i]->GetWeight();
    }
    return _totalWeight;
}

double NewYearGift::GetTotalWeight() const {
    return _totalWeight;
}

std::string NewYearGift::GetGiftName() const {
    return _giftName;
}

void NewYearGift::ShowAllSweets() const {
    std::cout << "\n=== Подарок: " << _giftName << " ===" << std::endl;
    std::cout << "Состав:" << std::endl;
    for (size_t i = 0; i < _sweets.size(); ++i) {
        _sweets[i]->ShowInfo();
    }
    std::cout << "Общий вес: " << _totalWeight << " г" << std::endl;
    std::cout << "==============================\n" << std::endl;
}