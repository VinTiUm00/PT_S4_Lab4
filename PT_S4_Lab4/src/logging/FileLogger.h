#pragma once
#include "ILogger.h"
#include "../dll_global.h"
#include <string>

class NEWYEAR_GIFT_API FileLogger : public ILogger {
private:
    std::string _filePath;
public:
    FileLogger(const std::string& filePath);
    void Log(const std::string& message) override;
};