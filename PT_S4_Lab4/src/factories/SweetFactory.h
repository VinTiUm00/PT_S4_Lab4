#pragma once
#include "../domain/AbstractSweet.h"
#include "../dll_global.h"
#include <string>

class NEWYEAR_GIFT_API SweetFactory {
public:
    virtual ~SweetFactory();
    virtual AbstractSweet* CreateSweet(const std::string& name, double weight, double price) = 0;
};