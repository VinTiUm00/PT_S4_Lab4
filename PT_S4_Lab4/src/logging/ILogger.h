#pragma once
#include "../dll_global.h"
#include <string>

class NEWYEAR_GIFT_API ILogger {
public:
    virtual ~ILogger();
    virtual void Log(const std::string& message) = 0;
};