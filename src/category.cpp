#include "../headers/category.hpp"
#include "../headers/Tasks.hpp"
#include "../headers/baseinfo.hpp"
#include <iostream>


// Constructor
Category::Category(const std::string& name, const std::string& description)
    : BaseInfo(name, description) {}



//create task
void Category::addTask(const Tasks& task) {
    tasks.push_back(task);
}


// Delete a task
void Category::deleteTask(const Tasks& task) {
    for (size_t i = 0; i < tasks.size(); ++i) {
       
        if (tasks[i].getName() == task.getName() && tasks[i].getDescription() == task.getDescription()) {
            tasks.erase(tasks.begin() + i);
            std::cout << "Task deleted successfully." << std::endl;
            return;
        }
    }


    // Task not found
    std::cerr << "Task not found." << std::endl;
}


// Clear all tasks
void Category::clearTasks() {
    tasks.clear();
}


// View all tasks
void Category::viewTasks() const {
    if (tasks.empty()) {
        std::cout << "No tasks in this category." << std::endl;
        return;
    }
    for (const auto& task : tasks) {
        std::cout << "- " << task.getName() << ": " << task.getDescription() << std::endl;
    }
}
