#ifndef CATEGORY_HPP
#define CATEGORY_HPP

#include <string>
#include <vector>
#include "baseinfo.hpp"
#include "Tasks.hpp"

class Category : public BaseInfo {
private:
    std::vector<Tasks> tasks; // List of tasks in the category

public:
    // Constructor
    Category(const std::string& name = "", const std::string& description = "");

    void addTask(const Tasks& task);

    void deleteTask(const Tasks& task);

    void clearTasks();

    void viewTasks() const;
};

#endif