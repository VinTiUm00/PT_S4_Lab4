#pragma once
#include <string>
#include "dll_global.h"

class NEWYEAR_GIFT_API AbstractSweet {
protected:
    std::string name;
    double weight;
    double price;

public:
    AbstractSweet(const std::string& name, double weight, double price);
    virtual ~AbstractSweet();
    
    virtual double GetWeight() const;
    virtual std::string GetName() const;
    virtual double GetPrice() const;
    virtual void ShowInfo() const = 0;
};