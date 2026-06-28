#pragma once
#include "Candy.h"

class Caramel : public Candy {
private:
    bool _isLollipop;

public:
    Caramel(const std::string& name, double weight, double price,
            const std::string& fillingType, bool isLollipop);
    
    bool IsLollipop() const;
    void ShowInfo() const override;
};