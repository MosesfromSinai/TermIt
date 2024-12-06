#include "../headers/Tasks.hpp"
#include "../headers/baseinfo.hpp"
#include <iomanip>
#include <sstream>

Tasks::Tasks(time_t dueDate, int priority, bool completed) {
    this->dueDate = dueDate;
    this->priority = priority;
    this->completed = completed;
}

Tasks::Tasks() {
    dueDate = 0;
    priority = 0;
    completed = false;
}

string Tasks::getDueDate() const {
    char buffer[80]; // Stores human-readable version of time_t value
    struct tm* timeInfo;

    timeInfo = localtime(&dueDate); // Converts time_t to human-readable version

    strftime(buffer, sizeof(buffer), "%Y-%m-%d", timeInfo); // Sets format for due date

    return string(buffer); // Due date from buffer is returned as string
}

void Tasks::setDueDate(const string& dueDateStr) { // Updated to accept const reference
    struct tm timeInfo = {0}; // Stores human-readable version of time_t value
    stringstream ss(dueDateStr);

    ss >> get_time(&timeInfo, "%Y-%m-%d"); // Parses dueDateStr and fills timeInfo structure

    dueDate = mktime(&timeInfo); // Sets dueDate to time_t value in string form
}

int Tasks::getPriority() const {
    return this->priority;
}

void Tasks::setPriority(int p) { // Updated to accept by value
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
