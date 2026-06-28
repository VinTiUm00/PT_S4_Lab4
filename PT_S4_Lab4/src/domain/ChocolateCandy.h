#pragma once
#include "Candy.h"

class ChocolateCandy : public Candy {
private:
    int _cocoaContent;

public:
    ChocolateCandy(const std::string& name, double weight, double price,
                   const std::string& fillingType, int cocoaContent);
    
    int GetCocoaContent() const;
    void ShowInfo() const override;
};