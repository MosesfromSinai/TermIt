#include "../headers/Tasks.hpp"
#include "../headers/baseinfo.hpp"
#include <iomanip>
#include <sstream>

Tasks::Tasks(time_t dueDate, int priority, bool completed) {
    dueDate = 0;
    priority = 0;
    completed = false;
}

Tasks::Tasks() {
    dueDate = 0;
    priority = 0;
    completed = false;
}

string Tasks::getDueDate() const {
    char buffer[80]; //stores human-readable version of time_t value
    struct tm *timeInfo;
    
    timeInfo = localtime(&dueDate); //converts time_t to human-readable version
    
    strftime(buffer, sizeof(buffer), "%Y-%m-%d", timeInfo); //sets format for due date
    
    return string(buffer); //due date from buffer is returned as string
 }

void Tasks::setDueDate(string& dueDateStr) {
    struct tm timeInfo = {0}; //stores human-readable version of time_t value
    stringstream ss(dueDateStr); 
    
    ss >> get_time(&timeInfo, "%Y-%m-%d"); //parses dueDateStr and fills timeInfo structure
    
    dueDate = mktime(&timeInfo); //sets dueDate to time_t value in string form
}

int Tasks::getPriority() const {
    return this->priority;
}

void Tasks::setPriority(int& p) {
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