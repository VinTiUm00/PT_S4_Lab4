cmake_minimum_required(VERSION 3.15)
project(NewYearGiftProject)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Добавляем флаги для корректной работы с UTF-8
if(MINGW)
    add_compile_options(-finput-charset=UTF-8 -fexec-charset=UTF-8)
endif()

# БИБЛИОТЕКА (DLL)
add_library(NewYearGiftLib SHARED
    # Domain
    src/domain/AbstractSweet.cpp
    src/domain/Candy.cpp
    src/domain/Cookie.cpp
    src/domain/ChocolateBar.cpp
    src/domain/Caramel.cpp
    src/domain/ChocolateCandy.cpp
    src/domain/Gingerbread.cpp
    src/domain/NewYearGift.cpp
    
    # Factories
    src/factories/CandyFactory.cpp
    src/factories/CookieFactory.cpp
    src/factories/ChocolateBarFactory.cpp
    src/factories/SweetFactory.cpp
    
    # Logging
    src/logging/ConsoleLogger.cpp
    src/logging/FileLogger.cpp
    src/logging/LoggerFactory.cpp
    src/logging/ILogger.cpp
    
    # Logic
    src/logic/ApplicationController.cpp
)

target_compile_definitions(NewYearGiftLib PRIVATE NEWYEAR_GIFT_LIB_EXPORTS)
target_include_directories(NewYearGiftLib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/src)

# ИСПОЛНЯЕМЫЙ ФАЙЛ (EXE)
add_executable(NewYearGiftApp
    src/presentation/ConsolePresenter.cpp
    src/presentation/IPresenter.cpp
    src/main.cpp
)

target_link_libraries(NewYearGiftApp PRIVATE NewYearGiftLib)