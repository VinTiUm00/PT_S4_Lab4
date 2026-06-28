#pragma once
#include "SweetFactory.h"
#include "../dll_global.h"

class NEWYEAR_GIFT_API ChocolateBarFactory : public SweetFactory {
public:
    AbstractSweet* CreateSweet(const std::string& name, double weight, double price) override;
};