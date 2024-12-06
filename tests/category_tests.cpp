#include <gtest/gtest.h>
#include "../headers/category.hpp"
#include "../headers/Tasks.hpp"

class CategoryTest : public ::testing::Test {
protected:
    Category category{"Work", "Tasks related to work"};
    time_t dueDate = time(nullptr);
    Tasks task1{dueDate, 1, false}; 
    Tasks task2{dueDate, 2, true};  

    void SetUp() override {
        category.addTask(task1);
        category.addTask(task2);
    }
};


TEST(CategoryConstructorTest, InitializesCorrectly) {
    Category category{"Personal", "Tasks for personal life"};
    EXPECT_EQ(category.getName(), "Personal");
    EXPECT_EQ(category.getDescription(), "Tasks for personal life");
}

TEST_F(CategoryTest, AddTask) {
    Tasks newTask{time(nullptr), 3, false}; 
    category.addTask(newTask);

    testing::internal::CaptureStdout();
    category.viewTasks();
    std::string output = testing::internal::GetCapturedStdout();

    EXPECT_NE(output.find("Task 3"), std::string::npos);
}

TEST_F(CategoryTest, DeleteExistingTask) {
    category.deleteTask(task1);

    testing::internal::CaptureStdout();
    category.viewTasks();
    std::string output = testing::internal::GetCapturedStdout();
    EXPECT_EQ(output.find("Task 1"), std::string::npos); 
}

TEST_F(CategoryTest, DeleteNonExistingTask) {
    Tasks nonExistentTask{dueDate, 5, false};
    testing::internal::CaptureStderr();
    category.deleteTask(nonExistentTask);
    std::string errorOutput = testing::internal::GetCapturedStderr();

    EXPECT_EQ(errorOutput, "Task not found.\n");
}

TEST_F(CategoryTest, ClearTasks) {
    category.clearTasks();

    testing::internal::CaptureStdout();
    category.viewTasks();
    std::string output = testing::internal::GetCapturedStdout();

    EXPECT_EQ(output, "No tasks in this category.\n");
}

TEST_F(CategoryTest, ViewTasks) {

    testing::internal::CaptureStdout();
    category.viewTasks();
    std::string output = testing::internal::GetCapturedStdout();

    EXPECT_NE(output.find("Task 1"), std::string::npos);
    EXPECT_NE(output.find("Task 2"), std::string::npos);
}