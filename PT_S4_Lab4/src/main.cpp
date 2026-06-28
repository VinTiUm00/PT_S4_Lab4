#include "presentation/ConsolePresenter.h"
#include "logging/LoggerFactory.h"
#include "logging/ConsoleLogger.h"
#include "factories/CandyFactory.h"
#include "factories/CookieFactory.h"
#include "factories/ChocolateBarFactory.h"
#include "logic/ApplicationController.h"
#include <vector>
#include <windows.h>

int main() {
    // Настройка кодировки для вывода русского текста
    SetConsoleOutputCP(CP_UTF8);
    std::setlocale(LC_ALL, ".UTF-8");

    // Инициализация логирования (через Factory Method)
    LoggerFactory* loggerFactory = new ConsoleLoggerFactory();
    ILogger* logger = loggerFactory->CreateLogger();

    // Инициализация представления
    IPresenter* presenter = new ConsolePresenter();

    // Инициализация контроллера
    ApplicationController controller(presenter, logger);

    // Создание фабрик
    std::vector<SweetFactory*> factories;
    factories.push_back(new CandyFactory());
    factories.push_back(new CookieFactory());
    factories.push_back(new ChocolateBarFactory());

    // Делегирование логики контроллеру
    controller.AssembleGift("Новогодний Подарок 2026", factories);
    controller.ShowGift();

    // Очистка памяти
    for (size_t i = 0; i < factories.size(); ++i) {
        delete factories[i];
    }
    delete loggerFactory;
    delete logger;
    delete presenter;

    return 0;
}