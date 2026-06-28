#pragma once
#include "AbstractSweet.h"
#include "dll_global.h"
#include <vector>
#include <string>

class NEWYEAR_GIFT_API NewYearGift {
private:
    std::string _giftName;
    std::vector<AbstractSweet*> _sweets;
    double _totalWeight;

public:
    NewYearGift(const std::string& giftName);
    ~NewYearGift();
    
    void AddSweet(AbstractSweet* sweet);
    double CalculateTotalWeight();
    double GetTotalWeight() const;
    std::string GetGiftName() const;
    void ShowAllSweets() const;
};