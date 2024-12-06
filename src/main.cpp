#include <iostream>
#include "../headers/category.hpp"
#include "../headers/Tasks.hpp"

int main() {
    Category category("Work", "Tasks related to work");
    Tasks task("Task 1", "Description", 0, 1, false);
    
    category.addTask(task);
    category.viewTasks();

    return 0;
}
