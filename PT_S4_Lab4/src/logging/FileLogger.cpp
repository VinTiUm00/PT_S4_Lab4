#include "FileLogger.h"
#include <fstream>

FileLogger::FileLogger(const std::string& filePath) : _filePath(filePath) {}

void FileLogger::Log(const std::string& message) {
    std::ofstream outFile(_filePath, std::ios::app);
    if (outFile.is_open()) {
        outFile << "[LOG] " << message << std::endl;
        outFile.close();
    }
}