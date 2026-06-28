#pragma once
#include "SweetFactory.h"
#include "../dll_global.h"

class NEWYEAR_GIFT_API CookieFactory : public SweetFactory {
public:
    AbstractSweet* CreateSweet(const std::string& name, double weight, double price) override;
};