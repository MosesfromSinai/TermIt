#include <iostream>
#include "../headers/Users.hpp"
#include "../headers/category.hpp"
#include "../headers/Tasks.hpp"

using namespace std;

int main() {
    Category workCategory("CS100", "Final Project Type ish");

    Tasks task1("Task 1", "Finish mewing", 0, 1, false);
    Tasks task2("Task 2", "Prepare to mog", 0, 2, false);
    Tasks task3("Task 3", "Review rizz", 0, 3, true);

    workCategory.addTask(task1);
    workCategory.addTask(task2);
    workCategory.addTask(task3);

    cout << "Category: " << workCategory.getName() << " - " << workCategory.getDescription() << endl;
    cout << "Tasks in the category:" << endl;
    workCategory.viewTasks();
    cout << endl;

    cout << "Marking 'Task 1' as completed..." << endl;
    task1.markAsCompleted();

    cout << "Deleting 'Task 2'..." << endl;
    workCategory.deleteTask(task2);

    cout << "\nUpdated tasks in the category:" << endl;
    workCategory.viewTasks();
    cout << endl;

    cout << "Clearing all tasks in the category..." << endl;
    workCategory.clearTasks();

    cout << "\nAfter clearing tasks:" << endl;
    workCategory.viewTasks();

    return 0;
}
