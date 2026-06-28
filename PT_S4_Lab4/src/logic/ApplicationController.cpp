#include "ApplicationController.h"
#include <iostream>

ApplicationController::ApplicationController(IPresenter* presenter, ILogger* logger)
    : _gift(nullptr), _presenter(presenter), _logger(logger) {}

ApplicationController::~ApplicationController() {
    if (_gift != nullptr) {
        delete _gift;
    }
}

void ApplicationController::AssembleGift(const std::string& giftName, std::vector<SweetFactory*> factories) {
    _logger->Log("Начало сборки подарка: " + giftName);
    
    _gift = new NewYearGift(giftName);

    // Используем переданные фабрики для создания сладостей (Factory Method)
    for (size_t i = 0; i < factories.size(); ++i) {
        // Создаем объект через фабрику
        AbstractSweet* sweet = factories[i]->CreateSweet("Сладость_" + std::to_string(i + 1), 46.2, 85.4);
        
        if (sweet != nullptr) {
            _gift->AddSweet(sweet);
            _logger->Log("Добавлена сладость: " + sweet->GetName());
        }
    }

    _gift->CalculateTotalWeight();
    _logger->Log("Сборка подарка завершена. Общий вес: " + std::to_string(_gift->GetTotalWeight()) + " г");
}

void ApplicationController::ShowGift() {
    if (_gift != nullptr) {
        _presenter->ShowGift(*_gift);
    } else {
        _presenter->ShowMessage("Подарок не собран!");
    }
}