#ifndef TASKS_H
#define TASKS_H

#include "../headers/baseinfo.hpp"
#include <iostream>
#include <string>
#include <chrono>
#include <ctime>

using namespace std;

class Tasks : public BaseInfo {
    protected:
        time_t dueDate;
        int priority;
        bool completed;
        
    public:
        Tasks(time_t userDueDate, int userPriority, bool userCompleted);
        Tasks();
        
        string getDueDate() const;
        void setDueDate(const string& dueDateStr); 
        int getPriority() const;
        void setPriority(int p);                  
        void markAsCompleted();
        void markAsIncomplete();
        bool isCompleted() const;
};

#endif
