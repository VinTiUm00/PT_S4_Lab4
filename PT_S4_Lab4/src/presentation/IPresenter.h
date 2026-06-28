#pragma once
#include "../domain/NewYearGift.h"
#include <string>

class IPresenter {
public:
    virtual ~IPresenter();
    virtual void ShowGift(const NewYearGift& gift) = 0;
    virtual void ShowMessage(const std::string& message) = 0;
};