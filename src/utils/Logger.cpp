#include "../../include/utils/Logger.h"
#include <fstream>
#include <ctime>

void Logger::log(const std::string& action, const std::string& performedBy) {
    std::ofstream file("system_logs.txt", std::ios::app);
    time_t now = time(0);
    file << ctime(&now) << " | " << performedBy << " | " << action << std::endl;
}
