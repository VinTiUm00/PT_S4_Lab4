#pragma once
#include "IPresenter.h"

class ConsolePresenter : public IPresenter {
public:
    void ShowGift(const NewYearGift& gift) override;
    void ShowMessage(const std::string& message) override;
};