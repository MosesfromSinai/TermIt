#ifndef TASKS_H
#define TASKS_H

#include <iostream>
#include <string>
#include <chrono>
#include <ctime>

using namespace std;

class Tasks {
    protected:
        time_t dueDate;
        int priority;
        bool completed;
        Tasks(time_t dueDate = 0, int priority = 0, bool completed = false);

    public:
        Tasks(time_t userDueDate, int userPriority, bool userCompleted);
        Tasks();
        string getDueDate() const;
        void setDueDate(string& dueDate);
        int getPriority() const;
        void setPriority(int& priority);
        void markAsCompleted();
        void markAsIncomplete();
        bool isCompleted() const;
};

#endif