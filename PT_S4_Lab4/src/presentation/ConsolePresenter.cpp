#include "ConsolePresenter.h"
#include <iostream>

void ConsolePresenter::ShowGift(const NewYearGift& gift) {
    std::cout << "\n--- Отображение подарка ---" << std::endl;
    // Вызываем метод доменного объекта, а презентер просто обрамляет вывод
    gift.ShowAllSweets(); 
    std::cout << "--- Конец отображения ---\n" << std::endl;
}

void ConsolePresenter::ShowMessage(const std::string& message) {
    std::cout << "[Сообщение]: " << message << std::endl;
}