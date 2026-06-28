#pragma once
#include "AbstractSweet.h"

class Cookie : public AbstractSweet {
private:
    std::string _shape;
    bool _hasGlaze;

public:
    Cookie(const std::string& name, double weight, double price,
           const std::string& shape, bool hasGlaze);
    
    std::string GetShape() const;
    bool HasGlaze() const;
    void ShowInfo() const override;
};