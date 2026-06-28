#pragma once
#include "AbstractSweet.h"

class ChocolateBar : public AbstractSweet {
private:
    int _cocoaPercentage;
    bool _hasNuts;

public:
    ChocolateBar(const std::string& name, double weight, double price,
                 int cocoaPercentage, bool hasNuts);
    
    int GetCocoaPercentage() const;
    bool HasNuts() const;
    void ShowInfo() const override;
};