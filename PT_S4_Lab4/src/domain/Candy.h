#pragma once
#include "AbstractSweet.h"

class Candy : public AbstractSweet {
private:
    std::string _fillingType;
    bool _isChocolate;

public:
    Candy(const std::string& name, double weight, double price, 
          const std::string& fillingType, bool isChocolate);
    
    std::string GetFillingType() const;
    bool IsChocolate() const;
    void ShowInfo() const override;
};