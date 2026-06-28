#include "LoggerFactory.h"
#include "ConsoleLogger.h"
#include "FileLogger.h"

ILogger* ConsoleLoggerFactory::CreateLogger() {
    return new ConsoleLogger();
}

FileLoggerFactory::FileLoggerFactory(const std::string& filePath) : _filePath(filePath) {}

ILogger* FileLoggerFactory::CreateLogger() {
    return new FileLogger(_filePath);
}

LoggerFactory::~LoggerFactory() {}