#pragma once
#include "../domain/NewYearGift.h"
#include "../factories/SweetFactory.h"
#include "../presentation/IPresenter.h"
#include "../logging/ILogger.h"
#include "dll_global.h"
#include <vector>
#include <string>

class NEWYEAR_GIFT_API ApplicationController {
private:
    NewYearGift* _gift;
    IPresenter* _presenter;
    ILogger* _logger;

public:
    ApplicationController(IPresenter* presenter, ILogger* logger);
    ~ApplicationController();

    void AssembleGift(const std::string& giftName, std::vector<SweetFactory*> factories);
    void ShowGift();
};