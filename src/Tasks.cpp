#include "../headers/Tasks.hpp"
#include "../headers/baseinfo.hpp"
#include <iomanip>
#include <sstream>

Tasks::Tasks(const std::string& name, const std::string& description, time_t dueDate, int priority, bool completed)
    : BaseInfo(name, description), dueDate(dueDate), priority(priority), completed(completed) {}

// Default constructor
Tasks::Tasks() : BaseInfo("", ""), dueDate(0), priority(0), completed(false) {}

std::string Tasks::getDueDate() const {
    if (dueDate == 0) {
        return "1970-01-01"; 
    }

    char buffer[80]; 
    struct tm* timeInfo = localtime(&dueDate);

    if (timeInfo == nullptr) { 
        return "Invalid date";
    }

    strftime(buffer, sizeof(buffer), "%Y-%m-%d", timeInfo); 

    return std::string(buffer); 
}

void Tasks::setDueDate(const std::string& dueDateStr) { 
    struct tm timeInfo = {0}; 
    std::stringstream ss(dueDateStr);

    ss >> std::get_time(&timeInfo, "%Y-%m-%d"); 

    dueDate = mktime(&timeInfo); 
}

int Tasks::getPriority() const {
    return this->priority;
}

void Tasks::setPriority(int p) { 
    this->priority = p;
}

void Tasks::markAsCompleted() {
    this->completed = true;
}

void Tasks::markAsIncomplete() {
    this->completed = false;
}

bool Tasks::isCompleted() const {
    return this->completed;
}
