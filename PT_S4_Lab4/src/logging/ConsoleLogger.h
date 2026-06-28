#pragma once
#include "ILogger.h"
#include "../dll_global.h"

class NEWYEAR_GIFT_API ConsoleLogger : public ILogger {
public:
    void Log(const std::string& message) override;
};