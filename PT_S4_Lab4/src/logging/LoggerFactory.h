#pragma once
#include "ILogger.h"
#include "../dll_global.h"
#include <string>

class NEWYEAR_GIFT_API LoggerFactory {
public:
    virtual ~LoggerFactory();
    virtual ILogger* CreateLogger() = 0;
};

class NEWYEAR_GIFT_API ConsoleLoggerFactory : public LoggerFactory {
public:
    ILogger* CreateLogger() override;
};

class NEWYEAR_GIFT_API FileLoggerFactory : public LoggerFactory {
private:
    std::string _filePath;
public:
    FileLoggerFactory(const std::string& filePath);
    ILogger* CreateLogger() override;
};